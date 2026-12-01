/* sub_1415f3180 @ 0x1415f3180
 * 55 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f3194 sub_1414922e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_1415f3180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f3180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f3180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3180_0) == 104, "");

struct s_1415f3180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414922e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3180_32) == 232, "");

struct s_1414922e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f3180 sub_1415f3180 (55 bytes)
// likely: the result (heuristic)
double sub_1415f3180(struct s_1415f3180_0 *a1, void *a2)
{
    double v1;

    v1 = (double)(int64_t)(uint64_t)(uint32_t)sub_1414922e0(*(uint64_u *)(a1->f0x60_64 + 224)) * 0.05;
    *(uint32_u *)a2 = f64_to_i32_trunc(v1);
    return v1;
}
