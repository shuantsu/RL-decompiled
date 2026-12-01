/* sub_140b61e70 @ 0x140b61e70
 * 182 bytes, 15 blocks, 59 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140b61e70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b61e70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b61e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140b61e70_32 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61e70_0) == 124, "");

struct s_140b61e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61e70_32) == 24, "");

// 0x140b61e70 sub_140b61e70 (182 bytes)
// likely: the result (heuristic)
int8_t sub_140b61e70(struct s_140b61e70_0 *a1, uint32_t a2, void *a3)
{
    int32_t v1;
    struct s_140b61e70_32 *v2;
    int64_t v3;
    bool v4, v6;
    uint8_t v5;

    v1 = a1->f0x78_32;
    if (v1 < 1) {
        return !1;
    }
    v2 = (struct s_140b61e70_32 *)a1->f0x70_64;
    v3 = 0;
    while (v2->f0x8_32 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return !1;
        }
        v2 = (void *)v2 + 40;
    }
    v4 = v2 == NULL;
    if (v4) {
        return !v4;
    }
    v5 = v2->f0x10_8;
    if (v5 == 1) {
        if (v5 != 1) {
            *(uint32_u *)a3 = 0;
            return v2 != NULL;
        }
        *(uint32_u *)a3 = v_sitof32x4((uint128_t)v2->f0x14_32);
        return v2 != NULL;
    }
    v6 = v5 != 5;
    if (!v6) {
        if (v6) {
            *(uint32_u *)a3 = 0;
            return v2 != NULL;
        }
        *(uint32_u *)a3 = v2->f0x14_32;
        return v2 != NULL;
    }
    return !1;
}
