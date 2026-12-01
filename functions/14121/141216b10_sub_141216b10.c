/* sub_141216b10 @ 0x141216b10
 * 58 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141216b17 __chkstk
 *   0x141216b34 sub_14071e180
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141216b10(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141216b10_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141216b10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14071e180_0 * */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216b10_0) == 120, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

// 0x141216b10 sub_141216b10 (58 bytes)
// likely: the result (heuristic)
uint64_t sub_141216b10(struct s_141216b10_0 *a1)
{
    uint64_t v1;

    __chkstk();
    if (a1->f0x70_64 != 0) {
        v1 = sub_14071e180(a1->f0x0_64);
        return ((fn_t)a1->f0x70_64)(0, v1) /* likely */;
    }
    return 0;
}
