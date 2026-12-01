/* sub_14109f870 @ 0x14109f870
 * 543 bytes, 22 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109f8a7 sub_1410585a0
 *   0x14109f8bb sub_141058380
 *   0x14109f8e1 sub_140ff1580
 *   0x14109f917 sub_141058340
 *   0x14109f955 sub_141058360
 *   0x14109f971 sub_14109d8a0
 *   0x14109f9bd sub_141058380
 *   0x14109f9ce sub_140ff1580
 *   0x14109fa03 sub_141058340
 *   0x14109fa3b memmove (import)
 *   0x14109fa49 sub_141058360
 *   0x14109fa54 sub_1410585a0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14109f870(i64 a0@rcx (unused), i64 a1@rdx, i16 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14109f870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[53];
    uint8_t f0x35_8;
    uint8_t _pad_0x36[2];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f870_1) == 58, "");

struct s_14109f870_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f870_3) == 10, "");

struct s_14109f870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f870_32) == 32, "");

struct s_14109f870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f870_33) == 32, "");

struct s_14109f870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f870_34) == 32, "");

struct s_14109f870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f870_35) == 32, "");

struct s_14109f870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f870_36) == 40, "");

// 0x14109f870 sub_14109f870 (543 bytes)
// likely: the result (heuristic)
uint64_t sub_14109f870(uint64_t a1, struct s_14109f870_1 *a2, uint16_t a3, struct s_14109f870_3 *a4, uint64_t a5)
{
    struct s_14109f870_36 *v1;
    uint64_t v2, v7, v8, v17;
    uint16_t v3, v4, v10, v11, v13, v18, v19, v20, v21;
    uint32_t v5, v6, v9, v14, v15, v16;
    void *v12;

    v1 = (struct s_14109f870_36 *)a5;
    v2 = a3;
    if (a2->f0x35_8 != 0) {
        v3 = a2->f0x38_16;
        v4 = v3 != 0 ? v3 : 1;
        v1->f0xc_32 = v1->f0xc_32 - *(uint32_u *)(*(uint64_u *)(a4->f0x0_64 + (v2 << 3)) + 28);
        v1->f0x10_16 = v1->f0x10_16 - 1;
        v1->f0x12_16 = v1->f0x12_16 - 1;
        sub_141058380(v1, a3);
        v5 = v1->f0x20_32;
        if (v5 >= v1->f0x24_32) {
            if ((uint8_t)sub_140ff1580((void *)v1 + 24) == 0 || v5 >= v1->f0x24_32) {
                v1->f0x12_16 = 0;
                return 0;
            }
        }
        v6 = v1->f0x20_32;
        v1->f0x20_32 = v6 + 1;
        v7 = v1->f0x18_64 + ((uint64_t)v6 << 1);
        if (v7 == 0) {
            v1->f0x12_16 = 0;
            v8 = 0;
        } else {
            *(uint16_u *)v7 = a3;
            sub_141058340(v1, a3);
            v9 = v1->f0x20_32;
            v10 = a4->f0x8_16 - 1;
            v11 = v4 < v10 ? v4 : v10;
            if (v9 <= v11) {
                return v11;
            }
            v12 = (void *)v1->f0x18_64;
            v13 = *(uint16_u *)v12;
            if (v9 >= 2) {
                memmove(v12, v12 + 2, (uint32_t)(((uint64_t)v9 << 1) - 2)) /* likely */;
            }
            v1->f0x20_32 = v1->f0x20_32 - 1;
            sub_141058360(v1, v13);
            v8 = sub_1410585a0(v1, v13);
            if ((uint8_t)v8 == 0) {
                v14 = *(uint32_u *)(*(uint64_u *)(a4->f0x0_64 + ((uint64_t)v13 << 3)) + 28);
                v1->f0xc_32 = v1->f0xc_32 + v14;
                v1->f0x10_16 = v1->f0x10_16 + 1;
                v8 = v14;
            }
        }
    } else {
        v8 = sub_1410585a0(v1, a3);
        if ((uint8_t)v8 == 0) {
            v8 = sub_141058380(v1, a3);
            v1->f0x12_16 = v1->f0x12_16 - 1;
        }
        if (a2->f0x38_16 == 0) {
            return v8;
        }
        v1->f0x10_16 = v1->f0x10_16 - 1;
        v15 = v1->f0x20_32;
        if (v15 >= v1->f0x24_32) {
            if ((uint8_t)sub_140ff1580((void *)v1 + 24) == 0 || v15 >= v1->f0x24_32) {
                v1->f0x12_16 = 0;
                return 0;
            }
        }
        v16 = v1->f0x20_32;
        v1->f0x20_32 = v16 + 1;
        v17 = v1->f0x18_64 + ((uint64_t)v16 << 1);
        if (v17 == 0) {
            v1->f0x12_16 = 0;
            v8 = 0;
        } else {
            *(uint16_u *)v17 = a3;
            sub_141058340(v1, a3);
            v1->f0xc_32 = v1->f0xc_32 - *(uint32_u *)(*(uint64_u *)(a4->f0x0_64 + (v2 << 3)) + 28);
            v18 = a2->f0x38_16;
            v19 = a4->f0x8_16 - 1;
            v20 = v18 >= v19 ? v19 : v18;
            if (v1->f0x20_32 <= v20) {
                v8 = v20;
            } else {
                v21 = *(uint16_u *)v1->f0x18_64;
                sub_141058360(v1, v21);
                v1->f0xc_32 = v1->f0xc_32 + *(uint32_u *)(*(uint64_u *)(a4->f0x0_64 + ((uint64_t)v21 << 3)) + 28);
                v1->f0x10_16 = v1->f0x10_16 + 1;
                v8 = sub_14109d8a0((void *)v1 + 24, 0);
            }
        }
    }
    return v8;
}
