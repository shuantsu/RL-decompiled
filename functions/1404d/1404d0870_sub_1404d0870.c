/* sub_1404d0870 @ 0x1404d0870
 * 910 bytes, 57 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d08f0 sub_1404ef7a0
 *   0x1404d0994 sub_1402d7bd0
 *   0x1404d09c0 sub_140324c10
 *   0x1404d09f0 sub_1402d7bd0
 *   0x1404d0a18 sub_140324c10
 *   0x1404d0a2e sub_1404c3670
 *   0x1404d0aa5 sub_1404fb520
 *   0x1404d0acf sub_1404fbb90
 *   0x1404d0afd sub_1404ef7a0
 *   0x1404d0b67 sub_1402d3fe0
 *   0x1404d0bbc sub_140324820
 *   0x1404d0bd6 sub_140324820
 *   0x1404d0be4 sub_140324820
 * structure: 31 ifs, 0 switches, 7 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb3540 u"Missing function output connection '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1404d0870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404d0870_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1404d0870_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404d0870_34 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d0870_3) == 12, "");

struct s_1404d0870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d0870_0) == 172, "");

struct s_1404d0870_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* struct s_1404d0870_33 * */
            uint8_t _pad_0x58[104];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[116];
            uint8_t f0x140_8;
            uint8_t _pad_0x141[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[320];
            uint32_t f0x140_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d0870_32) == 324, "");

struct s_1404d0870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404d0870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d0870_33) == 136, "");

struct s_1404d0870_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d0870_34) == 36, "");

struct s_1404d0870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[28];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d0870_35) == 240, "");

struct s_1404d0870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404d0870_37 * */
    uint8_t _pad_0x58[232];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d0870_36) == 324, "");

struct s_1404d0870_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404d0870_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d0870_37) == 136, "");

struct s_1404d0870_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d0870_38) == 40, "");

struct s_1404d0870_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d0870_39) == 56, "");

