/* sub_14126efa0 @ 0x14126efa0
 * 120 bytes, 11 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14126efa0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126efa0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14126efa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14126efa0_32 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126efa0_0) == 60, "");

struct s_14126efa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126efa0_32) == 392, "");

// 0x14126efa0 sub_14126efa0 (120 bytes)
// likely: that there is no result (heuristic)
void sub_14126efa0(struct s_14126efa0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x34_32;
    if (v1 != 0) {
        a1->f0x34_32 = v1 - 1;
        return;
    }
    a1->f0x28_32 = a1->f0x28_32 - 1;
    v2 = a1->f0x30_32;
    v3 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x28_32 << 2));
    if (v3 < v2) {
        v4 = a1->f0x18_32;
        v5 = v2 - v3;
        a1->f0x18_32 = v4 - v5;
        v6 = v3;
        v7 = v5;
        v8 = (v4 - 1) & 0xf;
        for (; v2 != v6; v2 = v7, v6 = 1, v7 = v7 - 1) {
            if (v8 != 0) {
                v8 = v8 - 1;
            } else {
                a1->f0x8_64 = *(uint64_u *)(a1->f0x8_64 + 384);
                v8 = 15;
            }
        }
    }
    a1->f0x30_32 = v3;
    a1->f0x38_32 = 0;
    return;
}
