/* sub_141088ab0 @ 0x141088ab0
 * 882 bytes, 48 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141088ad2 sub_141088e30
 *   0x141088b47 sub_141088e30
 *   0x141088b95 _errno (import)
 *   0x141088c88 (indirect)
 *   0x141088d3d (indirect)
 *   0x141088ddf _errno (import)
 *   0x141088ded _errno (import)
 * structure: 23 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518ed8 g_142518ed8 read|addr|indexed 8
 *   0x142518ee0 g_142518ee0 read|addr|indexed 8
 *   0x142518f20 g_142518f20 read|addr|indexed 8
 *   0x142518f30 g_142518f30 read|addr|indexed 8
 *   0x142518f38 g_142518f38 read|addr|indexed 8
 *   0x142518f48 g_142518f48 read|addr|indexed 8
 *   0x142519350 g_142519350 read|addr|indexed 8
 *   0x142519b40 g_142519b40 read 8
 *   0x142519b48 g_142519b48 read|write 8
 * interface:
 *   signature: i64@rax sub_141088ab0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141088e30_1; /* likely: accessed elsewhere (types.h) */

struct s_141088ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* struct s_141088ab0_33 * */
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_141088ab0_32 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141088ab0_32) == 96, "");

struct s_141088ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3304];
    uint64_t f0xce8_64;
    uint8_t _pad_0xcf0[9248];
    uint64_t f0x3110_64; /* struct s_141088ab0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141088ab0_33) == 12568, "");

// 0x141088ab0 sub_141088ab0 (882 bytes)
// likely: the result (heuristic)
uint64_t sub_141088ab0(uint64_t a1, struct s_141088e30_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v24, v25, v26, v27, v30, v31, v32, v34, v35;
    struct s_141088ab0_32 *v23, *v29;
    struct s_141088ab0_33 *v28;
    bool v33;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    v1 = (int32_t)a1;
    if (a3 > 16) {
        if (a3 > 128) {
            v2 = a1;
            v3 = 128;
        } else {
            v2 = v1 * 1592;
            if (a4 + 128 >= *(uint64_u *)(g_142519350 + v2)) {
                v3 = 128;
            } else {
                if (a4 == 0) {
                    v3 = 128;
                } else {
                    v3 = (a4 + 127) & 0xffffffffffffff80;
                }
                if (v3 <= a3 + a4) {
                    a4 = v3;
                    return sub_141088e30((uint32_t)a1, a2, a4);
                }
            }
        }
        v4 = v1 * 1592;
        v5 = a3 - 1;
        v6 = v4 + (uint64_t)g_142518f20;
        v7 = *(uint64_u *)v6;
        if (a3 <= v7) {
            v8 = sub_141088e30((uint32_t)a1, a2, a3 + a4);
            if ((v8 & v5) != 0) {
                v8 = (v8 & -a3) + a3;
                v9 = (*(uint64_u *)(g_142518f48 + v4) & v8) + 40;
                *(uint32_u *)v9 = *(uint32_u *)v9 | 4;
            }
            return v8;
        }
        if ((a3 & v5) == 0) {
            v10 = v4 + (uint64_t)g_142518f38;
            v11 = *(uint64_u *)v10;
            if (a3 < v11) {
                v12 = a3 / v7;
                v13 = (uint64_t)((a4 & (v7 - 1)) != 0) + 1 + a4 / v7;
                v14 = v12 <= v13 ? v13 : v12 + 1;
                v15 = v11 / v7;
                local_40 = (v15 << 1 >= v14 << 1 ? v15 : v14) << 1;
                for (;;) {
                    v16 = *(uint64_u *)v10;
                    shadow_2 = 0;
                    v17 = v14 * *(uint64_u *)v6;
                    if (v17 < v16 || v16 <= *(uint64_u *)(g_142518f30 + v4)) {
                        v16 = 0;
                    }
                    v18 = v16 + v17;
                    do {
                        v19 = *(uint64_u *)&g_142519b48;
                        v20 = *(uint64_u *)&g_142519b40;
                        v21 = v18 + v19;
                        if (v20 == 0 || v20 >= v21) goto continue_141088c70;
                    L_b44:
                        *(uint32_u *)_errno() /* likely */ = 12;
                        return 0;
                    continue_141088c70:
                        v22 = *(uint64_u *)&g_142519b48;
                        *(uint64_u *)&g_142519b48 = v19 == v22 ? v21 : v22;
                    } while (v19 != v22);
                    v23 = (struct s_141088ab0_32 *)((fn_t)*(uint64_u *)(g_142518ed8 + v4))(v18, &shadow_2, v21) /* likely */;
                    if (v23 == NULL) goto L_b44;
                    if (v16 == 0) {
                        v24 = 0;
                    } else {
                        v25 = v16 - (~*(uint64_u *)(g_142518f48 + v4) & (uint64_t)v23);
                        v23 = (void *)v23 + v25;
                        v24 = v25 >> 3;
                    }
                    if (v23 == NULL) goto L_b44;
                    v26 = (uint64_t)v23 + 128;
                    if ((v5 & v26) != 0) {
                        v26 = (v26 & -a3) + a3;
                    }
                    v27 = *(uint64_u *)v10;
                    if (v26 - (uint64_t)v23 < v27 && v26 + a4 <= (uint64_t)v23 + v17 && (*(uint64_u *)(g_142518f48 + v4) & v26) == (uint64_t)v23) {
                        v28 = (struct s_141088ab0_33 *)shadow_1;
                        v23->f0x40_64 = (uint64_t)v28;
                        v23->f0xc_32 = 0xffffffff;
                        v23->f0x2c_32 = v14;
                        v23->f0x3c_32 = v24;
                        v23->f0x58_64 = shadow_2;
                        v29 = (struct s_141088ab0_32 *)v28->f0x3110_64;
                        if (v29 != NULL) {
                            v29->f0x50_64 = (uint64_t)v23;
                        }
                        v23->f0x48_64 = v28->f0x3110_64;
                        v28->f0x3110_64 = (uint64_t)v23;
                        v28->f0xce8_64 = v28->f0xce8_64 + 1;
                        break;
                    }
                    if (v17 == 0 || v24 == 0) {
                        v30 = v17;
                    } else {
                        v30 = v27 + v17;
                        v23 = (void *)v23 + (int32_t)-(uint32_t)(v24 << 3);
                    }
                    ((fn_t)*(uint64_u *)(g_142518ee0 + v4))(v23, v17, shadow_2, v30) /* likely */;
                    if (v30 != 0) {
                        v31 = *(uint64_u *)&g_142519b48;
                        v32 = *(uint64_u *)&g_142519b48;
                        v33 = v31 == v32;
                        *(uint64_u *)&g_142519b48 = v33 ? v31 - v30 : v32;
                        if (!v33) {
                            do {
                                v34 = *(uint64_u *)&g_142519b48;
                                v35 = *(uint64_u *)&g_142519b48;
                                *(uint64_u *)&g_142519b48 = v34 == v35 ? v34 - v30 : v35;
                            } while (v34 != v35);
                        }
                    }
                    v14 = v14 + 1;
                    if (v14 > local_40) {
                        *(uint32_u *)_errno() /* likely */ = 22;
                        return 0;
                    }
                }
                return v26;
            }
        }
        *(uint32_u *)_errno(v2, a2, v3, v7) /* likely */ = 22;
        return 0;
    }
    return sub_141088e30((uint32_t)a1, a2, a4);
}
