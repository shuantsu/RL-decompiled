/* sub_140477c60 @ 0x140477c60
 * 155 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140477ce6 sub_1402d3fe0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140477c60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140477c60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140477c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[56];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140477c60_0) == 204, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x140477c60 sub_140477c60 (155 bytes)
// likely: the result (heuristic)
int32_t sub_140477c60(struct s_140477c60_0 *a1, uint64_t a2, struct s_1402d3fe0_0 *a3)
{
    int32_t v1, v5;
    uint64_t v2, v6;
    uint32_t v3, v7;
    void *v4, *v8;

    v1 = a1->f0xc8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0xc0_64;
    v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 184 : 0) | v2) + ((((int64_t)v1 - 1) & (int32_t)a2) << 2));
    if (v3 == -1) {
        return 0;
    }
    v4 = (void *)a1->f0x80_64;
    v5 = v3;
    for (;;) {
        v6 = ((int64_t)v5 << 5) + (uint64_t)v4;
        if (*(uint64_u *)v6 == a2) break;
        v7 = *(uint32_u *)(v6 + 24);
        if (v7 == -1) {
            return 0;
        }
        v5 = v7;
    }
    v8 = (void *)(v6 == 0 ? 0 : v6 + 8);
    if (v8 != NULL) {
        sub_1402d3fe0(a3, v8);
        return 1;
    }
    return 0;
}
