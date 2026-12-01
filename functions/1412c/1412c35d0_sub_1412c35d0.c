/* sub_1412c35d0 @ 0x1412c35d0
 * 68 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c35d7 __chkstk
 *   0x1412c35f0 sub_141213f20
 *   0x1412c3602 sub_141214310
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412c35d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c35d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c35d0_1) == 33, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c35d0 sub_1412c35d0 (68 bytes)
// likely: that there is no result (heuristic)
void sub_1412c35d0(void *a1, struct s_1412c35d0_1 *a2)
{
    struct s_141213f20_0 *v1;

    __chkstk();
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        if ((a2->f0x20_8 & 1) != 0) {
            sub_141213f20(v1);
            *(uint64_u *)a1 = 0;
            return;
        }
        sub_141214310(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}
