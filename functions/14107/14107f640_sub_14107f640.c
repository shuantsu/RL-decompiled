/* sub_14107f640 @ 0x14107f640
 * 271 bytes, 19 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14107f640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result proven]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141048b20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14107f640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107f640_0) == 20, "");

struct s_14107f640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107f640_1) == 20, "");

// 0x14107f640 sub_14107f640 (271 bytes)
void sub_14107f640(struct s_14107f640_0 *a1, struct s_14107f640_1 *a2)
{
    uint32_t v1, v3, v6, v8, v9, v10, v12, v13, v17;
    uint16_t v2;
    uint64_t v4, v5, v7, v11, v16;
    void *v14, *v15;

    v1 = a1->f0x8_32;
    v2 = a1->f0x12_16;
    if ((uint8_t)v1 == 0) {
        a2->f0x12_16 = v2;
        return;
    }
    v3 = v1;
    v4 = 0;
    v5 = 0;
    do {
        if (((uint8_t)(v3 >> 12) & 8) == 0) {
            v6 = v3;
            v7 = (uint32_t)v4;
            v8 = v6;
        } else {
            v9 = (v3 >> 12) & 7;
            if (v9 == 0) {
                v10 = 0;
                v8 = v3;
            } else {
                v10 = 0;
                v11 = v9;
                do {
                    v10 = v10 + 1;
                    v12 = (uint32_t)v11 & (uint32_t)(v11 - 1);
                    v11 = v12;
                } while (v12 != 0);
                v8 = a1->f0x8_32;
            }
            if ((uint32_t)v4 != v10) {
                if ((uint32_t)v4 <= v10) {
                    v13 = v8;
                    v7 = (uint32_t)v4;
                    v8 = v13;
                } else {
                    v7 = (uint32_t)(v4 - 1);
                }
            } else {
                v7 = (uint32_t)(uint8_t)v3 - 1;
            }
        }
        v14 = (void *)(a1->f0x0_64 + ((v7 * a1->f0x10_16) << 2));
        v15 = (void *)(a2->f0x0_64 + v5);
        if (v2 == 0) {
            v3 = v8;
            goto continue_b16;
        }
        v16 = v2;
        do {
            *(uint32_u *)v15 = *(uint32_u *)v14;
            v14 = v14 + 4;
            v15 = v15 + ((uint64_t)(uint8_t)v1 << 2);
            v16 = v16 - 1;
        } while (v16 != 0);
        v3 = a1->f0x8_32;
    continue_b16:
        v17 = (uint32_t)v4 + 1;
        v4 = v17;
        v5 = v5 + 4;
    } while (v17 < (uint8_t)v1);
    a2->f0x12_16 = v2;
    return;
}
