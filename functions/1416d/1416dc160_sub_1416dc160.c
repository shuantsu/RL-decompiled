/* sub_1416dc160 @ 0x1416dc160
 * 915 bytes, 56 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dc1c1 sub_1416dad20
 *   0x1416dc22c sub_1416ef9d0
 *   0x1416dc2c6 sub_1416dc0a0
 *   0x1416dc2fd sub_1416ef530
 *   0x1416dc345 (indirect)
 *   0x1416dc3e6 sub_1416ef9d0
 *   0x1416dc438 (indirect)
 *   0x1416dc442 sub_1416ef800
 *   0x1416dc461 sub_1416ef760
 *   0x1416dc496 memcpy (import)
 *   0x1416dc4b2 memcpy (import)
 *   0x1416dc4dd __security_check_cookie
 * structure: 29 ifs, 0 switches, 4 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1416dc160(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416dad20_0; /* likely: accessed elsewhere (types.h) */

struct s_1416dc160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dc160_0) == 112, "");

struct s_1416dc160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dc160_32) == 76, "");

struct s_1416dc160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dc160_33) == 192, "");

struct s_1416dc160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dc160_34) == 192, "");

struct s_1416dc160_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dc160_35) == 112, "");

struct s_1416dc160_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dc160_36) == 76, "");

struct s_1416dc160_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dc160_37) == 192, "");

struct s_1416dc160_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dc160_38) == 192, "");

