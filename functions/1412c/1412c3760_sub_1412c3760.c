/* sub_1412c3760 @ 0x1412c3760
 * 182 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c3770 __chkstk
 *   0x1412c3789 sub_1412149f0
 *   0x1412c379e sub_141213be0
 *   0x1412c37bb sub_141213f20
 *   0x1412c37d9 sub_141214310
 *   0x1412c37fc sub_141214b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412c3760(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412c3760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c3760_32) == 33, "");

// 0x1412c3760 sub_1412c3760 (182 bytes)
// likely: the result (heuristic)
int32_t sub_1412c3760(void *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1412c3760_32 *v1;
    struct s_141213be0_2 *v2, *v4;
    uint64_t v3;

    v1 = (struct s_1412c3760_32 *)a6;
    __chkstk();
    v2 = *(ptr_u *)a1;
    if (v2 == NULL) {
        v2 = (struct s_141213be0_2 *)sub_1412149f0();
        *(ptr_u *)a1 = v2;
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = sub_141213be0(a2, a3, v2);
    v4 = *(ptr_u *)a1;
    if (v3 != 0) {
        sub_141214b40(v4, 4);
        return 1;
    }
    if (v4 == NULL) {
        return 0;
    }
    if ((v1->f0x20_8 & 1) == 0) {
        sub_141214310(v4);
        *(uint64_u *)a1 = 0;
        return 0;
    }
    sub_141213f20(v4);
    *(uint64_u *)a1 = 0;
    return 0;
}
