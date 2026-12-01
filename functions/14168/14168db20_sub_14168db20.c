/* sub_14168db20 @ 0x14168db20
 * 692 bytes, 35 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168dbba memset (import)
 *   0x14168dbcc (indirect)
 *   0x14168dcc0 (indirect)
 *   0x14168dd99 sub_14168e910
 *   0x14168ddbb (indirect)
 * structure: 16 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14168db20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168d6c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14168db20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[220];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[12];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[36];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[4];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[68];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[20];
    uint64_t f0x228_64; /* struct s_14168db20_32 * */
    uint8_t _pad_0x230[8];
    uint64_t f0x238_64; /* pointer */
    uint8_t _pad_0x240[8];
    uint64_t f0x248_64; /* pointer */
    uint64_t f0x250_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168db20_0) == 600, "");

struct s_14168db20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168db20_32) == 64, "");

struct s_14168db20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168db20_33) == 80, "");

// 0x14168db20 sub_14168db20 (692 bytes)
// likely: the result (heuristic)
int32_t sub_14168db20(struct s_14168db20_0 *a1, void *a2)
{
    struct s_14168db20_32 *v1;
    uint32_t v2, v3, v6, v7, v16, v18, v23;
    int32_t v4, v9, v10, v11, v20, v21;
    uint64_t v5, v14, v15, v17, v19, v24;
    void *v8, *v12, *v22;
    struct s_14168db20_33 *v13;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = (struct s_14168db20_32 *)a1->f0x228_64;
    v2 = a1->f0x1c0_32 - 1;
    v3 = a1->f0x188_32 - 1;
    local_70 = (uint64_t)v1;
    v4 = v1->f0x2c_32;
    local_88 = v2;
    local_7c = v4;
    v5 = (uint32_t)v4;
    while (v4 < (int32_t)v1->f0x30_32) {
        v6 = v1->f0x28_32;
        local_80 = v6;
        if (v6 > v2) goto continue_b29;
        local_58 = (uint64_t)&v1->f0x38_64;
        v7 = v6;
        do {
            if (a1->f0x210_32 != 0) {
                memset(v1->f0x38_64, 0, (int64_t)(int32_t)a1->f0x1c8_32 << 7) /* likely */;
            }
            if ((uint8_t)VCALL(&a1->f0x248_64, 1)(a1, (void *)v1 + 56) /* likely */ == 0) {
                v1->f0x2c_32 = v5;
                v1->f0x28_32 = v7;
                return 0;
            }
            local_84 = 0;
            if ((int32_t)a1->f0x198_32 < 1) goto continue_b27;
            v8 = (void *)a1 + 416;
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = v8;
            do {
                v13 = *(ptr_u *)v8;
                if (v13->f0x34_8 != 0) {
                    v14 = (int64_t)(int32_t)v13->f0x4_32 << 3;
                    v15 = *(uint64_u *)(a1->f0x250_64 + v14 + 8);
                    local_60 = v15;
                    if (v7 >= v2) {
                        v16 = v13->f0x48_32;
                    } else {
                        v16 = v13->f0x38_32;
                    }
                    v17 = *(uint64_u *)(a2 + v14) + ((int64_t)(int32_t)(v13->f0x28_32 * (uint32_t)v5) << 3);
                    v18 = v13->f0x44_32 * v7;
                    local_78 = v18;
                    if ((int32_t)v13->f0x3c_32 >= 1) {
                        v19 = 0;
                        v20 = v16;
                        v21 = 0;
                        do {
                            if (a1->f0xa0_32 >= v3 && (int32_t)(v19 + v5) >= (int32_t)v13->f0x4c_32) goto continue_b22;
                            if (v20 >= 1) {
                                v22 = (void *)v1 + 56 + ((int64_t)v9 << 3);
                                v23 = v18;
                                v24 = v20;
                                do {
                                    ((fn_t)v15)(a1, v13, *(uint64_u *)v22, v17, v23) /* likely */;
                                    v22 = v22 + 8;
                                    v23 = v23 + v13->f0x24_32;
                                    v24 = v24 - 1;
                                } while (v24 != 0);
                                v19 = (uint32_t)v21;
                                v5 = (uint32_t)v4;
                            }
                        continue_b22:
                            v21 = (uint32_t)v19 + 1;
                            v9 = v9 + v13->f0x38_32;
                            v19 = (uint32_t)v21;
                            v20 = v16;
                            v17 = v17 + ((int64_t)(int32_t)v13->f0x28_32 << 3);
                        } while (v21 < (int32_t)v13->f0x3c_32);
                        v10 = v11;
                        v8 = v12;
                        v7 = v6;
                    }
                } else {
                    v9 = v9 + v13->f0x40_32;
                }
                v11 = v10 + 1;
                v8 = v8 + 8;
                local_84 = v11;
                local_68 = (uint64_t)v8;
                v10 = v11;
                v12 = v8;
            } while (v10 < (int32_t)a1->f0x198_32);
        continue_b27:
            v6 = v7 + 1;
            local_80 = v6;
            v7 = v6;
        } while (v7 <= v2);
    continue_b29:
        v4 = (uint32_t)v5 + 1;
        v1->f0x28_32 = 0;
        local_7c = v4;
        v5 = (uint32_t)v4;
    }
    a1->f0xa0_32 = a1->f0xa0_32 + 1;
    a1->f0xa8_32 = a1->f0xa8_32 + 1;
    if (a1->f0xa0_32 >= a1->f0x188_32) {
        VCALL(&a1->f0x238_64, 3)(a1) /* likely */;
        return 4;
    }
    sub_14168e910(a1);
    return 3;
}
