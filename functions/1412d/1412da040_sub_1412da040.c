/* sub_1412da040 @ 0x1412da040
 * 169 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412da056 __chkstk
 *   0x1412da0bf sub_1412da3a0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412da040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412da040 sub_1412da040 (169 bytes)
// likely: that there is no result (heuristic)
void sub_1412da040(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a7;
    v2 = a8;
    v3 = a5;
    if (a3 != 0) {
        __chkstk();
        v4 = a1;
        do {
            sub_1412da3a0(v4, v4 + (a2 - (uint64_t)a1), 8, a4, v3, v1, v2) /* likely */;
            v4 = v4 + 1;
            a3 = a3 - 1;
        } while (a3 != 0);
    }
    return;
}
