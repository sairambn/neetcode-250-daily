class Solution {
    public void solve(char[][] board) {
        if (board.length == 0 || board[0].length == 0) return;
        int rows = board.length, cols = board[0].length;
        java.util.ArrayDeque<int[]> stack = new java.util.ArrayDeque<>();
        for (int r = 0; r < rows; r++) {
            if (board[r][0] == 'O') stack.push(new int[]{r,0});
            if (board[r][cols-1] == 'O') stack.push(new int[]{r,cols-1});
        }
        for (int c = 0; c < cols; c++) {
            if (board[0][c] == 'O') stack.push(new int[]{0,c});
            if (board[rows-1][c] == 'O') stack.push(new int[]{rows-1,c});
        }
        int[] dr = {1,-1,0,0}, dc = {0,0,1,-1};
        while (!stack.isEmpty()) {
            int[] cell = stack.pop(); int r = cell[0], c = cell[1];
            if (r < 0 || r >= rows || c < 0 || c >= cols || board[r][c] != 'O') continue;
            board[r][c] = '#';
            for (int d = 0; d < 4; d++) stack.push(new int[]{r+dr[d], c+dc[d]});
        }
        for (int r = 0; r < rows; r++) for (int c = 0; c < cols; c++)
            board[r][c] = board[r][c] == 'O' ? 'X' : board[r][c] == '#' ? 'O' : board[r][c];
    }
}