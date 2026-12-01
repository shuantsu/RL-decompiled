/* sub_14125c760 @ 0x14125c760
 * 70 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125c767 __chkstk
 *   0x14125c774 sub_141284240
 *   0x14125c796 sub_1411f9cb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14125c760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14125c760_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c760_16) == 192, "");

// 0x14125c760 sub_14125c760 (70 bytes)
// likely: the result (heuristic)
struct s_14125c760_16 *sub_14125c760(struct s_1411f9cb0_0 *a1, void *a2, int64_t a3)
{
    struct s_14125c760_16 *v1;

    __chkstk();
    v1 = (struct s_14125c760_16 *)sub_141284240(0, a2, a3);
    if (v1 != NULL) {
        v1->f0xb8_64 = v1->f0xb8_64 + 1;
        sub_1411f9cb0(a1, 116, v1);
        return (struct s_14125c760_16 *)1;
    }
    return v1;
}
