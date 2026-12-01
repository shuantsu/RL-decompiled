/* sub_141689880 @ 0x141689880
 * 855 bytes, 56 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168989e (indirect)
 *   0x1416898d1 (indirect)
 *   0x141689929 (indirect)
 *   0x141689970 (indirect)
 *   0x14168998e (indirect)
 *   0x1416899a3 sub_14168b0d0
 *   0x141689a80 (indirect)
 *   0x141689aa5 (indirect)
 *   0x141689acb (indirect)
 *   0x141689b6f (indirect)
 *   0x141689bad (indirect)
 * structure: 27 ifs, 1 switches, 5 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142057f00 g_142057f00 addr
 *   0x142058040 g_142058040 addr
 *   0x142058150 g_142058150 addr
 *   0x142058220 g_142058220 addr
 *   0x1420582d0 g_1420582d0 addr
 *   0x142058350 g_142058350 addr
 *   0x1420583c0 g_1420583c0 addr
 * interface:
 *   signature: i64@rax sub_141689880(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141689270_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141689880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141689880_0) == 48, "");

// 0x141689880 sub_141689880 (855 bytes)
// likely: the result (heuristic)
uint64_t sub_141689880(struct s_141689880_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v13, *v22, *v26, *v28, *v30, *v36, *v38;
    uint64_t v3, v5, v8, v9, v12, v14, v15, v17, v21, v24, v25, v27, v31, v37;
    uint32_t v6, v18, v19, v20, v29, v34, v39;
    uint8_t v10;
    int32_t v11, v16;
    bool v23;
    int64_t v32, v35;
    uint16_t v33;

    v1 = (void *)a1->f0x28_64;
    v2 = v1 + 8;
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        v4 = *(ptr_u *)v1;
    } else {
        v5 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v5 == 0) {
            return v5;
        }
        v4 = *(ptr_u *)v1;
        v3 = *(uint64_u *)v2;
    }
    v6 = (uint32_t)*(uint8_t *)v4 << 8;
    if (v3 != 1) {
        v7 = v4 + 1;
        v8 = v3 - 1;
    } else {
        v9 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v9 == 0) {
            return v9;
        }
        v7 = *(ptr_u *)v1;
        v8 = *(uint64_u *)v2;
    }
    v10 = *(uint8_t *)v7;
    v11 = v6 - 2 + v10;
    v12 = v8 - 1;
    v13 = v7 + 1;
    v14 = v10;
    for (;;) {
        if (v11 < 1) {
            if (v11 != 0) {
                *(uint32_u *)(a1->f0x0_64 + 40) = 12;
                v14 = VCALL(a1, 0)(a1) /* likely */;
            }
            *(ptr_u *)v1 = v13;
            *(uint64_u *)v2 = v12;
            v15 = (v14 & 0xffffffffffffff00) | 1;
            break;
        }
        v16 = v11 - 1;
        if (v12 == 0) {
            v17 = VTCALL(v1, 3)(a1) /* likely */;
            if ((uint8_t)v17 == 0) {
                return (v17 & 0xffffffffffffff00) | 0;
            }
            v13 = *(ptr_u *)v1;
            v12 = *(uint64_u *)v2;
        }
        v18 = *(uint8_t *)v13;
        v19 = v18 >> 4;
        v20 = v18 & 0xf;
        v12 = v12 - 1;
        v13 = v13 + 1;
        *(uint32_u *)(a1->f0x0_64 + 40) = 83;
        *(uint32_u *)(a1->f0x0_64 + 44) = v20;
        *(uint32_u *)(a1->f0x0_64 + 48) = v19;
        VCALL(a1, 1)(a1, 1) /* likely */;
        if (v20 >= 4) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 32;
            *(uint32_u *)(a1->f0x0_64 + 44) = v20;
            VCALL(a1, 0)(a1) /* likely */;
        }
        v21 = (uint64_t)a1 + ((uint64_t)v20 << 3) + 184;
        v22 = *(ptr_u *)v21;
        if (v22 == NULL) {
            v22 = (void *)sub_14168b0d0(a1);
            *(ptr_u *)v21 = v22;
        }
        v23 = v19 == 0;
        if (v23) {
            if (v16 > 63) {
                v24 = 64;
            } else {
                v25 = 64;
                v26 = v22;
                while (v25 != 0) {
                    *(uint16_u *)v26 = 1;
                    v25 = v25 - 1;
                    v26 = v26 + 2;
                }
                v24 = (uint32_t)v16;
            }
        } else if (v16 > 127) {
            v24 = 64;
        } else {
            v27 = 64;
            v28 = v22;
            while (v27 != 0) {
                *(uint16_u *)v28 = 1;
                v27 = v27 - 1;
                v28 = v28 + 2;
            }
            v24 = (uint32_t)(v16 >> 1);
        }
        v29 = v24 - 4;
        if (v29 <= 45) {
            switch ((int64_t)(int32_t)v29) {
            case 0:
                v30 = (void *)&g_1420583c0;
                goto L_b32;
            case 1: case 2: case 3: case 4: case 6: case 7: case 8: case 9: case 10: case 11: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44:
                break;
            case 5:
                v30 = (void *)&g_142058350;
                goto L_b32;
            case 12:
                v30 = (void *)&g_1420582d0;
                goto L_b32;
            case 21:
                v30 = (void *)&g_142058220;
                goto L_b32;
            case 32:
                v30 = (void *)&g_142058150;
                goto L_b32;
            case 45:
                v30 = (void *)&g_142058040;
                goto L_b32;
            default:
                __unreachable();
            }
        }
        v30 = (void *)&g_142057f00;
    L_b32:
        if ((int32_t)v24 < 1) {
            v31 = v24;
        } else {
            v31 = v24;
            v32 = 0;
            do {
                if (v23) {
                    if (v12 == 0) {
                        v17 = VTCALL(v1, 3)(a1, v31) /* likely */;
                        if ((uint8_t)v17 == 0) {
                            return (v17 & 0xffffffffffffff00) | 0;
                        }
                        v13 = *(ptr_u *)v1;
                        v12 = *(uint64_u *)v2;
                        v31 = (uint32_t)v24;
                    }
                    v33 = *(uint8_t *)v13;
                } else {
                    if (v12 == 0) {
                        v17 = VTCALL(v1, 3)(a1, v31) /* likely */;
                        if ((uint8_t)v17 == 0) {
                            return (v17 & 0xffffffffffffff00) | 0;
                        }
                        v13 = *(ptr_u *)v1;
                        v12 = *(uint64_u *)v2;
                    }
                    v34 = (uint32_t)*(uint8_t *)v13 << 8;
                    if (v12 != 1) {
                        v13 = v13 + 1;
                        v12 = v12 - 1;
                    } else {
                        v17 = VTCALL(v1, 3)(a1) /* likely */;
                        if ((uint8_t)v17 == 0) {
                            return (v17 & 0xffffffffffffff00) | 0;
                        }
                        v13 = *(ptr_u *)v1;
                        v12 = *(uint64_u *)v2;
                    }
                    v33 = v34 + *(uint8_t *)v13;
                    v31 = (uint32_t)v24;
                }
                v13 = v13 + 1;
                v12 = v12 - 1;
                v35 = v32 + 1;
                *(uint16_u *)(v22 + ((int64_t)*(int32_u *)(v30 + (v32 << 2)) << 1)) = v33;
                v32 = v35;
            } while (v32 < (int32_t)v31);
        }
        if (*(int32_u *)(a1->f0x0_64 + 124) < 2) goto continue_b50;
        v36 = v22 + 4;
        v37 = 8;
        do {
            v38 = (void *)a1->f0x0_64;
            *(uint32_u *)(v38 + 44) = *(uint16_u *)(v36 - 4);
            *(uint32_u *)(v38 + 48) = *(uint16_u *)(v36 - 2);
            *(uint32_u *)(v38 + 52) = *(uint16_u *)v36;
            *(uint32_u *)(v38 + 56) = *(uint16_u *)(v36 + 2);
            *(uint32_u *)(v38 + 60) = *(uint16_u *)(v36 + 4);
            *(uint32_u *)(v38 + 64) = *(uint16_u *)(v36 + 6);
            *(uint32_u *)(v38 + 68) = *(uint16_u *)(v36 + 8);
            *(uint32_u *)(v38 + 72) = *(uint16_u *)(v36 + 10);
            *(uint32_u *)(a1->f0x0_64 + 40) = 95;
            VCALL(a1, 1)(a1, 2) /* likely */;
            v36 = v36 + 16;
            v37 = v37 - 1;
        } while (v37 != 0);
        v31 = (uint32_t)v24;
    continue_b50:
        v39 = v16 - (uint32_t)v31;
        v11 = v23 ? v39 : v39 - (uint32_t)v31;
        v14 = v39;
    }
    return v15;
}
