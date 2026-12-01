/* sub_140c2f450 @ 0x140c2f450
 * 853 bytes, 46 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2f4e8 QueryPerformanceCounter (import)
 *   0x140c2f52c sub_140c1ac40
 *   0x140c2f595 (indirect)
 *   0x140c2f5b0 ordinal_15 (import)
 *   0x140c2f5d6 sub_140398300
 *   0x140c2f5fa sub_1403c4d50
 *   0x140c2f62e sub_140396550
 *   0x140c2f643 sub_140324820
 *   0x140c2f659 sub_140324820
 *   0x140c2f666 __security_check_cookie
 *   0x140c2f6af sub_140c1ac40
 *   0x140c2f761 sub_140c2f110
 *   0x140c2f772 sub_140c2e690
 *   0x140c2f783 sub_140c2e9a0
 * structure: 22 ifs, 0 switches, 2 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d81020 u"Beacon (%s) unknown packet type (%d) received from client (%..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * interface:
 *   signature: i64@rax sub_140c2f450(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c2f450_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140c2f450_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    union { uint64_t f0x78_64; double f0x78_f64; };
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f450_3) == 132, "");

struct s_140c2f450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f450_0) == 164, "");

struct s_140c2f450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f450_32) == 8, "");

struct s_140c2f450_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f450_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2f450 sub_140c2f450 (853 bytes)
// likely: the result (heuristic)
uint64_t sub_140c2f450(struct s_140c2f450_0 *a1, uint64_t a2, int64_t a3, struct s_140c2f450_3 *a4)
{
    uint64_t r14; // = r14 at entry
    int64_t v1, v2, v5, v6, v13, v34;
    int32_t v3, v4, v10, v12, v15, v17, v31, v32;
    double v7;
    uint32_t v8, v9, v25;
    uint128_t v11, v14, v16;
    uint64_t v18, v26, v28, v29, v30;
    void *v19;
    struct s_140c2f450_32 *v20;
    uint8_t v21, v22, v23, v24, v33;
    struct s_140c2f450_33 *v27;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];

    local_a8 = a2;
    local_a0 = a3;
    local_98 = 0;
    local_90 = 0;
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)a3 - (uint32_t)v1;
        v4 = v3 < 1 ? 0 : v3;
        v5 = v2 + 1;
        v6 = (int32_t)a3;
        if (v5 > v6) {
            local_90 = 1;
            v5 = v2;
            r14 = (r14 & 0xffffffffffffff00) | 0;
        } else {
            v6 = local_a8;
            r14 = *(uint8_t *)(v2 + v6);
            local_98 = v5;
            v1 = v5;
        }
        if (a4->f0x60_8 == 3) {
            if (local_90 == 0) {
                QueryPerformanceCounter(&local_88, v5, a3, v1) /* likely */;
                v7 = (double)(int64_t)local_88 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a4->f0x78_f64;
                if (!(v7 >= as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0xa0_32)))) {
                    v8 = a4->f0x68_32;
                    v9 = a4->f0x64_32;
                    v10 = v9 - v8;
                    if ((uint8_t)r14 != 9) {
                        v6 = sub_140c1ac40(a1, a4);
                        v5 = local_98;
                        a3 = local_a0;
                        v1 = (uint32_t)v5;
                    } else {
                        if (v10 > v4) {
                            a4->f0x68_32 = v8 + v4;
                            v5 = local_98;
                            a3 = local_a0;
                            local_90 = 1;
                            v11 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)a4->f0x68_32));
                            v12 = f32_to_i32_trunc(as_f32((uint32_t)v_fconvert64to32x2(insert128(v11, as_u64(as_f64((uint64_t)v11) / v7), 0, 64))));
                            a4->f0x80_32 = v12;
                            v6 = (uint32_t)v12;
                        } else {
                            a4->f0x68_32 = v9;
                            sub_140c1ac40(a1, a4);
                            v13 = local_98;
                            v5 = v10 + v13;
                            a3 = (int32_t)local_a0;
                            if (v5 >= a3) {
                                local_90 = 1;
                                v14 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)a4->f0x68_32));
                                v15 = f32_to_i32_trunc(as_f32((uint32_t)v_fconvert64to32x2(insert128(v14, as_u64(as_f64((uint64_t)v14) / v7), 0, 64))));
                                a4->f0x80_32 = v15;
                                v6 = (uint32_t)v15;
                                v1 = (uint32_t)v13;
                                v5 = v13;
                                goto L_b10;
                            }
                            local_98 = v5;
                            v16 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)a4->f0x68_32));
                            v17 = f32_to_i32_trunc(as_f32((uint32_t)v_fconvert64to32x2(insert128(v16, as_u64(as_f64((uint64_t)v16) / v7), 0, 64))));
                            a4->f0x80_32 = v17;
                            v6 = (uint32_t)v17;
                        }
                        v1 = (uint32_t)v5;
                    }
                } else {
                    a4->f0x60_8 = 6;
                    v6 = sub_140c1ac40(a1, a4);
                    v5 = local_98;
                    a3 = local_a0;
                    v1 = (uint32_t)v5;
                }
            }
        L_b10:
            if (a4->f0x60_8 == 3) {
                v2 = v5;
                goto L_b44;
            }
        }
        if (local_90 != 0) break;
        if ((uint8_t)r14 == 1) {
            v6 = sub_140c2e9a0(a1, &local_a8, a4);
            v5 = local_98;
            a3 = local_a0;
        } else if ((uint8_t)r14 == 2) {
            v6 = sub_140c2e690(a1, &local_a8, a4);
            v5 = local_98;
            a3 = local_a0;
        } else {
            if ((uint8_t)r14 == 3) {
                v6 = sub_140c2f110(a1, &local_a8, a4);
                v2 = local_98;
                a3 = local_a0;
                v1 = (uint32_t)v2;
                goto L_b44;
            }
            if ((uint8_t)r14 != 9) {
                if ((uint8_t)r14 == 10) {
                    v2 = v5;
                    goto L_b44;
                }
                v18 = a4->f0x0_64;
                v19 = (void *)a4->f0x50_64;
                v20 = (struct s_140c2f450_32 *)VCALL(v19, 17)(v19, local_68, a3, v1) /* likely */;
                v21 = v20->f0x4_8;
                v22 = v20->f0x5_8;
                v23 = v20->f0x6_8;
                v24 = v20->f0x7_8;
                v25 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v20->f0x2_16) /* likely */;
                sub_140398300(&local_88, u"%i.%i.%i.%i:%i", v21, v22, v23, v24, v25) /* likely */;
                v26 = *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0;
                v27 = (struct s_140c2f450_33 *)sub_1403c4d50((void *)a1 + 132, &local_78);
                if (v27->f0x8_32 == 0) {
                    v28 = (uint64_t)&g_141a682c0;
                } else {
                    v28 = v27->f0x0_64;
                }
                v6 = sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) unknown packet type (%d) received from client (%s) (PlayerNetId=0x%016I64X).", v28, (uint8_t)r14, v26, v18) /* likely */;
                local_70 = 0;
                v29 = local_78;
                if (v29 != 0) {
                    v6 = sub_140324820(v29) /* likely */;
                    local_78 = 0;
                }
                *(uint64_u *)local_80 = 0;
                v30 = local_88;
                if (v30 == 0) break;
                v6 = sub_140324820(v30) /* likely */;
                break;
            }
            v31 = (uint32_t)a3 - (uint32_t)v1;
            v32 = v31 < 1 ? 0 : v31;
            if (v32 < 1) {
                v2 = v5;
                v6 = (uint32_t)v32;
                goto L_b44;
            }
            v33 = 9;
            for (;;) {
                v6 = (int32_t)a3;
                if (v33 != 9) {
                    v2 = v5 - 1;
                    if (v2 >= v6) break;
                    local_98 = v2;
                    v1 = (uint32_t)v2;
                    goto L_b44;
                }
                v34 = v5 + 1;
                if (v34 > v6) break;
                v33 = *(uint8_t *)(v5 + local_a8);
                local_98 = v34;
                v5 = v34;
            }
            local_90 = 1;
        }
        v1 = (uint32_t)v5;
        v2 = v5;
    L_b44:
        if (local_90 != 0) break;
    }
    return v6;
}
