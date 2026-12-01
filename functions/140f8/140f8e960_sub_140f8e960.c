/* sub_140f8e960 @ 0x140f8e960
 * 282 bytes, 16 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140f8e960(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f8ded0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f8e960_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_140f8e960_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8e960_1) == 40, "");

struct s_140f8e960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8e960_0) == 100, "");

struct s_140f8e960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8e960_32) == 24, "");

// 0x140f8e960 sub_140f8e960 (282 bytes)
// likely: that there is no result (heuristic)
void sub_140f8e960(struct s_140f8e960_0 *a1, struct s_140f8e960_1 *a2)
{
    uint32_t v1, v2, v12, v15;
    uint64_t v3, v5, v8, v10, v13;
    int32_t v4, v7, v9, v16, v17;
    uint8_t v6;
    int16_t v11;
    void *v14;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x60_32;
    v2 = (((uint32_t)((int64_t)((uint64_t)a2 - a1->f0x50_64) / 104) + 1) << ((uint8_t)v1 & 0x1f)) | (a2->f0x0_32 << ((uint8_t)(v1 + a1->f0x5c_32) & 0x1f));
    if (*(int32_u *)(a2->f0x8_64 + 20) < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = a2->f0x10_64 + v3;
        v6 = *(uint8_t *)(v5 + 31) & 0xc0;
        *(uint32_u *)v5 = 0xffffffff;
        if (v6 == 64) goto continue_140f8ea56;
        v7 = (uint32_t)*(uint8_t *)(v5 + 30) - 1;
        if (v7 < 0) goto continue_140f8ea56;
        v8 = ((int64_t)v7 << 1) + 16;
        v9 = v7;
        do {
            v10 = v8 + v5;
            v11 = *(uint16_u *)v10;
            if (v11 == 0 || v11 < 0) goto continue_140f8ea4c;
            v12 = a2->f0x4_32;
            if (v12 != -1) {
                v13 = a2->f0x20_64 + (uint64_t)v12 * 12;
                v14 = (void *)(v13 + 4);
                a2->f0x4_32 = *(uint32_u *)v14;
                v15 = (uint32_t)*(uint16_u *)v10 - 1;
                *(uint8_t *)(v13 + 8) = v9;
                *(uint16_u *)(v13 + 9) = 255;
                *(uint32_u *)v13 = v15 | v2;
                *(uint8_t *)(v13 + 11) = 0;
                *(uint32_u *)v14 = *(uint32_u *)v5;
                *(uint32_u *)v5 = v12;
            }
        continue_140f8ea4c:
            v16 = v9 - 1;
            v8 = v8 - 2;
            v9 = v16;
        } while (v9 > -1);
    continue_140f8ea56:
        v17 = v4 + 1;
        v3 = v3 + 32;
        v4 = v17;
    } while (v4 < *(int32_u *)(a2->f0x8_64 + 20));
    return;
}
