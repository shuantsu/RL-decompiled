/* sub_141543360 @ 0x141543360
 * 102 bytes, 9 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141543360(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415930d0_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141543360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141543360_33 * */
    uint64_t f0x18_64; /* struct s_141543360_32 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543360_1) == 36, "");

struct s_141543360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543360_32) == 24, "");

struct s_141543360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543360_33) == 32, "");

// 0x141543360 sub_141543360 (102 bytes)
// likely: that there is no result (heuristic)
void sub_141543360(void *a1, struct s_141543360_1 *a2)
{
    uint32_t v1;
    struct s_141543360_32 *v2;
    uint64_t v3, v4, v6;
    struct s_141543360_33 *v5;

    v1 = a2->f0x20_32;
    if ((uint8_t)(v1 >> 31) == 0 || ((uint8_t)(v1 >> 24) & 1) != 0) {
        return;
    }
    v2 = (struct s_141543360_32 *)a2->f0x18_64;
    v3 = a2->f0x10_64;
    v4 = (uint64_t)(a2->f0x8_32 & 3) + 1;
    if (v2 == NULL) {
        *(uint64_u *)(a1 + (v4 << 4)) = v3;
    } else {
        v2->f0x10_64 = v3;
    }
    v5 = (struct s_141543360_33 *)a2->f0x10_64;
    if (v5 != NULL) {
        v5->f0x18_64 = a2->f0x18_64;
    }
    a2->f0x20_32 = a2->f0x20_32 & 0x7fffffff;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    v6 = (uint64_t)a1 + (v4 << 4) + 8;
    *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
    return;
}
