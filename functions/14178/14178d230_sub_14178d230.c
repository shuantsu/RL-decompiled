/* sub_14178d230 @ 0x14178d230
 * 1325 bytes, 55 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178d255 sub_141747170
 *   0x14178d26d (indirect)
 *   0x14178d294 memset (import)
 *   0x14178d2a4 sub_14178dbd0
 *   0x14178d2b0 sub_14178d970
 *   0x14178d2bc sub_14178e510
 *   0x14178d2c8 sub_14178e660
 *   0x14178d2d4 sub_14178eaf0
 *   0x14178d2e0 sub_14178ecb0
 *   0x14178d432 sub_14177bcf0
 *   0x14178d453 sub_14177bcf0
 *   0x14178d475 sub_14177bcf0
 *   0x14178d497 sub_14177bcf0
 *   0x14178d52f sub_14177bcf0
 *   0x14178d550 sub_14177bcf0
 *   0x14178d577 sub_14177bcf0
 *   0x14178d59e sub_14177bcf0
 *   0x14178d634 sub_141747170
 *   0x14178d64c (indirect)
 *   0x14178d6bc sub_141747170
 *   0x14178d6ca (indirect)
 * structure: 31 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14178d230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14178d230_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint8_t f0x90_8;
    uint8_t _pad_0x91[7];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178d230_1) == 168, "");

struct s_14178d230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[16];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[12];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[12];
    uint32_t f0x10c_32;
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[8];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64; /* pointer */
    uint8_t _pad_0x130[8];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[36];
    uint64_t f0x170_64; /* pointer */
    uint8_t _pad_0x178[8];
    uint64_t f0x180_64; /* pointer */
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[28];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[1];
    uint8_t f0x1ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178d230_0) == 430, "");

