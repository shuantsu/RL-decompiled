/* sub_1406580e0 @ 0x1406580e0
 * 111 bytes, 9 blocks, 36 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1406580e0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1406580e0 sub_1406580e0 (111 bytes)
// likely: the result (heuristic)
void *sub_1406580e0(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    if (a3 == 0) {
        *(uint32_u *)a2 = a4 == 0 ? (uint32_t)0xffff0000 : 0xff200000;
    } else {
        if (a3 == 1) {
            *(uint32_u *)a2 = a4 == 0 ? (uint32_t)0xff00ff00 : 0xff002000;
            return a2;
        }
        if (a3 == 2) {
            *(uint32_u *)a2 = a4 == 0 ? (uint32_t)0xffc40000 : 0xff1c0000;
            return a2;
        }
        if (a3 == 3) {
            *(uint32_u *)a2 = a4 == 0 ? (uint32_t)0xff00c400 : 0xff001c00;
            return a2;
        }
    }
    return a2;
}
