/* sub_140e6ea80 @ 0x140e6ea80
 * 1148 bytes, 64 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6eb1d (indirect)
 *   0x140e6eb4e (indirect)
 *   0x140e6eb9f sub_1403a9ae0
 *   0x140e6ec05 sub_140324c10
 *   0x140e6ec26 memcpy (import)
 *   0x140e6ec54 sub_140324c10
 *   0x140e6ec75 memcpy (import)
 *   0x140e6ec85 sub_1403c4d50
 *   0x140e6ecaa sub_1403c4d50
 *   0x140e6ecda sub_140396550
 *   0x140e6ecef sub_140324820
 *   0x140e6ed05 sub_140324820
 *   0x140e6ed53 __chkstk
 *   0x140e6ed7d memset (import)
 *   0x140e6ed93 (indirect)
 *   0x140e6eda2 (indirect)
 *   0x140e6ede4 (indirect)
 *   0x140e6ee63 memmove (import)
 *   0x140e6ee80 sub_1402d7bd0
 *   0x140e6eeac sub_140324c10
 *   0x140e6eed0 __security_check_cookie
 * structure: 35 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e5e7e0 u"Failed to find function %s for timer in tickablestateobject ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140e6ea80(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e6ea80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ea80_0) == 136, "");

struct s_140e6ea80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ea80_32) == 60, "");

struct s_140e6ea80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[326];
    uint16_t f0x146_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ea80_33) == 328, "");

struct s_140e6ea80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ea80_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e6ea80 sub_140e6ea80 (1148 bytes)
// likely: the result (heuristic)
uint64_t sub_140e6ea80(struct s_140e6ea80_0 *a1, float a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v3, v8, v9, v10, v13, v20, v22, v24, v26, v27, v28, v29, v34, v35, v36, v38, v39, v44,
        v45, v46, v47, v49, v50, v51, v52, v53;
    int32_t v2, v5, v6, v7, v21, v23, v37, v43, v48, v54;
    void *v4, *v12, *v30;
    float v11, v14, v15, v40, v41;
    struct s_140e6ea80_32 *v16;
    uint32_t v17, v19, v31, v32, v42;
    struct s_140e6ea80_33 *v18;
    struct s_140e6ea80_34 *v25;
    uint16_t v33;
    uint8_t local_a8[48];
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_38 = xmm6;
    if ((int32_t)a1->f0x80_32 < 1) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)&local_78;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + a1->f0x78_64;
        if ((*(uint8_t *)v3 & 2) == 0) {
            v4 = (void *)(v3 + 16);
            *(float_u *)v4 = a2 + *(float_u *)v4;
        }
        v5 = v2 + 1;
        v1 = v1 + 40;
        v6 = a1->f0x80_32;
        v2 = v5;
    } while (v2 < v6);
    if (v6 < 1) {
        return v1;
    }
    v7 = 0;
    v8 = (uint64_t)local_a8;
    v9 = 0;
    do {
        local_68 = v7;
        v1 = VCALL(a1, 14)(a1) /* likely */;
        if ((uint32_t)v1 != 0) break;
        v10 = v9 + a1->f0x78_64;
        v11 = *(float_u *)(v10 + 12);
        if (f32_unordered(v11, 0.0f) || f32_lessgreater(v11, 0.0f)) {
            v12 = *(ptr_u *)(v10 + 24);
            if (v12 != NULL) {
                v1 = VCALL(v12, 14)(v12) /* likely */;
                if ((uint32_t)v1 == 0) {
                    v13 = v9 + a1->f0x78_64;
                    v14 = *(float_u *)(v13 + 12);
                    v15 = *(float_u *)(v13 + 16);
                    if (!(v15 > v14)) goto continue_b62;
                    v16 = *(ptr_u *)(v13 + 24);
                    if ((*(uint8_t *)v13 & 1) == 0) {
                        v17 = 1;
                    } else {
                        v17 = f32_to_i32_trunc(v15 / v14);
                    }
                    local_48 = v9;
                    v18 = (struct s_140e6ea80_33 *)sub_1403a9ae0(v16, *(uint64_u *)(v13 + 4), 0);
                    local_60 = (uint64_t)v18;
                    if (v18 == NULL) {
                        if (v16 != NULL) {
                            if (v16->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v16 + 72, &local_78);
                                v19 = *(uint32_u *)local_70;
                            } else {
                                local_78 = 0;
                                *(uint32_u *)local_70 = 16;
                                *(uint32_u *)&local_70[4] = 16;
                                v20 = sub_140324c10(0, 32, 8) /* likely */;
                                local_78 = v20;
                                v21 = *(uint32_u *)local_70;
                                if (v21 == 0) {
                                    v19 = v21;
                                } else {
                                    memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                                    v19 = *(uint32_u *)local_70;
                                }
                            }
                        } else {
                            local_78 = 0;
                            *(uint32_u *)local_70 = 5;
                            *(uint32_u *)&local_70[4] = 5;
                            v22 = sub_140324c10(0, 10, 8) /* likely */;
                            local_78 = v22;
                            v23 = *(uint32_u *)local_70;
                            if (v23 == 0) {
                                v19 = v23;
                            } else {
                                memcpy(v22, u"None", (int64_t)v23 << 1) /* likely */;
                                v19 = *(uint32_u *)local_70;
                            }
                        }
                        v24 = v19 != 0 ? local_78 : (uint64_t)&g_141a682c0;
                        v25 = (struct s_140e6ea80_34 *)sub_1403c4d50(a1->f0x78_64 + 4 + v9, &local_58);
                        if (v25->f0x8_32 == 0) {
                            v26 = (uint64_t)&g_141a682c0;
                        } else {
                            v26 = v25->f0x0_64;
                        }
                        *(uint64_u *)(v8 + 32) = v24;
                        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Failed to find function %s for timer in tickablestateobject %s", v26, v24) /* likely */;
                        local_50 = 0;
                        v27 = local_58;
                        if (v27 != 0) {
                            sub_140324820(v27) /* likely */;
                            local_58 = 0;
                        }
                        *(uint64_u *)local_70 = 0;
                        v28 = local_78;
                        if (v28 != 0) {
                            sub_140324820(v28) /* likely */;
                            local_78 = 0;
                        }
                        v18 = (struct s_140e6ea80_33 *)local_60;
                    } else {
                        v29 = a1->f0x78_64 + v9;
                        if ((*(uint8_t *)v29 & 1) != 0) {
                            v30 = (void *)(v29 + 16);
                            *(float_u *)v30 = *(float_u *)v30 - as_f32((uint32_t)v_sitof32x4((uint128_t)v17)) * *(float_u *)(v29 + 12);
                            v31 = 0;
                            goto L_b36;
                        }
                    }
                    if (v18 == NULL) {
                        v32 = v7;
                    } else {
                        v31 = 1;
                    L_b36:
                        v33 = v18->f0x146_16;
                        if (v33 != 0) {
                            v34 = ((uint64_t)v33 + 7) & 0xfffffffffffffff8;
                            v35 = v34 + 15;
                            if (v35 <= v34) {
                                v35 = 0xffffffffffffff0;
                            }
                            v1 = v35 & 0xfffffffffffffff0;
                            __chkstk();
                            v8 = v8 - v1;
                            v36 = v8 + 48;
                        } else {
                            v36 = 0;
                            v1 = v33;
                        }
                        if ((int32_t)v17 >= 1) {
                            for (;;) {
                                memset(v36, 0, v18->f0x146_16) /* likely */;
                                VCALL(v16, 67)(v16, local_60, v36, 0) /* likely */;
                                v37 = v17 - 1;
                                v38 = VCALL(a1, 14)(a1) /* likely */;
                                if ((uint32_t)v38 != 0) goto continue_b49;
                                v38 = a1->f0x78_64;
                                v39 = v9 + v38;
                                v40 = *(float_u *)(v39 + 12);
                                if (!f32_unordered(v40, 0.0f)) {
                                    if (!f32_lessgreater(v40, 0.0f)) {
                                        v31 = 1;
                                        break;
                                    }
                                }
                                v41 = *(float_u *)(v39 + 16);
                                if (!f32_unordered(v41, 0.0f) && !f32_lessgreater(v41, 0.0f)) {
                                    v31 = 0;
                                }
                            continue_b49:
                                if (v37 <= 0) {
                                    v1 = v38;
                                    break;
                                }
                                v18 = (struct s_140e6ea80_33 *)local_60;
                                v17 = v37;
                            }
                        }
                        if (v31 == 0) goto continue_b62;
                        v32 = local_68;
                    }
                    v1 = VCALL(a1, 14)(a1) /* likely */;
                    if ((uint32_t)v1 != 0) goto continue_b62;
                    v42 = v7 - 1;
                    v9 = v9 - 40;
                    v43 = a1->f0x80_32 + ~v32;
                    if (v43 == 0) goto L_b58;
                    v44 = a1->f0x78_64;
                    v45 = (int64_t)v43 * 5;
                    v46 = (int64_t)(v7 + 1) * 5;
                    v47 = local_48 + v44;
                    memmove(v47, v44 + (v46 << 3), v45 << 3, v44) /* likely */;
                    goto L_b58;
                }
            }
        }
        v42 = v7 - 1;
        v9 = v9 - 40;
        v48 = a1->f0x80_32 + ~v7;
        if (v48 != 0) {
            v49 = a1->f0x78_64;
            v50 = (int64_t)v48 * 5;
            v51 = (int64_t)(v7 + 1) * 5;
            v52 = v49 + (int64_t)v7 * 40;
            memmove(v52, v49 + (v51 << 3), v50 << 3, v49) /* likely */;
        }
    L_b58:
        a1->f0x80_32 = a1->f0x80_32 - 1;
        v1 = sub_1402d7bd0(a1->f0x80_32, a1->f0x84_32, 40);
        if ((uint32_t)v1 == a1->f0x84_32) {
            v7 = v42;
            goto continue_b62;
        }
        a1->f0x84_32 = v1;
        v53 = a1->f0x78_64;
        if (v53 != 0 || (int32_t)v1 >= 1) {
            v1 = sub_140324c10(v53, (uint32_t)(v1 * 5) << 3, 8) /* likely */;
            a1->f0x78_64 = v1;
            v7 = v42;
        } else {
            v7 = v42;
        }
    continue_b62:
        v54 = v7 + 1;
        v7 = v54;
        v9 = v9 + 40;
    } while (v7 < (int32_t)a1->f0x80_32);
    return v1;
}
