/* sub_1418e0d30 @ 0x1418e0d30
 * 136 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e0d4c (indirect)
 *   0x1418e0d62 (indirect)
 *   0x1418e0d6c (indirect)
 *   0x1418e0d9e sub_1417ab120
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418e0d30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418e0d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0d30_0) == 32, "");

struct s_1417aa570_0; /* likely: accessed elsewhere (types.h) */

// 0x1418e0d30 sub_1418e0d30 (136 bytes)
// likely: the result (heuristic)
int8_t sub_1418e0d30(struct s_1418e0d30_0 *a1, struct s_1417aa570_0 *a2)
{
    void *v1, *v3, *v4;
    uint128_t v2;
    float v5;
    uint8_t local_48[48];

    v1 = (void *)a1->f0x18_64;
    v2 = VCALL(v1, 48)(v1) /* likely */;
    v3 = (void *)a1 - 24;
    VCALL(v3, 10)(v3, local_48) /* likely */;
    v4 = (void *)a1->f0x18_64;
    v5 = as_f32((uint32_t)VCALL(v4, 49)(v4) /* likely */) * 0.5f;
    sub_1417ab120(a2, 1.0f, 1, v2, v5, local_48);
    return 1;
}
