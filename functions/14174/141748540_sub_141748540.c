/* sub_141748540 @ 0x141748540
 * 1260 bytes, 54 blocks, 333 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb26c
 * calls:
 *   0x141748565 sub_141746350
 *   0x14174858c sub_141767680
 *   0x14174861e sub_141767350
 *   0x141748632 sub_1417673a0
 *   0x141748644 sub_141767350
 *   0x141748658 sub_1417673a0
 *   0x141748667 sub_141767350
 *   0x141748676 sub_141767350
 *   0x14174868c sub_1417675d0
 *   0x1417486bd (indirect)
 *   0x1417486f0 sub_141767310
 *   0x141748711 sub_1417675d0
 *   0x141748729 sub_141767550
 *   0x14174873d sub_141767890
 *   0x14174874d sub_141767350
 *   0x141748766 sub_1417678c0
 *   0x141748775 sub_141767350
 *   0x141748784 sub_141767350
 *   0x14174879d sub_141767550
 *   0x1417487cc (indirect)
 *   0x1417487da sub_14176fdb0
 *   0x1417487ee sub_1417673a0
 *   0x141748802 sub_1417673a0
 *   0x141748816 sub_1417673a0
 *   0x14174882a sub_1417673a0
 *   0x14174883e sub_1417673a0
 *   0x141748852 sub_1417673a0
 *   0x141748866 sub_1417673a0
 *   0x14174887a sub_1417673a0
 *   0x14174888e sub_1417673a0
 *   0x1417488a2 sub_1417673a0
 *   0x1417488b6 sub_1417673a0
 *   0x1417488be sub_141748a40
 *   0x1417488d6 sub_1417673a0
 *   0x1417488eb sub_1417675d0
 *   0x141748900 sub_1417675d0
 *   0x14174890f sub_1417673a0
 *   0x14174892b sub_141762fc0
 *   0x1417489a9 sub_141767350
 *   0x1417489bc (indirect)
 *   0x1417489ca sub_141767350
 *   0x1417489f0 sub_14176eb50
 *   0x1417489fe sub_14176f950
 *   0x141748a0c sub_14176eb60
 * structure: 27 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423ab96c g_1423ab96c read 4
 * interface:
 *   signature: i8@rax sub_141748540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071118; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x30_32, f0x34_32, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x78_64, f0x80_64, f0x90_64, f0x98_8, f0x98_32, f0x9c_32, … (29 in all) */

struct s_141748540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748540_32) == 24, "");

