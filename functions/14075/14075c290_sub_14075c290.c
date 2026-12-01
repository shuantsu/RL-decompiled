/* sub_14075c290 @ 0x14075c290
 * 1077 bytes, 45 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075c2d6 sub_14094d1d0
 *   0x14075c331 sub_1408743e0
 *   0x14075c383 sub_14065a4c0
 *   0x14075c3f0 sub_140396550
 *   0x14075c411 sub_1403a9c70
 *   0x14075c424 (indirect)
 *   0x14075c442 sub_14095c790
 *   0x14075c4ae class_141d66400::class_141d66400
 *   0x14075c4ce (indirect)
 *   0x14075c4da sub_140469f40
 *   0x14075c4f4 (indirect)
 *   0x14075c508 sub_140324820
 *   0x14075c51c (indirect)
 *   0x14075c530 sub_140324820
 *   0x14075c567 sub_140396550
 *   0x14075c59a sub_140395de0
 *   0x14075c5b8 sub_140395de0
 *   0x14075c5d0 (indirect)
 *   0x14075c5e2 sub_140324820
 *   0x14075c65c sub_140398300
 *   0x14075c677 (indirect)
 *   0x14075c68a sub_140324820
 *   0x14075c69a __security_check_cookie
 * structure: 25 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c919e0 u"Timeout waiting for host migration. Host migration failed."
 *   0x141c91a60 u"Received notification from ALL peers as server disconnected...."
 *   0x141c91b10 u"Reached midpoint but did not receive notification from ALL p..."
 *   0x141c91c00 u"No valid peers to migrate to. Host migration failed."
 *   0x141c91c70 u"start %s"
 *   0x141c91c88 u"Engine"
 *   0x141c91c98 u"ConnectionTimeout"
 *   0x141c91cc0 u"Engine"
 *   0x141c91cd0 u"ConnectionFailed_Title"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fc000 g_1424fc000 read 8
 * interface:
 *   signature: i64@rax sub_14075c290(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14074e560_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14075c290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* struct s_14075c290_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c290_0) == 416, "");

struct s_14075c290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2760];
    uint8_t f0xac8_8;
    uint8_t _pad_0xac9[3];
    union { uint32_t f0xacc_32; float f0xacc_f32; };
    union { uint32_t f0xad0_32; float f0xad0_f32; };
    uint8_t _pad_0xad4[4];
    uint64_t f0xad8_64;
    uint32_t f0xae0_32;
    uint8_t _pad_0xae4[12];
    union { uint32_t f0xaf0_32; float f0xaf0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c290_32) == 2804, "");

struct s_14075c290_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1576];
    uint64_t f0x630_64; /* pointer */
    uint32_t f0x638_32;
    uint8_t _pad_0x63c[12];
    uint32_t f0x648_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c290_33) == 1612, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14075c290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c290_34) == 204, "");

struct s_14075c290_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4288];
    uint64_t f0x10c8_64; /* struct s_14075c290_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c290_35) == 4304, "");

struct s_14075c290_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c290_36) == 105, "");

struct s_14075c290_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c290_37) == 672, "");

struct s_140395780_0; /* likely: accessed elsewhere (types.h) */

struct s_14075c290_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c290_38) == 104, "");

