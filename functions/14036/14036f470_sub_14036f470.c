/* sub_14036f470 @ 0x14036f470
 * 869 bytes, 39 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036f4d4 (indirect)
 *   0x14036f4e8 sub_1403a9ae0
 *   0x14036f534 __chkstk
 *   0x14036f549 memset (import)
 *   0x14036f5d1 sub_140373d70
 *   0x14036f5e3 sub_1402dcdc0
 *   0x14036f64a sub_14036bce0
 *   0x14036f6b4 sub_140324c10
 *   0x14036f6d5 memcpy (import)
 *   0x14036f701 sub_140324c10
 *   0x14036f722 memcpy (import)
 *   0x14036f731 sub_1403c4d50
 *   0x14036f751 sub_1403c4d50
 *   0x14036f777 sub_140396550
 *   0x14036f78a sub_140324820
 *   0x14036f7a0 sub_140324820
 *   0x14036f7ad __security_check_cookie
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b600c0 u"Dynamic array Sort Stable: Failed to find comparison functio..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423e7468 g_1423e7468 read|write|stored 8
 * interface:
 *   signature: void sub_14036f470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036f470_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14036f470_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f470_3) == 16, "");

struct s_14036f470_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f470_2) == 12, "");

struct s_14036f470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14036f470_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f470_1) == 208, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14036f470_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f470_32) == 60, "");

struct s_14036f470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f470_33) == 148, "");

struct s_14036f470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f470_34) == 120, "");

struct s_14036f470_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f470_35) == 12, "");

// 0x14036f470 sub_14036f470 (869 bytes)
// likely: that there is no result (heuristic)
void sub_14036f470(struct s_140396550_0 *a1, struct s_14036f470_1 *a2, struct s_14036f470_2 *a3, struct s_14036f470_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_14036f470_32 *v1, *v23;
    struct s_14036f470_33 *v2;
    int32_t v3, v9, v10, v15, v17, v18, v20, v21, v22, v26, v28;
    uint64_t v4, v5, v6, v7, v11, v13, v14, v16, v25, v27, v29, v31, v32, v33;
    struct s_14036f470_34 *v8;
    uint32_t v12, v19, v24;
    struct s_14036f470_35 *v30;
    uint8_t local_b8[48];
    uint64_t local_88;
    uint8_t local_80[8];
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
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
    if (a4->f0x8_64 != 0) {
        v1 = (struct s_14036f470_32 *)a4->f0x0_64;
        if (v1 != NULL) {
            if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0) {
                v2 = (struct s_14036f470_33 *)sub_1403a9ae0(a4->f0x0_64, a4->f0x8_64, 0);
                if (v2 != NULL) {
                    if ((int32_t)a3->f0x8_32 < 2) {
                        return;
                    }
                    v3 = v2->f0x90_32;
                    if (v3 != 0) {
                        v4 = (uint64_t)(v3 + 7) & 0xfffffffffffffff8;
                        v5 = v4 + 15;
                        if (v5 <= v4) {
                            v5 = 0xffffffffffffff0;
                        }
                        __chkstk();
                        v6 = (uint64_t)local_b8 - (v5 & 0xfffffffffffffff0);
                        v7 = v6 + 48;
                    } else {
                        v7 = 0;
                        v6 = (uint64_t)local_b8;
                    }
                    memset(v7, 0, (int64_t)v3) /* likely */;
                    v8 = (struct s_14036f470_34 *)a2->f0xc8_64;
                    local_60 = a4->f0x0_64;
                    local_58 = (uint64_t)v8;
                    local_50 = (uint64_t)a3;
                    local_48 = (uint64_t)v2;
                    local_40 = v7;
                    if (*(uint64_u *)&g_1423e7468 != 0) {
                        return;
                    }
                    local_70 = (uint64_t)&g_1423e7468;
                    local_68 = 0;
                    *(ptr_u *)&g_1423e7468 = &local_60;
                    v9 = v8->f0x74_32;
                    local_78 = v9;
                    v10 = a3->f0x8_32;
                    v11 = a3->f0x0_64;
                    local_88 = v11;
                    if (v10 < 1) {
                        v12 = v9;
                    } else {
                        v13 = 0;
                        do {
                            if ((int32_t)(v13 + 1) >= v10) goto continue_b16;
                            v14 = v11 + v9;
                            if ((int32_t)sub_140373d70(v14, v11) /* likely */ <= -1) {
                                sub_1402dcdc0(v11, v14, (uint32_t)v9);
                            }
                        continue_b16:
                            v15 = (uint32_t)v13 + 2;
                            v13 = (uint32_t)v15;
                            v11 = v11 + (v9 << 1);
                        } while (v15 < v10);
                        v12 = v9;
                        v11 = local_88;
                    }
                    if (v10 < 3) {
                        *(uint64_u *)&g_1423e7468 = 0;
                        return;
                    }
                    v16 = 2;
                    do {
                        local_74 = -(uint32_t)v16 - (uint32_t)v16;
                        v17 = v10;
                        v18 = 0;
                        v19 = v12;
                        v20 = 0;
                        do {
                            v21 = v16 << 1;
                            *(ptr_u *)(v6 + 32) = (void *)sub_140373d70;
                            sub_14036bce0(v18 + v11, (uint32_t)v16, (uint32_t)(v17 >= v21 ? v21 : v17), v19, sub_140373d70);
                            v22 = v20 + v21;
                            v19 = local_78;
                            v11 = local_88;
                            v17 = v17 + local_74;
                            v18 = v18 + ((v12 * (uint32_t)v16) << 1);
                            v20 = v22;
                        } while (v20 < v10);
                        v16 = (uint32_t)v21;
                        v12 = v19;
                    } while (v21 < v10);
                    *(uint64_u *)&g_1423e7468 = 0;
                    return;
                }
            }
        }
    }
    v23 = (struct s_14036f470_32 *)a4->f0x0_64;
    if (v23 != NULL) {
        if (v23->f0x38_32 != -1) {
            sub_1403c4d50((void *)v23 + 72, &local_88);
            v24 = *(uint32_u *)local_80;
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 16;
            *(uint32_u *)&local_80[4] = 16;
            v25 = sub_140324c10(0, 32, 8) /* likely */;
            local_88 = v25;
            v26 = *(uint32_u *)local_80;
            if (v26 == 0) {
                v24 = v26;
            } else {
                memcpy(v25, u"<uninitialized>", (int64_t)v26 << 1) /* likely */;
                v24 = *(uint32_u *)local_80;
            }
        }
    } else {
        local_88 = 0;
        *(uint32_u *)local_80 = 5;
        *(uint32_u *)&local_80[4] = 5;
        v27 = sub_140324c10(v23, 10, 8) /* likely */;
        local_88 = v27;
        v28 = *(uint32_u *)local_80;
        if (v28 == 0) {
            v24 = v28;
        } else {
            memcpy(v27, u"None", (int64_t)v28 << 1) /* likely */;
            v24 = *(uint32_u *)local_80;
        }
    }
    v29 = v24 != 0 ? local_88 : (uint64_t)&g_141a682c0;
    v30 = (struct s_14036f470_35 *)sub_1403c4d50((void *)a4 + 8, &local_70);
    if (v30->f0x8_32 == 0) {
        v31 = (uint64_t)&g_141a682c0;
    } else {
        v31 = v30->f0x0_64;
    }
    sub_140396550(a1, 769, u"Dynamic array Sort Stable: Failed to find comparison function '%s' in object '%s'", v31, v29) /* likely */;
    local_68 = 0;
    v32 = local_70;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        local_70 = 0;
    }
    *(uint64_u *)local_80 = 0;
    v33 = local_88;
    if (v33 == 0) {
        return;
    }
    sub_140324820(v33) /* likely */;
    return;
}