// 0x141748540 sub_141748540 (1260 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int8_t sub_141748540(struct class_142071118 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v11, v26, v27, v28, v29, v30, v31, v34, v35, v36, v37, v38;
    uint32_t v3, v4, v5, v7, v8, v10, v13, v15, v16, v17, v19, v20, v22, v23, v33, v39;
    void *v6, *v9, *v12, *v14, *v18, *v21, *v24, *v25;
    struct s_141748540_32 *v32;
    uint64_t local_38;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    local_38 = 0xfffffffffffffffe;
    v1 = sub_141746350();
    v2 = sub_141767680(77, ((uint64_t)a2 & 0xffffffffffffff00) | 69, 83, 72, *(uint32_u *)&g_1423ab96c, (uint8_t)v1, a2) /* likely */;
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = a1->f0x78_64 != 0;
    v4 = a1->f0x80_64 == 0 ? v3 : v3 | 2;
    v5 = ((uint8_t)a1->f0x98_32 & 4) == 0 ? v4 : v4 | 4;
    v6 = (void *)a1->f0x18_64;
    v7 = a1->f0xc_32;
    if (v7 == 0) {
        v8 = v5 | 8;
    } else {
        v9 = v6 + 8;
        v10 = 0;
        v11 = v7;
        do {
            v12 = v9 - 8;
            v13 = *(uint32_u *)v12 > v10 ? *(uint32_u *)v12 : v10;
            v14 = v9 - 4;
            v15 = *(uint32_u *)v14 > v13 ? *(uint32_u *)v14 : v13;
            v16 = *(uint32_u *)v9 > v15 ? *(uint32_u *)v9 : v15;
            v9 = v9 + 12;
            v10 = v16;
            v11 = v11 - 1;
        } while (v11 != 0);
        if (v16 < 256) {
            v8 = v5 | 8;
        } else if (v16 > 0xffff) {
            v8 = v5;
        } else {
            v8 = v5 | 0x10;
        }
    }
    sub_141767350(v8, (uint8_t)v1, a2);
    sub_1417673a0(a1->f0x9c_32, (uint8_t)v1, a2);
    sub_141767350(a1->f0xfc_32, (uint8_t)v1, a2);
    sub_1417673a0(a1->f0x100_32, (uint8_t)v1, a2);
    sub_141767350(a1->f0x8_32, (uint8_t)v1, a2);
    sub_141767350(a1->f0xc_32, (uint8_t)v1, a2);
    sub_1417675d0(a1->f0x10_64, a1->f0x8_32 * 3, (uint8_t)v1, a2);
    v17 = a1->f0xc_32;
    if (((uint8_t)v8 & 8) == 0) {
        if (((uint8_t)v8 & 0x10) == 0) {
            sub_1417675d0(a1->f0x18_64, v17 * 3, (uint8_t)v1, a2);
        } else {
            v18 = (void *)a1->f0x18_64;
            if (v17 * 3 != 0) {
                v19 = 0;
                do {
                    sub_141767310(*(uint16_u *)(v18 + ((uint64_t)v19 << 2)), (uint8_t)v1, a2);
                    v20 = v19 + 1;
                    v19 = v20;
                } while (v19 < a1->f0xc_32 * 3);
            }
        }
    } else {
        v21 = (void *)a1->f0x18_64;
        if (v17 * 3 != 0) {
            v22 = 0;
            do {
                VCALL(a2, 7)(a2, *(uint8_t *)(v21 + ((uint64_t)v22 << 2))) /* likely */;
                v23 = v22 + 1;
                v22 = v23;
            } while (v22 < a1->f0xc_32 * 3);
        }
    }
    v24 = (void *)a1->f0x78_64;
    if (v24 != NULL) {
        sub_141767550(v24, a1->f0xc_32, (uint8_t)v1, a2);
    }
    v25 = (void *)a1->f0x80_64;
    if (v25 != NULL) {
        v26 = sub_141767890(v25, a1->f0xc_32);
        sub_141767350((uint32_t)v26, (uint8_t)v1, a2);
        sub_1417678c0((uint32_t)v26, a1->f0xc_32, a1->f0x80_64, a2, (uint8_t)v1);
    }
    sub_141767350(a1->f0x30_32, (uint8_t)v1, a2);
    sub_141767350(a1->f0x34_32, (uint8_t)v1, a2);
    if (a1->f0x30_32 != 0) {
        sub_141767550(a1->f0x38_64, a1->f0xc_32, (uint8_t)v1, a2);
    }
    v27 = a1->f0x40_64;
    if (a1->f0x34_32 > 255) {
        if (v27 != 0) {
            v28 = a1->f0xc_32 << 1;
            VCALL(a2, 12)(a2, v27, v28) /* likely */;
        }
    } else if (v27 != 0) {
        v29 = a1->f0xc_32;
        VCALL(a2, 12)(a2, v27, v29) /* likely */;
    }
    sub_14176fdb0(a1->f0x50_64, (uint8_t)v1, a2);
    sub_1417673a0(a1->f0xf4_32, (uint8_t)v1, a2);
    sub_1417673a0(a1->f0xe4_32, (uint8_t)v1, a2);
    sub_1417673a0(a1->f0xe8_32, (uint8_t)v1, a2);
    sub_1417673a0(a1->f0xec_32, (uint8_t)v1, a2);
    sub_1417673a0(a1->f0xf0_32, (uint8_t)v1, a2);
    sub_1417673a0(a1->f0xcc_32, (uint8_t)v1, a2);
    sub_1417673a0(a1->f0xd0_32, (uint8_t)v1, a2);
    sub_1417673a0(a1->f0xd4_32, (uint8_t)v1, a2);
    sub_1417673a0(a1->f0xd8_32, (uint8_t)v1, a2);
    sub_1417673a0(a1->f0xdc_32, (uint8_t)v1, a2);
    sub_1417673a0(a1->f0xe0_32, (uint8_t)v1, a2);
    v30 = sub_141748a40(a1);
    if (v30 == 0) {
        sub_1417673a0(-1.0f, (uint8_t)v1, a2);
    } else {
        sub_1417673a0(*(uint32_u *)v30, (uint8_t)v1, a2);
        sub_1417675d0(v30 + 4, 9, (uint8_t)v1, a2);
        sub_1417675d0(v30 + 40, 3, (uint8_t)v1, a2);
    }
    if (a1->f0x48_64 == 0) {
        sub_141767350(0, (uint8_t)v1, a2, /*out rax*/ &v31);
    } else {
        if (a1->f0x90_64 == 0) {
            sub_141762fc0((void *)a1 + 8);
        }
        v32 = (struct s_141748540_32 *)a1->f0x90_64;
        if (v32 != NULL) {
            v33 = v32->f0xc_32;
            if (v33 == a1->f0xc_32 && v33 != 0) {
                v34 = 0;
                do {
                    v35 = v32->f0x10_64 + v34 * 12;
                    if ((uint8_t)(*(uint32_u *)v35 >> 31) != 0) {
                        v36 = a1->f0x48_64 + v34;
                        *(uint8_t *)v36 = *(uint8_t *)v36 | 8;
                    }
                    if ((uint8_t)(*(uint32_u *)(v35 + 4) >> 31) != 0) {
                        v37 = a1->f0x48_64 + v34;
                        *(uint8_t *)v37 = *(uint8_t *)v37 | 0x10;
                    }
                    if ((uint8_t)(*(uint32_u *)(v35 + 8) >> 31) != 0) {
                        v38 = a1->f0x48_64 + v34;
                        *(uint8_t *)v38 = *(uint8_t *)v38 | 0x20;
                    }
                    v39 = (uint32_t)v34 + 1;
                    v34 = v39;
                } while (v39 < v32->f0xc_32);
            }
        }
        sub_141767350(a1->f0xc_32, (uint8_t)v1, a2);
        VCALL(a2, 12)(a2, a1->f0x48_64, a1->f0xc_32, /*out rax*/ &v31) /* likely */;
    }
    if ((a1->f0x98_8 & 4) != 0 && a1->f0xfc_32 != 255) {
        sub_14176eb50(shadow_2, (void *)a1 + 8);
        sub_14176f950(shadow_2, /*out rax*/ &v31);
        sub_14176eb60();
    }
    return (v31 & 0xffffffffffffff00) | 1;
}