// 0x14075c290 sub_14075c290 (1077 bytes)
// likely: the result (heuristic)
uint64_t sub_14075c290(struct s_14075c290_0 *a1, float a2)
{
    struct s_14075c290_32 *v1;
    uint8_t v2;
    float v3, v4;
    void *v5, *v14;
    uint64_t v6, v7, v8, v9, v12, v18, v19, v20, v21, v26, v27, v29, v30, v33;
    struct s_14075c290_33 *v10;
    uint32_t v11;
    int32_t v13, v15, v22, v28;
    double v16, v17;
    struct s_14075c290_35 *v23;
    struct s_14075c290_36 *v24, *v25;
    struct s_140395780_0 *v31;
    struct s_140395780_0 *v32;
    uint8_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_178;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint64_t local_58;

    v1 = (struct s_14075c290_32 *)sub_14094d1d0(a1, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0xac8_8;
    if (v2 == 0) {
        return v2;
    }
    if (v2 == 6) {
        return v2;
    }
    v3 = a2 + v1->f0xacc_f32;
    v1->f0xacc_f32 = v3;
    if (!(v3 >= v1->f0xaf0_f32)) {
        if (v2 != 1) {
            if (v2 != 5) {
                return v2;
            }
            v4 = v1->f0xad0_f32 - a2;
            v1->f0xad0_f32 = v4;
            if (!(0.0f > v4)) {
                return v2;
            }
            v5 = (void *)(*(uint64_u *)&g_1424fb810 + 96);
            v6 = *(uint64_u *)*(uint64_u *)v5;
            v7 = *(uint64_u *)&g_1422b1420;
            if (v1->f0xae0_32 == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = v1->f0xad8_64;
            }
            sub_140398300(&local_1a0, u"start %s", v8) /* likely */;
            v1 = (struct s_14075c290_32 *)((fn_t)v6)(v5, *(uint32_u *)local_198 != 0 ? local_1a0 : (uint64_t)&g_141a682c0, v7) /* likely */;
            *(uint64_u *)local_198 = 0;
            v9 = local_1a0;
            goto L_b42;
        }
        v10 = (struct s_14075c290_33 *)sub_1408743e0();
        if (v10 != NULL) {
            if ((int32_t)v10->f0x648_32 >= 1) {
                if ((int32_t)v10->f0x638_32 < 1) {
                    v11 = 1;
                } else {
                    v12 = 0;
                    v13 = 0;
                    do {
                        v14 = (void *)(v10->f0x630_64 + v12);
                        if ((*(uint8_t *)(v14 + 76) & 1) != 0) goto continue_b12;
                        if ((uint32_t)sub_14065a4c0(v10, v14) != 0) {
                            v11 = 0;
                            goto L_b15;
                        }
                    continue_b12:
                        v15 = v13 + 1;
                        v12 = v12 + 80;
                        v13 = v15;
                    } while (v13 < (int32_t)v10->f0x638_32);
                    v11 = 1;
                }
            L_b15:
                v16 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v1->f0xaf0_32)) * 0.5;
                v17 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v1->f0xacc_32));
                if (v11 != 0) {
                    v18 = (uint64_t)u"Received notification from ALL peers as server disconnected. Selecting the new host.";
                } else {
                    if (!(v17 > v16)) {
                        return v17 > v16;
                    }
                    v18 = (uint64_t)u"Reached midpoint but did not receive notification from ALL peers as server disconnected. Selecting the new host anyway.";
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 772, v18) /* likely */;
                local_1a4 = 0;
                v19 = *(uint64_u *)(v10->f0x0_64 + 536);
                v20 = ((fn_t)v19)(v10, sub_1403a9c70(v10, *(uint64_u *)&g_1424fc000, 0), &local_1a4, 0) /* likely */;
                if (local_1a4 == 0) {
                    return v20;
                }
                if (v1->f0xac8_8 != 5) {
                    sub_14095c790(v1, 2);
                }
                v1 = (struct s_14075c290_32 *)a1->f0x198_64;
                if (*(int32_u *)((void *)v1 + 200) < 1) {
                    return (uint64_t)v1;
                }
                v21 = 0;
                v22 = 0;
                do {
                    v23 = *(ptr_u *)(v21 + *(uint64_u *)((void *)v1 + 192));
                    local_98 = 0;
                    local_88 = 0;
                    local_78 = 0;
                    *(uint128_u *)local_68 = 0;
                    local_58 = 0;
                    v24 = (struct s_14075c290_36 *)v23->f0x10c8_64;
                    if (v24 != NULL && (v24->f0x68_8 & 2) == 0) {
                        class_141d66400__ctor((struct class_141d66400 *)&local_178, v24, 0);
                        local_1a8 = 23;
                        VCALL(&local_178, 1)(&local_178, &local_1a8, 1) /* likely */;
                        sub_140469f40(&local_178, &local_98);
                        v25 = (struct s_14075c290_36 *)v23->f0x10c8_64;
                        VCALL(v25, 85)(v25, &local_178, 1) /* likely */;
                        local_e0 = 0;
                        v26 = local_e8;
                        if (v26 != 0) {
                            sub_140324820(v26) /* likely */;
                        }
                    }
                    VCALL(v23, 85)(v23, 1, 0) /* likely */;
                    *(uint64_u *)&local_68[8] = 0;
                    v27 = *(uint64_u *)local_68;
                    if (v27 != 0) {
                        sub_140324820(v27) /* likely */;
                    }
                    v28 = v22 + 1;
                    v1 = (struct s_14075c290_32 *)a1->f0x198_64;
                    v21 = v21 + 8;
                    v22 = v28;
                } while (v22 < *(int32_u *)((void *)v1 + 200));
                return (uint64_t)v1;
            }
        }
        v29 = (uint64_t)u"No valid peers to migrate to. Host migration failed.";
    } else {
        v29 = (uint64_t)u"Timeout waiting for host migration. Host migration failed.";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 772, v29) /* likely */;
    v1->f0xac8_8 = 6;
    v30 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1424fb810 + 664);
    v31 = (struct s_140395780_0 *)sub_140395de0(&local_190, u"ConnectionTimeout", u"Engine", 0);
    v32 = (struct s_140395780_0 *)sub_140395de0(&local_1a0, u"ConnectionFailed_Title", u"Engine", 0);
    v1 = (struct s_14075c290_32 *)((fn_t)v30)(*(uint64_u *)&g_1424fb810, 6, v32, v31) /* likely */;
    *(uint64_u *)local_198 = 0;
    v33 = local_1a0;
    if (v33 != 0) {
        v1 = (struct s_14075c290_32 *)sub_140324820(v33) /* likely */;
        local_1a0 = 0;
    }
    local_188 = 0;
    v9 = local_190;
L_b42:
    if (v9 != 0) {
        v1 = (struct s_14075c290_32 *)sub_140324820(v9) /* likely */;
    }
    return (uint64_t)v1;
}
