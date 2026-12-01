/* sub_141685fe0 @ 0x141685fe0
 * 84 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141685ff1 sub_1413cda30
 *   0x141686018 sub_1413e91b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141685fe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141685fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413cda30_0 * */
    uint64_t f0x40_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685fe0_0) == 72, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_141685fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685fe0_32) == 108, "");

// 0x141685fe0 sub_141685fe0 (84 bytes)
// likely: the result (heuristic)
float sub_141685fe0(struct s_141685fe0_0 *a1)
{
    struct s_141685fe0_32 *v1, *v2;
    uint128_t v3;

    v1 = (struct s_141685fe0_32 *)sub_1413cda30(a1->f0x38_64, a1->f0x40_64);
    if (v1 != NULL) {
        v2 = ((uint8_t)(v1->f0x6a_16 >> 10) & 1) != 0 ? v1 : NULL;
        if (v2 != NULL) {
            sub_1413e91b0(v2, (void *)a1 + 16, /*out xmm0*/ &v3);
            return as_f32((uint32_t)v3) * 1000.0f;
        }
    }
    return 0.0f;
}