// 0x14178d230 sub_14178d230 (1325 bytes)
// likely: the result (heuristic)
uint64_t sub_14178d230(struct s_14178d230_0 *a1, struct s_14178d230_1 *a2)
{
    uint64_t rax; // = rax at entry
    void *v1, *v5, *v6, *v14, *v18, *v22, *v24, *v32, *v33, *v37;
    uint64_t v2, v17, v19, v21, v23, v25, v36;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v15, v16, v20, v26, v27, v28, v29, v30, v31, v34,
        v38, v39;
    uint8_t v35;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;

    if (a1->f0x148_32 == 0) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v1 = (void *)sub_141747170();
    rax = VCALL(v1, 0)(v1, (uint64_t)a1->f0x148_32 << 2, 0) /* likely */;
    a1->f0x180_64 = rax;
    if (rax == 0) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    memset(rax, 255, (uint64_t)a1->f0x148_32 << 2) /* likely */;
    a1->f0x188_32 = 0;
    v2 = sub_14178dbd0(a1);
    if ((uint8_t)v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    v2 = sub_14178d970(a1);
    if ((uint8_t)v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    v2 = sub_14178e510(a1);
    if ((uint8_t)v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    v2 = sub_14178e660(a1);
    if ((uint8_t)v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    v2 = sub_14178eaf0(a1);
    if ((uint8_t)v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    v2 = sub_14178ecb0(a1);
    if ((uint8_t)v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    v3 = a1->f0x1c_32;
    local_68 = v3;
    v4 = a1->f0xf4_32;
    local_64 = v4;
    a2->f0x10_64 = a1->f0x8_64;
    v5 = (void *)a1->f0x20_64;
    a2->f0x18_64 = (uint64_t)v5;
    a2->f0x20_64 = a1->f0xe0_64;
    v6 = (void *)a1->f0x110_64;
    a2->f0x28_64 = (uint64_t)v6;
    a2->f0x48_64 = a1->f0x38_64;
    a2->f0x60_64 = a1->f0x80_64;
    a2->f0x50_64 = a1->f0x50_64;
    a2->f0x68_64 = a1->f0x98_64;
    a2->f0x90_8 = a1->f0x1ad_8;
    a2->f0x58_64 = a1->f0x68_64;
    a2->f0x70_64 = a1->f0xb0_64;
    a2->f0x78_64 = a1->f0xc8_64;
    a2->f0x88_64 = a1->f0xf8_64;
    v7 = a1->f0x10c_32 / 5;
    local_60 = (uint64_t)v5;
    if (v7 == 0) {
        v8 = 0xffffffff;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
    } else {
        v14 = v6 + 12;
        v8 = 0xffffffff;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v15 = 0;
        v16 = 0;
        v17 = v7;
        v18 = v5;
        v19 = v7;
        v12 = 0;
        v13 = 0;
        do {
            v20 = *(uint32_u *)(v14 - 12);
            if (v20 == v8) {
                v21 = v17;
                goto continue_b24;
            }
            if (v8 != -1) {
                if (a1->f0x124_32 == a1->f0x120_32) {
                    sub_14177bcf0((void *)a1 + 288, 1);
                }
                *(uint32_u *)(a1->f0x128_64 + ((uint64_t)a1->f0x124_32 << 2)) = v8;
                a1->f0x124_32 = a1->f0x124_32 + 1;
                if (a1->f0x124_32 == a1->f0x120_32) {
                    sub_14177bcf0((void *)a1 + 288, 1);
                }
                *(uint32_u *)(a1->f0x128_64 + ((uint64_t)a1->f0x124_32 << 2)) = v9;
                a1->f0x124_32 = a1->f0x124_32 + 1;
                if (a1->f0x124_32 == a1->f0x120_32) {
                    sub_14177bcf0((void *)a1 + 288, 1);
                }
                *(uint32_u *)(a1->f0x128_64 + ((uint64_t)a1->f0x124_32 << 2)) = v10;
                a1->f0x124_32 = a1->f0x124_32 + 1;
                if (a1->f0x124_32 == a1->f0x120_32) {
                    sub_14177bcf0((void *)a1 + 288, 1);
                }
                *(uint32_u *)(a1->f0x128_64 + ((uint64_t)a1->f0x124_32 << 2)) = v11;
                a1->f0x124_32 = a1->f0x124_32 + 1;
                v15 = v12;
                v5 = v18;
                v11 = 0;
                v16 = v13;
                v9 = 0;
                v10 = 0;
                v17 = v19;
            }
            v21 = v17;
            v8 = v20;
        continue_b24:
            v12 = v15 + *(uint32_u *)v5;
            v11 = v11 + 1;
            v13 = v16 + *(uint32_u *)v14;
            v9 = v9 + *(uint32_u *)v5;
            v5 = v5 + 4;
            v10 = v10 + *(uint32_u *)v14;
            v17 = v21 - 1;
            local_58 = v17;
            local_60 = (uint64_t)v5;
            v14 = v14 + 20;
            v15 = v12;
            v16 = v13;
            v18 = v5;
            v19 = v17;
        } while (v21 != 1);
    }
    if (a1->f0x124_32 == a1->f0x120_32) {
        sub_14177bcf0((void *)a1 + 288, 1);
    }
    *(uint32_u *)(a1->f0x128_64 + ((uint64_t)a1->f0x124_32 << 2)) = v8;
    a1->f0x124_32 = a1->f0x124_32 + 1;
    if (a1->f0x124_32 == a1->f0x120_32) {
        sub_14177bcf0((void *)a1 + 288, 1);
    }
    *(uint32_u *)(a1->f0x128_64 + ((uint64_t)a1->f0x124_32 << 2)) = v9;
    a1->f0x124_32 = a1->f0x124_32 + 1;
    if (a1->f0x124_32 == a1->f0x120_32) {
        sub_14177bcf0((void *)a1 + 288, 1);
    }
    *(uint32_u *)(a1->f0x128_64 + ((uint64_t)a1->f0x124_32 << 2)) = v10;
    a1->f0x124_32 = a1->f0x124_32 + 1;
    if (a1->f0x124_32 == a1->f0x120_32) {
        sub_14177bcf0((void *)a1 + 288, 1);
    }
    *(uint32_u *)(a1->f0x128_64 + ((uint64_t)a1->f0x124_32 << 2)) = v11;
    a1->f0x124_32 = a1->f0x124_32 + 1;
    v22 = (void *)a2->f0x88_64;
    a2->f0x98_32 = a1->f0x124_32 >> 2;
    a2->f0xa0_64 = a1->f0x128_64;
    a2->f0x0_32 = v12;
    a2->f0x4_32 = a1->f0x138_32;
    a2->f0x8_32 = v3;
    a2->f0x44_32 = v13;
    a2->f0x38_32 = a1->f0x13c_32;
    a2->f0x3c_32 = a1->f0x140_32;
    a2->f0x40_32 = a1->f0x144_32;
    a2->f0x80_32 = v4;
    if (v22 == NULL) {
        v23 = v4;
    } else {
        v24 = (void *)sub_141747170();
        v25 = VCALL(v24, 0)(v24, (uint64_t)a1->f0x148_32 << 2, 0) /* likely */;
        if (v25 == 0) {
            return v25;
        }
        if (a1->f0x188_32 != 0) {
            v26 = 0;
            do {
                *(uint32_u *)(v25 + ((uint64_t)*(uint32_u *)(a1->f0x180_64 + ((uint64_t)v26 << 2)) << 2)) = v26;
                v27 = v26 + 1;
                v26 = v27;
            } while (v26 < a1->f0x188_32);
        }
        if (a1->f0x1a8_32 != 0) {
            v28 = 0;
            do {
                v29 = *(uint32_u *)v22;
                v22 = v22 + 4;
                if (v29 == 0) goto continue_b43;
                v30 = v29;
                do {
                    *(uint32_u *)v22 = *(uint32_u *)(v25 + ((uint64_t)*(uint32_u *)v22 << 2));
                    v22 = v22 + 4;
                    v30 = v30 - 1;
                } while (v30 != 0);
            continue_b43:
                v31 = v28 + 1;
                v28 = v31;
            } while (v28 < a1->f0x1a8_32);
        }
        v32 = (void *)sub_141747170();
        v23 = VCALL(v32, 3)(v32, v25) /* likely */;
    }
    if (a1->f0x148_32 == 0) {
        v33 = NULL;
        a2->f0x30_64 = (uint64_t)v33;
        return (v23 & 0xffffffffffffff00) | 1;
    }
    v34 = 0;
    v33 = (void *)a1->f0x180_64;
    v35 = 1;
    do {
        v36 = (uint64_t)v34 << 2;
        v37 = v33 + v36;
        *(uint32_u *)v37 = *(uint32_u *)(a1->f0x170_64 + (uint64_t)*(uint32_u *)v37 * 48 + 44);
        v33 = (void *)a1->f0x180_64;
        v23 = v35;
        v38 = *(uint32_u *)(v33 + v36) == v34 ? (uint32_t)v35 : 0;
        v39 = v34 + 1;
        v34 = v39;
        v35 = v38;
    } while (v34 < a1->f0x148_32);
    if ((uint8_t)v38 != 0) {
        v33 = NULL;
    }
    a2->f0x30_64 = (uint64_t)v33;
    return (v23 & 0xffffffffffffff00) | 1;
}
