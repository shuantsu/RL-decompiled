/* sub_1412cab10 @ 0x1412cab10
 * 99 bytes, 12 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412cab10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412cab10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1412cab10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cab10_0) == 32, "");

// 0x1412cab10 sub_1412cab10 (99 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1412cab10(struct s_1412cab10_0 *a1, uint64_t a2)
{
    void *v1, *v5;
    uint32_t v2, v4;
    int32_t v3;

    if (a1 == NULL || a1->f0x10_64 == 0) {
        return NULL;
    }
    if (a2 > a1->f0x8_64) {
        return NULL;
    }
    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x0_32 - 1;
    if (v1 == NULL) {
        return NULL;
    }
    v3 = v2;
    v4 = v2 << 2;
    for (;;) {
        if (v3 < 1) break;
        v1 = *(ptr_u *)(v1 + ((uint64_t)((uint32_t)(a2 >> ((uint8_t)v4 & 0x3f)) & 0xf) << 3));
        if (v1 == NULL) {
            return NULL;
        }
        v3 = v3 - 1;
        v4 = v4 - 4;
    }
    if (v1 == NULL) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)(v1 + ((uint64_t)((uint32_t)a2 & 0xf) << 3));
    }
    return v5;
}
