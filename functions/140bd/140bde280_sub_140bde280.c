/* sub_140bde280 @ 0x140bde280
 * 208 bytes, 7 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bde290 sub_140bde6e0
 *   0x140bde331 sub_140bdea10
 *   0x140bde33d sub_140bdea10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140bde280(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bde190_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140bde280_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bde280_1) == 80, "");

struct s_140bde6e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bde280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bde280_32) == 28, "");

struct s_140bdea10_0; /* likely: accessed elsewhere (types.h) */

// 0x140bde280 sub_140bde280 (208 bytes)
// likely: the result (heuristic)
struct s_140bde6e0_0 *sub_140bde280(struct s_140bde6e0_0 *a1, struct s_140bde280_1 *a2)
{
    struct s_140bde280_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_140bde280_32 *)sub_140bde6e0(a1, a2);
    v2 = v1->f0x10_64;
    if ((int64_t)(v2 + 4) > (int32_t)v1->f0x8_32) {
        v1->f0x18_32 = 1;
    } else {
        v3 = v1->f0x0_64 + v2;
        a2->f0x48_32 = ((((((uint32_t)*(uint8_t *)v3 << 8) | *(uint8_t *)(v3 + 1)) << 8) | *(uint8_t *)(v3 + 2)) << 8) | *(uint8_t *)(v3 + 3);
        v1->f0x10_64 = v1->f0x10_64 + 4;
        v2 = v1->f0x10_64;
    }
    if ((int64_t)(v2 + 4) > (int32_t)v1->f0x8_32) {
        v1->f0x18_32 = 1;
    } else {
        v4 = v1->f0x0_64 + v2;
        a2->f0x4c_32 = ((((*(uint8_t *)(v4 + 1) | ((uint32_t)*(uint8_t *)v4 << 8)) << 8) | *(uint8_t *)(v4 + 2)) << 8) | *(uint8_t *)(v4 + 3);
        v1->f0x10_64 = v1->f0x10_64 + 4;
    }
    sub_140bdea10(sub_140bdea10(v1, (void *)a2 + 80), (void *)a2 + 88);
    return a1;
}
