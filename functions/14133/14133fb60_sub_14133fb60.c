/* sub_14133fb60 @ 0x14133fb60
 * 228 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133fb65 __chkstk
 *   0x14133fbd9 sub_14122dda0
 *   0x14133fc3a sub_14122de90
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_14133fb60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14133fb60 sub_14133fb60 (228 bytes)
// likely: the result (heuristic)
int32_t sub_14133fb60(uint64_t a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = a9;
    v2 = a7;
    v3 = (void *)a6;
    v4 = a8;
    v5 = a5;
    __chkstk();
    if (a2 > 771) {
        if (a2 == 0xfefd) {
            *(uint64_u *)a4 = *(uint64_u *)a4 - v5;
            a3 = a3 + v5;
        } else {
            if (a2 != 0xfeff) {
                return 0;
            }
            *(uint64_u *)a4 = *(uint64_u *)a4 - v5;
            a3 = a3 + v5;
        }
    } else if (a2 > 769) {
        *(uint64_u *)a4 = *(uint64_u *)a4 - v5;
        a3 = a3 + v5;
    } else if (a2 == 256) {
        *(uint64_u *)a4 = *(uint64_u *)a4 - v5;
        a3 = a3 + v5;
    } else {
        if (a2 == 768) {
            return sub_14122dda0(a4, *(uint64_u *)a4, a3, v3, v2, v5, v4, a1);
        }
        if (a2 != 769) {
            return 0;
        }
    }
    return sub_14122de90(a4, *(uint64_u *)a4, a3, v3, v2, v5, v4, v1, a1);
}
