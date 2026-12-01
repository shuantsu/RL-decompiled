/* sub_140e6e620 @ 0x140e6e620
 * 1106 bytes, 62 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6e6bd (indirect)
 *   0x140e6e738 sub_1403a9ae0
 *   0x140e6e7a1 sub_140324c10
 *   0x140e6e7c2 memcpy (import)
 *   0x140e6e7ef sub_140324c10
 *   0x140e6e810 memcpy (import)
 *   0x140e6e81f sub_1403c4d50
 *   0x140e6e84f sub_1403c4d50
 *   0x140e6e87f sub_140396550
 *   0x140e6e894 sub_140324820
 *   0x140e6e8aa sub_140324820
 *   0x140e6e8f8 __chkstk
 *   0x140e6e91d memset (import)
 *   0x140e6e933 (indirect)
 *   0x140e6e942 (indirect)
 *   0x140e6e987 (indirect)
 *   0x140e6e9d3 memmove (import)
 *   0x140e6e9f0 sub_1402d7bd0
 *   0x140e6ea1f sub_140324c10
 *   0x140e6ea46 __security_check_cookie
 * structure: 33 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e5e5d0 u"Failed to find function %s for timer in tickablestateobject ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140e6e620(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e77450; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32, f0xac_32 */

struct s_140e6e620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6e620_32) == 60, "");

struct s_140e6e620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[326];
    uint16_t f0x146_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6e620_33) == 328, "");

