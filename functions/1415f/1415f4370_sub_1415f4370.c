/* sub_1415f4370 @ 0x1415f4370
 * 33 bytes, 3 blocks, 9 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_14140a860
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415f4370(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1415f4370 sub_1415f4370 (33 bytes)
// likely: that there is no result (heuristic)
void sub_1415f4370(void *a1, uint64_t a2, int32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if ((int32_t)a4 <= a3) {
        a4 = (uint32_t)(a3 + 1);
    }
    sub_14140a860(a1 + 64, (int64_t)a3, (int64_t)(int32_t)a4, v1); return;
}