// 0x1416dc160 sub_1416dc160 (915 bytes)
// likely: the result (heuristic)
int32_t sub_1416dc160(struct s_1416dc160_0 *a1, struct s_1416dad20_0 *a2)
{
    uint64_t r12; // = r12 at entry
    uint32_t v1, v3, v5, v6, v9, v11, v16, v17, v33;
    uint64_t v2, v4, v7, v18, v21, v22, v24, v30, v31;
    struct s_1416dc160_32 *v8;
    void *v10, *v14;
    struct s_1416dc160_33 *v12;
    int32_t v13, v19, v23, v32, v34;
    int64_t v15, v20, v25;
    struct s_1416dc160_35 *v26;
    struct s_1416dc160_36 *v27, *v28;
    uint8_t v29;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[24];

    local_88 = (uint64_t)a1;
    local_a8 = (uint64_t)a2;
    local_80 = 0xffffffffffffffff;
    local_78 = 0xffffffffffffffff;
    local_70 = 0xffffffffffffffff;
    local_68 = 0xffffffffffffffff;
    *(uint64_u *)local_60 = 0xffffffffffffffff;
    v1 = (uint32_t)sub_1416dad20(a2, &local_80);
    local_9c = v1;
    local_a0 = 0;
    local_98 = (uint64_t)local_58;
    v2 = 0;
    v3 = v1;
    v4 = (uint64_t)&local_80;
    for (;;) {
        v5 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        v6 = (uint32_t)(v2 + 16) & 0x1f;
        if ((v3 & (v5 | shl32(1, v6))) != 0) {
            v7 = *(uint64_u *)v4;
            local_90 = v7;
            if (v7 == -1) {
                v8 = NULL;
            } else {
                v8 = (struct s_1416dc160_32 *)sub_1416ef9d0((void *)a1 + 184, &local_90, 8) /* likely */;
                v3 = local_9c;
            }
            v9 = (v3 & v5) != 0;
            v10 = (void *)local_98;
            v11 = lshr32(v3, v6) & 1 ? v9 | 2 : v9;
            *(uint32_u *)v10 = v11;
            if (v8 == NULL) {
                v8 = (struct s_1416dc160_32 *)sub_1416dc0a0((void *)a1 + 184, v7);
                if (v8 == NULL) {
                    return 3;
                }
            } else {
                v12 = (struct s_1416dc160_33 *)local_a8;
                v13 = v12->f0xbc_32;
                if (v13 >= 1) {
                    v14 = (void *)v12 + 128;
                    v15 = 0;
                    while (v7 != *(uint64_u *)v14) {
                        v15 = v15 + 1;
                        if (v15 >= v13) goto L_b21;
                        v14 = v14 + 8;
                    }
                    r12 = (r12 & 0xffffffffffffff00) | 1;
                    v16 = *(uint32_u *)(local_a8 + (v15 << 2) + 168);
                    if (v16 == v11) goto L_b26;
                    if (((uint8_t)v16 & 1) != 0) {
                        v8->f0x44_32 = v8->f0x44_32 - 1;
                    }
                    if (((uint8_t)v16 & 2) != 0) {
                        v8->f0x48_32 = v8->f0x48_32 - 1;
                    }
                    if (((uint8_t)v11 & 1) != 0) {
                        v8->f0x44_32 = v8->f0x44_32 + 1;
                    }
                    if (((uint8_t)v11 & 2) == 0) goto L_b26;
                    v8->f0x48_32 = v8->f0x48_32 + 1;
                    goto L_b26;
                }
            }
        L_b21:
            v8->f0x40_32 = v8->f0x40_32 + 1;
            if (((uint8_t)v11 & 1) != 0) {
                v8->f0x44_32 = v8->f0x44_32 + 1;
            }
            if (((uint8_t)v11 & 2) != 0) {
                v8->f0x48_32 = v8->f0x48_32 + 1;
            }
            if (sub_1416ef530(v8, &local_a8, 8, local_a8) == 0) {
                return 3;
            }
            r12 = (r12 & 0xffffffffffffff00) | 0;
        L_b26:
            v17 = ((uint32_t)-(int32_t)(v8->f0x48_32 != 0) & 2) | (v8->f0x44_32 != 0);
            if ((uint8_t)r12 != 0 && v8->f0x30_32 == v17) goto continue_b31;
            v18 = a1->f0x60_64;
            if (v18 != 0) {
                ((fn_t)v18)(local_a8, v7, v17, a1->f0x68_64, v8->f0x38_64) /* likely */;
            }
            v8->f0x30_32 = v17;
            goto continue_b31;
        }
        v19 = local_a0;
    L_b35:
        v20 = v19;
        if (*(int32_u *)(local_a8 + 188) >= 1) {
            v21 = 128;
            v22 = 168;
            v23 = 0;
            do {
                v24 = *(uint64_u *)(v21 + local_a8);
                if (v19 >= 1) {
                    v25 = 0;
                    do {
                        if (v24 == *(uint64_u *)(&local_60[1] + (v25 << 3) - 33)) goto continue_b53;
                        v25 = v25 + 1;
                    } while (v25 < v20);
                }
                local_90 = v24;
                if (v24 == -1) goto continue_b53;
                v26 = (struct s_1416dc160_35 *)local_88;
                v27 = (void *)v26 + 184;
                v28 = (struct s_1416dc160_36 *)sub_1416ef9d0(v27, &local_90, 8) /* likely */;
                if (v28 == NULL) goto continue_b53;
                v29 = *(uint32_u *)(local_a8 + v22);
                v28->f0x40_32 = v28->f0x40_32 - 1;
                if ((v29 & 2) != 0) {
                    v28->f0x48_32 = v28->f0x48_32 - 1;
                }
                if ((v29 & 1) != 0) {
                    v28->f0x44_32 = v28->f0x44_32 - 1;
                }
                if (v28->f0x40_32 != 0) {
                    v27 = v28;
                    v30 = (uint64_t)&local_a8;
                } else {
                    v31 = v26->f0x60_64;
                    if (v31 != 0) {
                        ((fn_t)v31)(local_a8, v24, 4, v26->f0x68_64, v28->f0x38_64) /* likely */;
                    }
                    local_98 = v24;
                    sub_1416ef800(v28);
                    v30 = (uint64_t)&local_98;
                }
                sub_1416ef760(v27, v30, 8) /* likely */;
            continue_b53:
                v32 = v23 + 1;
                v21 = v21 + 8;
                v22 = v22 + 4;
                v23 = v32;
            } while (v23 < *(int32_u *)(local_a8 + 188));
        }
        memcpy(local_a8 + 128, &local_80, v20 << 3) /* likely */;
        memcpy(local_a8 + 168, local_58, v20 << 2) /* likely */;
        *(uint32_u *)(local_a8 + 188) = local_a0;
        v33 = 0;
        break;
    continue_b31:
        v3 = local_9c;
        v34 = local_a0 + 1;
        local_a0 = v34;
        local_98 = (uint64_t)v10 + 4;
        if (v34 >= 5) {
            v19 = v34;
            goto L_b35;
        }
        v2 = (uint32_t)v34;
        v4 = v4 + 8;
    }
    return v33;
}