struct s_140e6e620_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6e620_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e6e620 sub_140e6e620 (1106 bytes)
// likely: the result (heuristic)
uint64_t sub_140e6e620(struct class_141e77450 *a1, float a2)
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
    uint64_t v1, v3, v8, v9, v18, v20, v22, v24, v25, v26, v27, v32, v33, v34, v36, v37, v43, v47, v48;
    int32_t v2, v5, v6, v7, v19, v21, v35, v42, v46, v49;
    void *v4, *v10, *v11, *v28, *v44;
    float v12, v13, v38, v39;
    struct s_140e6e620_32 *v14;
    uint32_t v15, v17, v29, v30, v40, v41, v45;
    struct s_140e6e620_33 *v16;
    struct s_140e6e620_34 *v23;
    uint16_t v31;
    uint8_t local_a8[48];
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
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
    if ((int32_t)a1->f0xa8_32 < 1) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)&local_78;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + a1->f0xa0_64;
        if ((*(uint8_t *)v3 & 2) == 0) {
            v4 = (void *)(v3 + 16);
            *(float_u *)v4 = a2 + *(float_u *)v4;
        }
        v5 = v2 + 1;
        v1 = v1 + 40;
        v6 = a1->f0xa8_32;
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
        v1 = a1->vt->vf14(a1) /* likely */;
        if ((uint32_t)v1 != 0) break;
        v10 = (void *)a1->f0xa0_64;
        v11 = v10 + v9;
        v12 = *(float_u *)(v11 + 12);
        if (f32_unordered(v12, 0.0f) || f32_lessgreater(v12, 0.0f)) {
            v13 = *(float_u *)(v11 + 16);
            if (!(v13 > v12)) goto continue_b60;
            v14 = *(ptr_u *)(v11 + 24);
            if ((*(uint8_t *)v11 & 1) == 0) {
                v15 = 1;
            } else {
                v15 = f32_to_i32_trunc(v13 / v12);
            }
            v16 = (struct s_140e6e620_33 *)sub_1403a9ae0(v14, *(uint64_u *)(v11 + 4), 0);
            local_60 = (uint64_t)v16;
            if (v16 == NULL) {
                if (v14 != NULL) {
                    if (v14->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v14 + 72, &local_78);
                        v17 = *(uint32_u *)local_70;
                    } else {
                        local_78 = 0;
                        *(uint32_u *)local_70 = 16;
                        *(uint32_u *)&local_70[4] = 16;
                        v18 = sub_140324c10(0, 32, 8) /* likely */;
                        local_78 = v18;
                        v19 = *(uint32_u *)local_70;
                        if (v19 == 0) {
                            v17 = v19;
                        } else {
                            memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                            v17 = *(uint32_u *)local_70;
                        }
                    }
                } else {
                    local_78 = 0;
                    *(uint32_u *)local_70 = 5;
                    *(uint32_u *)&local_70[4] = 5;
                    v20 = sub_140324c10(0, 10, 8) /* likely */;
                    local_78 = v20;
                    v21 = *(uint32_u *)local_70;
                    if (v21 == 0) {
                        v17 = v21;
                    } else {
                        memcpy(v20, u"None", (int64_t)v21 << 1) /* likely */;
                        v17 = *(uint32_u *)local_70;
                    }
                }
                v22 = v17 != 0 ? local_78 : (uint64_t)&g_141a682c0;
                v23 = (struct s_140e6e620_34 *)sub_1403c4d50((int64_t)v7 * 40 + 4 + a1->f0xa0_64, &local_58);
                if (v23->f0x8_32 == 0) {
                    v24 = (uint64_t)&g_141a682c0;
                } else {
                    v24 = v23->f0x0_64;
                }
                *(uint64_u *)(v8 + 32) = v22;
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Failed to find function %s for timer in tickablestateobject %s", v24, v22) /* likely */;
                local_50 = 0;
                v25 = local_58;
                if (v25 != 0) {
                    sub_140324820(v25) /* likely */;
                    local_58 = 0;
                }
                *(uint64_u *)local_70 = 0;
                v26 = local_78;
                if (v26 != 0) {
                    sub_140324820(v26) /* likely */;
                    local_78 = 0;
                }
                v16 = (struct s_140e6e620_33 *)local_60;
            } else {
                v27 = a1->f0xa0_64 + v9;
                if ((*(uint8_t *)v27 & 1) != 0) {
                    v28 = (void *)(v27 + 16);
                    *(float_u *)v28 = *(float_u *)v28 - as_f32((uint32_t)v_sitof32x4((uint128_t)v15)) * *(float_u *)(v27 + 12);
                    v29 = 0;
                    goto L_b36;
                }
            }
            if (v16 == NULL) {
                v30 = v7;
            } else {
                v29 = 1;
            L_b36:
                v31 = v16->f0x146_16;
                if (v31 != 0) {
                    v32 = ((uint64_t)v31 + 7) & 0xfffffffffffffff8;
                    v33 = v32 + 15;
                    if (v33 <= v32) {
                        v33 = 0xffffffffffffff0;
                    }
                    v1 = v33 & 0xfffffffffffffff0;
                    __chkstk();
                    v8 = v8 - v1;
                    v34 = v8 + 48;
                } else {
                    v34 = 0;
                    v1 = v31;
                }
                if ((int32_t)v15 >= 1) {
                    for (;;) {
                        memset(v34, 0, v16->f0x146_16) /* likely */;
                        VCALL(v14, 67)(v14, local_60, v34, 0) /* likely */;
                        v35 = v15 - 1;
                        v36 = a1->vt->vf14(a1) /* likely */;
                        if ((uint32_t)v36 != 0) goto continue_b49;
                        v36 = a1->f0xa0_64;
                        v37 = v9 + v36;
                        v38 = *(float_u *)(v37 + 12);
                        if (!f32_unordered(v38, 0.0f)) {
                            if (!f32_lessgreater(v38, 0.0f)) {
                                v29 = 1;
                                break;
                            }
                        }
                        v39 = *(float_u *)(v37 + 16);
                        if (!f32_unordered(v39, 0.0f) && !f32_lessgreater(v39, 0.0f)) {
                            v29 = 0;
                        }
                    continue_b49:
                        if (v35 <= 0) {
                            v1 = v36;
                            break;
                        }
                        v16 = (struct s_140e6e620_33 *)local_60;
                        v15 = v35;
                    }
                }
                if (v29 == 0) goto continue_b60;
                v30 = local_68;
            }
            v1 = a1->vt->vf14(a1) /* likely */;
            if ((uint32_t)v1 != 0) goto continue_b60;
            v40 = v7 - 1;
            v9 = v9 - 40;
            v41 = a1->f0xa8_32 + ~v30;
            if (v41 != 0) {
                v42 = v41;
                v43 = v7;
                v44 = (void *)a1->f0xa0_64;
                memmove(v44 + v43 * 40, v44 + (int64_t)(int32_t)(v43 + 1) * 40, (int64_t)v42 * 40, v44) /* likely */;
            }
        } else {
            v40 = v7 - 1;
            v9 = v9 - 40;
            v45 = a1->f0xa8_32 + ~v7;
            if (v45 != 0) {
                v46 = v45;
                v47 = v7;
                memmove(v10 + v47 * 40, v10 + (int64_t)(int32_t)(v47 + 1) * 40, (int64_t)v46 * 40, v10) /* likely */;
            }
        }
        a1->f0xa8_32 = a1->f0xa8_32 - 1;
        v1 = sub_1402d7bd0(a1->f0xa8_32, a1->f0xac_32, 40);
        if ((uint32_t)v1 == a1->f0xac_32) {
            v7 = v40;
            goto continue_b60;
        }
        a1->f0xac_32 = v1;
        v48 = a1->f0xa0_64;
        if (v48 != 0 || (int32_t)v1 >= 1) {
            v1 = sub_140324c10(v48, (uint32_t)(v1 * 5) << 3, 8) /* likely */;
            a1->f0xa0_64 = v1;
            v7 = v40;
        } else {
            v7 = v40;
        }
    continue_b60:
        v49 = v7 + 1;
        v7 = v49;
        v9 = v9 + 40;
    } while (v7 < (int32_t)a1->f0xa8_32);
    return v1;
}
