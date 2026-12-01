/* sub_14173c7b0 @ 0x14173c7b0
 * 130 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173c7c4 sub_1410279f0
 * tail calls:
 *   sub_14105b2e0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14173c7b0(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105a9e0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14173c7b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[135];
    uint64_t f0xd8_64; /* struct s_14105b2f0_0 * */
    uint8_t _pad_0xe0[160];
    uint64_t f0x180_64; /* pointer */
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c7b0_0) == 396, "");

struct s_1410279f0_2; /* likely: accessed elsewhere (types.h) */

struct s_14105b2f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14173c7b0 sub_14173c7b0 (130 bytes)
// likely: the result (heuristic)
uint64_t sub_14173c7b0(struct s_14173c7b0_0 *a1, uint128_t a2, struct s_1410279f0_2 *a3, uint8_t a4)
{
    void *v1, *v2;
    float v3, v4;
    struct s_14105b2f0_0 *v5;

    sub_1410279f0((void *)a1 + 384, a2, a3, a4);
    v1 = (void *)a1->f0x180_64;
    v2 = v1 + (uint64_t)a1->f0x188_32 * 24;
    if (v1 == v2) {
        a1->f0x50_8 = 0;
        return (uint64_t)v1;
    }
    v3 = 1.0f;
    do {
        v4 = v3 * *(float_u *)(v1 + 16);
        v1 = v1 + 24;
        v3 = v4;
    } while (v1 != v2);
    if (!f32_lessgreater(v4, 0.0f)) {
        v5 = (struct s_14105b2f0_0 *)a1->f0xd8_64;
        a1->f0x50_8 = 1;
        return sub_14105b2e0(v5, a1);
    }
    a1->f0x50_8 = 0;
    return (uint64_t)v1;
}
