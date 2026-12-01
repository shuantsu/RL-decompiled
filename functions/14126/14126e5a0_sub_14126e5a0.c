/* sub_14126e5a0 @ 0x14126e5a0
 * 122 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126e5a7 __chkstk
 *   0x14126e5b6 sub_14121d950
 *   0x14126e5d4 sub_14121d620
 *   0x14126e5f5 sub_14126e860
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14126e5a0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126e5a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126e5a0_32) == 20, "");

// 0x14126e5a0 sub_14126e5a0 (122 bytes)
// likely: the result (heuristic)
int32_t sub_14126e5a0(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_14126e5a0_32 *v2;
    uint32_t v3;

    __chkstk();
    if (a1 == 0) {
        v1 = sub_14121d950();
        *(uint64_u *)a2 = v1;
        return (uint32_t)-(int32_t)(v1 != 0) & 2;
    }
    if (a1 == 2) {
        sub_14121d620(*(uint64_u *)a2);
        *(uint64_u *)a2 = 0;
        return 2;
    }
    if (a1 == 5) {
        v2 = *(ptr_u *)a2;
        if (v2->f0x10_32 == 1) {
            v3 = (uint32_t)sub_14126e860(v2) == 1 ? (uint32_t)2 : 0;
            return v3;
        }
    }
    return 1;
}
