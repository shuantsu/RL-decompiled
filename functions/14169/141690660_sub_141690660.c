/* sub_141690660 @ 0x141690660
 * 1517 bytes, 61 blocks, 367 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169071d (indirect)
 *   0x141690785 (indirect)
 *   0x1416907d0 (indirect)
 *   0x141690876 sub_141690270
 *   0x141690891 sub_141690270
 *   0x14169090b (indirect)
 *   0x141690964 sub_141690270
 *   0x141690986 sub_141690270
 * structure: 24 ifs, 1 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142057b70 g_142057b70 read|addr|indexed 4
 *   0x142057c70 g_142057c70 read|addr|indexed 4
 *   0x142057d40 g_142057d40 read|addr|indexed 4
 *   0x142057dd0 g_142057dd0 read|addr|indexed 4
 *   0x142057e40 g_142057e40 read|addr|indexed 4
 *   0x142057e80 g_142057e80 read|addr|indexed 4
 *   0x142057ea8 g_142057ea8 read|addr|indexed 4
 * interface:
 *   signature: void sub_141690660(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141690660_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141690660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[112];
    uint8_t f0x128_8;
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[50];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[56];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[44];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[40];
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint32_t f0x200_32;
    uint8_t _pad_0x204[12];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[52];
    uint64_t f0x248_64; /* struct s_141690660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141690660_0) == 592, "");

struct s_141690660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141690660_32) == 96, "");

struct s_141690660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141690660_33) == 8, "");

struct s_141690660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141690660_34) == 28, "");

struct s_141690660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141690660_35) == 28, "");

struct s_141690660_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141690660_36) == 53, "");

// 0x141690660 sub_141690660 (1517 bytes)
// likely: that there is no result (heuristic)
void sub_141690660(struct s_141690660_0 *a1)
{
    struct s_141690660_32 *v1;
    void *v2, *v3, *v9, *v10, *v21, *v26, *v33, *v34;
    int32_t v4, v8, v11, v16, v17, v18, v22, v23, v25, v27, v28, v29, v30, v35, v40;
    struct s_141690660_35 *v5;
    uint64_t v6, v7, v24, v31, v32, v37, v38, v39;
    struct s_141690660_36 *v12;
    uint32_t v13, v14, v15, v20;
    bool v19;
    struct s_141690660_34 *v36;

    v1 = (struct s_141690660_32 *)a1->f0x248_64;
    if (a1->f0x129_8 == 0) {
        if (a1->f0x1f4_32 != 0 || a1->f0x1fc_32 != 0 || a1->f0x200_32 != 0 || ((a1->f0x128_8 != 0 || (int32_t)a1->f0x1f8_32 <= 63) && a1->f0x1f8_32 != a1->f0x210_32)) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 125;
            VCALL(a1, 1)(a1, 0xffffffff) /* likely */;
        }
        v1->f0x8_64 = a1->f0x210_32 != 63 ? (uint64_t)sub_14168f9e0 : (uint64_t)sub_14168e9f0;
        if ((int32_t)a1->f0x198_32 >= 1) {
            v2 = (void *)a1 + 416;
            v3 = (void *)v1 + 28;
            v4 = 0;
            do {
                v5 = *(ptr_u *)v2;
                v6 = (int32_t)v5->f0x14_32;
                sub_141690270(a1, 1, v6, (void *)v1 + 96 + (v6 << 3));
                if (a1->f0x210_32 != 0) {
                    v7 = (int32_t)v5->f0x18_32;
                    sub_141690270(a1, 0, v7, (void *)v1 + 128 + (v7 << 3));
                }
                *(uint32_u *)v3 = 0;
                v8 = v4 + 1;
                v2 = v2 + 8;
                v3 = v3 + 4;
                v4 = v8;
            } while (v4 < (int32_t)a1->f0x198_32);
        }
        if ((int32_t)a1->f0x1c8_32 >= 1) {
            v9 = (void *)v1 + 320;
            v10 = (void *)v1 + 240;
            v11 = 0;
            do {
                v12 = *(ptr_u *)((void *)a1 + ((int64_t)*(int32_u *)((void *)a1 - (uint64_t)v1 + (uint64_t)v9 + 140) << 3) + 416);
                *(uint64_u *)(v10 - 80) = *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v12->f0x14_32 << 3) + 96);
                *(uint64_u *)v10 = *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v12->f0x18_32 << 3) + 128);
                if (v12->f0x34_8 == 0) {
                    *(uint32_u *)v9 = 0;
                } else {
                    v13 = a1->f0x210_32;
                    v14 = v12->f0x28_32;
                    v15 = v12->f0x24_32;
                    if (v13 <= 48) {
                        switch ((int64_t)(int32_t)v13) {
                        case 0:
                            *(uint32_u *)v9 = 1;
                            goto continue_141690c06;
                        case 1: case 2: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47:
                            break;
                        case 3:
                            *(uint32_u *)v9 = *(uint32_u *)(g_142057ea8 + (((int32_t)((v15 - 1 > 1 ? 2 : v15) - 1) + ((int64_t)(int32_t)((v14 - 1 > 1 ? 2 : v14) - 1) << 1)) << 2)) + 1;
                            goto continue_141690c06;
                        case 8:
                            *(uint32_u *)v9 = *(uint32_u *)(g_142057e80 + (((int64_t)(int32_t)((v14 - 1 > 2 ? 3 : v14) - 1) * 3 + (int32_t)((v15 - 1 > 2 ? 3 : v15) - 1)) << 2)) + 1;
                            goto continue_141690c06;
                        case 15:
                            *(uint32_u *)v9 = *(uint32_u *)(g_142057e40 + (((int32_t)((v15 - 1 > 3 ? 4 : v15) - 1) + ((int64_t)(int32_t)((v14 - 1 > 3 ? 4 : v14) - 1) << 2)) << 2)) + 1;
                            goto continue_141690c06;
                        case 24:
                            *(uint32_u *)v9 = *(uint32_u *)(g_142057dd0 + (((int64_t)(int32_t)((v14 - 1 > 4 ? 5 : v14) - 1) * 5 + (int32_t)((v15 - 1 > 4 ? 5 : v15) - 1)) << 2)) + 1;
                            goto continue_141690c06;
                        case 35:
                            *(uint32_u *)v9 = *(uint32_u *)(g_142057d40 + (((int32_t)((v15 - 1 > 5 ? 6 : v15) - 1) + (int64_t)(int32_t)((v14 - 1 > 5 ? 6 : v14) - 1) * 6) << 2)) + 1;
                            goto continue_141690c06;
                        case 48:
                            *(uint32_u *)v9 = *(uint32_u *)(g_142057c70 + (((int64_t)(int32_t)((v14 - 1 > 6 ? 7 : v14) - 1) * 7 + (int32_t)((v15 - 1 > 6 ? 7 : v15) - 1)) << 2)) + 1;
                            goto continue_141690c06;
                        default:
                            __unreachable();
                        }
                    }
                    *(uint32_u *)v9 = *(uint32_u *)(g_142057b70 + (((int32_t)((v15 - 1 > 7 ? 8 : v15) - 1) + ((int64_t)(int32_t)((v14 - 1 > 7 ? 8 : v14) - 1) << 3)) << 2)) + 1;
                }
            continue_141690c06:
                v16 = v11 + 1;
                v9 = v9 + 4;
                v10 = v10 + 8;
                v11 = v16;
            } while (v11 < (int32_t)a1->f0x1c8_32);
        }
    } else {
        v17 = a1->f0x1f4_32;
        if (v17 != 0) {
            v18 = a1->f0x1f8_32;
            if (v18 < v17 || v18 > (int32_t)a1->f0x210_32) goto L_1416906dd;
            v19 = a1->f0x198_32 == 1;
        } else {
            v19 = a1->f0x1f8_32 == (uint32_t)v17;
        }
        if (v19) {
            v20 = a1->f0x1fc_32;
            if ((v20 == 0 || v20 - 1 == a1->f0x200_32) && (int32_t)a1->f0x200_32 < 14) goto L_b11;
        }
    L_1416906dd:
        *(uint32_u *)(a1->f0x0_64 + 40) = 17;
        *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x1f4_32;
        *(uint32_u *)(a1->f0x0_64 + 48) = a1->f0x1f8_32;
        *(uint32_u *)(a1->f0x0_64 + 52) = a1->f0x1fc_32;
        *(uint32_u *)(a1->f0x0_64 + 56) = a1->f0x200_32;
        VCALL(a1, 0)(a1) /* likely */;
    L_b11:
        if ((int32_t)a1->f0x198_32 >= 1) {
            v21 = (void *)a1 + 416;
            v22 = 0;
            do {
                v23 = *(uint32_u *)(*(uint64_u *)v21 + 4);
                v24 = ((int64_t)v23 << 8) + a1->f0xb0_64;
                if (a1->f0x1f4_32 != 0 && *(int32_u *)v24 <= -1) {
                    *(uint32_u *)(a1->f0x0_64 + 40) = 118;
                    *(uint32_u *)(a1->f0x0_64 + 44) = v23;
                    *(uint32_u *)(a1->f0x0_64 + 48) = 0;
                    VCALL(a1, 1)(a1, 0xffffffff) /* likely */;
                }
                v25 = a1->f0x1f4_32;
                if (v25 > (int32_t)a1->f0x1f8_32) goto continue_b21;
                v26 = (void *)(v24 + ((int64_t)v25 << 2));
                v27 = v25;
                do {
                    v28 = *(uint32_u *)v26;
                    if (a1->f0x1fc_32 != (uint32_t)(v28 < 0 ? 0 : v28)) {
                        *(uint32_u *)(a1->f0x0_64 + 40) = 118;
                        *(uint32_u *)(a1->f0x0_64 + 44) = v23;
                        *(uint32_u *)(a1->f0x0_64 + 48) = v27;
                        VCALL(a1, 1)(a1, 0xffffffff) /* likely */;
                    }
                    v29 = v27 + 1;
                    *(uint32_u *)v26 = a1->f0x200_32;
                    v26 = v26 + 4;
                    v27 = v29;
                } while (v27 <= (int32_t)a1->f0x1f8_32);
            continue_b21:
                v30 = v22 + 1;
                v21 = v21 + 8;
                v22 = v30;
            } while (v22 < (int32_t)a1->f0x198_32);
        }
        if (a1->f0x1fc_32 != 0) {
            v31 = (uint64_t)sub_14168f170;
            v32 = (uint64_t)sub_14168f8c0;
        } else {
            v31 = (uint64_t)sub_14168eed0;
            v32 = (uint64_t)sub_14168f640;
        }
        v1->f0x8_64 = a1->f0x1f4_32 == 0 ? v32 : v31;
        if ((int32_t)a1->f0x198_32 >= 1) {
            v33 = (void *)a1 + 416;
            v34 = (void *)v1 + 28;
            v35 = 0;
            do {
                v36 = *(ptr_u *)v33;
                if (a1->f0x1f4_32 != 0) {
                    v37 = (int32_t)v36->f0x18_32;
                    v38 = v37 << 3;
                    sub_141690270(a1, 0, v37, (void *)v1 + 56 + v38);
                    v1->f0x58_64 = *(uint64_u *)((void *)v1 + v38 + 56);
                } else if (a1->f0x1fc_32 == 0) {
                    v39 = (int32_t)v36->f0x14_32;
                    sub_141690270(a1, 1, v39, (void *)v1 + 56 + (v39 << 3));
                }
                *(uint32_u *)v34 = 0;
                v40 = v35 + 1;
                v33 = v33 + 8;
                v34 = v34 + 4;
                v35 = v40;
            } while (v35 < (int32_t)a1->f0x198_32);
        }
        v1->f0x18_32 = 0;
    }
    v1->f0x10_64 = 0;
    v1->f0x2c_8 = 0;
    v1->f0x30_32 = a1->f0x15c_32;
    return;
}
