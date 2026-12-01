/* sub_14058a180 @ 0x14058a180
 * 119 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058a1cb sub_140337730
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14058a180(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14058a180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a180_0) == 348, "");

struct s_140337730_0; /* likely: accessed elsewhere (types.h) */

// 0x14058a180 sub_14058a180 (119 bytes)
// likely: the result (heuristic)
int32_t sub_14058a180(struct s_14058a180_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v6, v7;
    uint32_t v4;
    uint64_t v5;

    v1 = a1->f0x158_32;
    v2 = v1 - a2;
    v3 = v2 < 1 ? 0 : v2;
    if (v3 >= v1) {
        v4 = 0;
    } else {
        v5 = (int64_t)v3 << 3;
        v4 = 0;
        v6 = v3;
        do {
            v4 = v4 + (uint32_t)sub_140337730(*(uint64_u *)(v5 + a1->f0x150_64));
            v7 = v6 + 1;
            v5 = v5 + 8;
            v6 = v7;
        } while (v6 < (int32_t)a1->f0x158_32);
    }
    return v4;
}