// 0x1404d0870 sub_1404d0870 (910 bytes)
// likely: that there is no result (heuristic)
void sub_1404d0870(struct s_1404d0870_0 *a1, void *a2, void *a3, struct s_1404d0870_3 *a4)
{
    void *v1, *v2, *v29, *v34;
    uint64_t v3, v8, v21, v22, v25, v31, v35, v36;
    uint32_t v4, v5;
    int32_t v6, v10, v13, v14, v15, v16, v17, v18, v19, v23, v27, v28, v33;
    struct s_1404d0870_32 *v7;
    struct s_1404d0870_33 *v9;
    struct s_1404d0870_34 *v11;
    int64_t v12;
    struct s_1404d0870_35 *v20;
    struct s_1404d0870_36 *v24;
    struct s_1404d0870_37 *v26;
    struct s_1404d0870_38 *v30;
    struct s_1404d0870_39 *v32;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];

    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    local_78 = (uint64_t)&a1->f0xa0_64;
    if ((int32_t)a1->f0xa8_32 < 1) {
        local_78 = (uint64_t)&a1->f0xa0_64;
        v1 = NULL;
        v2 = NULL;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v2 = NULL;
        v1 = NULL;
        do {
            v7 = *(ptr_u *)(v3 + a1->f0xa0_64);
            if (v7 == NULL) goto continue_b25;
            v8 = sub_1404ef7a0();
            if (v8 != 0) {
                v9 = (struct s_1404d0870_33 *)v7->f0x50_64;
                if (v9 == NULL) goto continue_b25;
                while ((uint64_t)v9 != v8) {
                    v9 = (struct s_1404d0870_33 *)v9->f0x80_64;
                    if (v9 == NULL) goto continue_b25;
                }
            }
            v7->f0x140_32 = v7->f0x140_32 & 0xfffffffd;
            v10 = a4->f0x8_32;
            if (v10 < 1) goto continue_b25;
            v11 = (struct s_1404d0870_34 *)a4->f0x0_64;
            v12 = 0;
            while (v11->f0x0_64 != (uint64_t)v7) {
                v12 = v12 + 1;
                if (v12 >= v10) goto continue_b25;
                v11 = (void *)v11 + 80;
            }
            if ((uint64_t)v11 == 0xffffffffffffffe8 || (v11->f0x18_64 == 0 && (v7->f0x140_8 & 1) != 0)) goto continue_b25;
            v13 = *(uint32_u *)local_68;
            v14 = v13 + 1;
            *(uint32_u *)local_68 = v14;
            if (v14 > (int32_t)v4) {
                v15 = (uint32_t)sub_1402d7bd0((uint32_t)v14, v4, 8);
                *(uint32_u *)&local_68[4] = v15;
                if (v2 != NULL || v15 >= 1) {
                    v2 = (void *)sub_140324c10(v2, (uint32_t)(v15 << 3), 8) /* likely */;
                    local_70 = (uint64_t)v2;
                    v4 = v15;
                } else {
                    v4 = v15;
                }
            }
            *(ptr_u *)(v2 + ((int64_t)v13 << 3)) = (void *)v7 + 192;
            v16 = *(uint32_u *)local_58;
            v17 = v16 + 1;
            *(uint32_u *)local_58 = v17;
            if (v17 > (int32_t)v5) {
                v18 = (uint32_t)sub_1402d7bd0((uint32_t)v17, v5, 56);
                *(uint32_u *)&local_58[4] = v18;
                if (v1 != NULL || v18 >= 1) {
                    v1 = (void *)sub_140324c10(v1, (uint32_t)(v18 * 56), 8) /* likely */;
                    local_60 = (uint64_t)v1;
                    v5 = v18;
                } else {
                    v5 = v18;
                }
            }
            sub_1404c3670(v1 + (int64_t)v16 * 56, (void *)v7 + 192);
            v7->f0xc0_64 = v11->f0x18_64;
            v7->f0xc8_32 = v11->f0x20_32;
        continue_b25:
            v19 = v6 + 1;
            v3 = v3 + 8;
            v6 = v19;
        } while (v6 < (int32_t)a1->f0xa8_32);
    }
    v20 = *(ptr_u *)a3;
    if (v20->f0xe8_64 == 0) {
        if (v20->f0xc8_32 == 0) {
            v21 = (uint64_t)&g_141a682c0;
        } else {
            v21 = v20->f0xc0_64;
        }
        sub_1404fbb90(a2, u"Missing function output connection '%s'", v21, a2) /* likely */;
    } else {
        sub_1404fb520((void *)v20 + 232, a2);
    }
    if ((int32_t)a1->f0xa8_32 >= 1) {
        v22 = 0;
        v23 = 0;
        do {
            v24 = *(ptr_u *)(v22 + a1->f0xa0_64);
            if (v24 == NULL) goto continue_b43;
            v25 = sub_1404ef7a0();
            if (v25 != 0) {
                v26 = (struct s_1404d0870_37 *)v24->f0x50_64;
                if (v26 == NULL) goto continue_b43;
                while ((uint64_t)v26 != v25) {
                    v26 = (struct s_1404d0870_37 *)v26->f0x80_64;
                    if (v26 == NULL) goto continue_b43;
                }
            }
            v24->f0x140_32 = v24->f0x140_32 | 2;
        continue_b43:
            v27 = v23 + 1;
            v22 = v22 + 8;
            v23 = v27;
        } while (v23 < (int32_t)a1->f0xa8_32);
    }
    v28 = *(uint32_u *)local_68;
    if (v28 >= 1) {
        v29 = v2;
        v30 = v1 + 16;
        v31 = (uint32_t)v28;
        do {
            v32 = *(ptr_u *)v29;
            v32->f0x0_64 = *(uint64_u *)((void *)v30 - 16);
            v32->f0x8_32 = *(uint32_u *)((void *)v30 - 8);
            sub_1402d3fe0((void *)v32 + 16, v30);
            v32->f0x20_32 = v30->f0x10_32;
            v32->f0x24_32 = v30->f0x14_32;
            v32->f0x28_32 = v30->f0x18_32;
            v32->f0x2c_32 = v30->f0x1c_32;
            v32->f0x30_32 = v30->f0x20_32;
            v32->f0x34_32 = v30->f0x24_32;
            v29 = v29 + 8;
            v30 = (void *)v30 + 56;
            v31 = v31 - 1;
        } while (v31 != 0);
    }
    v33 = *(uint32_u *)local_58;
    if (v33 >= 1) {
        v34 = v1 + 16;
        v35 = v33;
        do {
            *(uint64_u *)(v34 + 8) = 0;
            v36 = *(uint64_u *)v34;
            if (v36 != 0) {
                sub_140324820(v36) /* likely */;
                *(uint64_u *)v34 = 0;
            }
            v34 = v34 + 56;
            v35 = v35 - 1;
        } while (v35 != 0);
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
