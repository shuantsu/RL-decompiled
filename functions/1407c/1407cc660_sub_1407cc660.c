/* sub_1407cc660 @ 0x1407cc660
 * 513 bytes, 30 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cc6b7 sub_1407e4bf0
 *   0x1407cc6dd sub_140324820
 *   0x1407cc72d sub_140324c10
 *   0x1407cc764 sub_140324c10
 *   0x1407cc798 sub_140324c10
 *   0x1407cc7cc sub_140324c10
 *   0x1407cc819 sub_140324c10
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407cc660(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407cc660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[48];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc660_0) == 252, "");

struct s_1407cc660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc660_32) == 40, "");

// 0x1407cc660 sub_1407cc660 (513 bytes)
// likely: that there is no result (heuristic)
void sub_1407cc660(struct s_1407cc660_0 *a1)
{
    int32_t v1, v2, v3, v4, v5, v8, v9, v10, v16, v21;
    struct s_1407cc660_32 *v6;
    uint64_t v7, v11, v12, v13, v14, v15, v17, v20;
    void *v18, *v19;

    v1 = a1->f0x80_32;
    v2 = a1->f0xa8_32;
    if ((uint16_t)(v2 >= v1 ? v2 : v1) != 0) {
        v3 = v2;
        v4 = v1;
        v5 = 0;
        do {
            if (v3 < 1) {
                v6 = (struct s_1407cc660_32 *)(*(uint32_u *)(a1->f0x78_64 + ((uint64_t)(uint16_t)v5 << 4)) + a1->f0x88_64);
            } else if (v3 == v4 || v4 == 0) {
                v6 = *(ptr_u *)(a1->f0xa0_64 + ((uint64_t)(uint16_t)v5 << 3));
            } else {
                sub_1407e4bf0(a1);
                v6 = (struct s_1407cc660_32 *)(*(uint32_u *)(a1->f0x78_64 + ((uint64_t)(uint16_t)v5 << 4)) + a1->f0x88_64);
            }
            v6->f0x20_64 = 0;
            v7 = v6->f0x18_64;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                v6->f0x18_64 = 0;
            }
            v8 = v5 + 1;
            v9 = a1->f0x80_32;
            v10 = a1->f0xa8_32;
            v3 = v10;
            v4 = v9;
            v5 = v8;
        } while (v5 < (uint16_t)(v3 >= v4 ? v3 : v4));
    }
    a1->f0x90_32 = 0;
    if (a1->f0x94_32 != 0) {
        a1->f0x94_32 = 0;
        v11 = a1->f0x88_64;
        if (v11 != 0) {
            a1->f0x88_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    a1->f0xa8_32 = 0;
    if (a1->f0xac_32 != 0) {
        a1->f0xac_32 = 0;
        v12 = a1->f0xa0_64;
        if (v12 != 0) {
            a1->f0xa0_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    a1->f0x80_32 = 0;
    if (a1->f0x84_32 != 0) {
        a1->f0x84_32 = 0;
        v13 = a1->f0x78_64;
        if (v13 != 0) {
            a1->f0x78_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    a1->f0xb8_32 = 0;
    if (a1->f0xbc_32 != 0) {
        a1->f0xbc_32 = 0;
        v14 = a1->f0xb0_64;
        if (v14 != 0) {
            a1->f0xb0_64 = sub_140324c10(v14, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0xf8_32 < 1) {
        return;
    }
    v15 = 0;
    v16 = 0;
    do {
        v17 = a1->f0xf0_64 + v15;
        *(uint32_u *)(v17 + 40) = 0;
        v18 = (void *)(v17 + 44);
        if (*(uint32_u *)v18 == 0) goto continue_b27;
        *(uint32_u *)v18 = 0;
        v19 = (void *)(v17 + 32);
        v20 = *(uint64_u *)v19;
        if (v20 != 0) {
            *(uint64_u *)v19 = sub_140324c10(v20, 0, 8) /* likely */;
        }
    continue_b27:
        v21 = v16 + 1;
        v15 = v15 + 176;
        v16 = v21;
    } while (v16 < (int32_t)a1->f0xf8_32);
    return;
}
