/* sub_1415f0e20 @ 0x1415f0e20
 * 72 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f0e52 sub_141491e60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415f0e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f64 a3@xmm3)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f0e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f0e20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0e20_0) == 104, "");

struct s_1415f0e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141491e60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0e20_32) == 232, "");

struct s_141491e60_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f0e20 sub_1415f0e20 (72 bytes)
// likely: that there is no result (heuristic)
void sub_1415f0e20(struct s_1415f0e20_0 *a1, void *a2, uint64_t a3, double a4)
{
    uint32_t v1;

    v1 = (uint32_t)sub_141491e60(*(uint64_u *)(a1->f0x60_64 + 224), a2, (float)(a4 * 20.0));
    *(uint32_u *)a2 = v1 != -1 ? v1 : 0xffffffff;
    return;
}
