/* sub_14124ed10 @ 0x14124ed10
 * 65 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124ed17 __chkstk
 *   0x14124ed35 (indirect)
 * tail calls:
 *   sub_14028ee20
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14124ed10(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14124ed10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124ed10_0) == 160, "");

// 0x14124ed10 sub_14124ed10 (65 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_14124ed10(struct s_14124ed10_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    __chkstk();
    if (a1 != NULL) {
        v1 = a1->f0x98_64;
        if (v1 != 0) {
            v2 = ((fn_t)v1)(a2) /* likely */;
            if (v2 != 0) {
                return v2;
            }
        }
        return sub_14028ee20(a1);
    }
    return 0;
}
