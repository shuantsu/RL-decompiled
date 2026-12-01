/* sub_1405b5bb0 @ 0x1405b5bb0
 * 1249 bytes, 67 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405b5c1d sub_14053af80
 *   0x1405b5c29 sub_14053e2c0
 *   0x1405b5c6f sub_140300bd0
 *   0x1405b5cee sub_1403ad9a0
 *   0x1405b5cfa sub_1403ae6f0
 *   0x1405b5e34 sub_140824770
 *   0x1405b603e sub_140301160
 *   0x1405b6047 sub_140300bd0
 * structure: 37 ifs, 0 switches, 7 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1405b5bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b5bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[32];
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[4];
    uint8_t f0x2b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5bb0_0) == 697, "");

struct s_1405b5bb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5bb0_1) == 76, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405b5bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5bb0_32) == 20, "");

struct s_1405b5bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5bb0_33) == 24, "");

struct s_1405b5bb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405b5bb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5bb0_34) == 88, "");

struct s_1405b5bb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405b5bb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5bb0_35) == 136, "");

struct s_1405b5bb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1405b5bb0_36 * */
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* struct s_1405b5bb0_37 * */
    uint8_t _pad_0x98[36];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint8_t _pad_0xc0[204];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5bb0_36) == 400, "");

struct s_1405b5bb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[92];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5bb0_37) == 249, "");

struct s_1405b5bb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5bb0_38) == 120, "");

// 0x1405b5bb0 sub_1405b5bb0 (1249 bytes)
// likely: that there is no result (heuristic)
void sub_1405b5bb0(struct s_1405b5bb0_0 *a1, struct s_1405b5bb0_1 *a2)
{
    uint64_t v1, v4, v12, v29, v36, v40, v53, v54, v55, v56;
    uint32_t v2, v8, v21, v41, v42, v43, v44, v45, v46, v47, v48, v51;
    int32_t v3, v6, v10, v11, v22, v38, v50;
    void *v5, *v7, *v9, *v26, *v30, *v35, *v39, *v49;
    struct s_1405b5bb0_33 *v13;
    struct s_1405b5bb0_35 *v14;
    struct s_1405b5bb0_36 *v15, *v19;
    struct s_1405b5bb0_37 *v16, *v18;
    bool v17;
    uint8_t v20;
    float v23, v24, v25, v28, v31, v32, v33, v34, v37, v52;
    int64_t v27;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a1->f0x280_64 == 0) {
        return;
    }
    if ((int32_t)a1->f0x2b0_32 < 1) {
        return;
    }
    if ((a1->f0x2b8_8 & 1) == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_1424f66d0;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v1 = *(uint64_u *)&g_1424f66d0;
    }
    v2 = *(uint32_u *)&g_1423c1718;
    local_78 = v1;
    local_68 = v2 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    local_70 = 0xffffffff;
    sub_140300bd0(&local_78);
    v3 = local_70;
    v4 = local_68 | 0x200;
    v5 = *(ptr_u *)&g_1424f1f60;
    local_68 = v4;
    if (v3 < 0) {
        v6 = v3;
    } else if (v3 >= *(int32_u *)&g_1424f1f68) {
        v6 = v3;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v5 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
        v6 = v3;
    } else {
        v7 = (void *)local_78;
        v8 = v3;
        v9 = *(ptr_u *)&g_142471e78;
        for (;;) {
            v10 = v8 + 1;
            v11 = *(uint32_u *)&g_1424f1f68;
            local_70 = v10;
            if (v10 >= v11) {
                v6 = v10;
                break;
            }
            v12 = (int64_t)v10 << 3;
            v13 = *(ptr_u *)(v5 + v12);
            if (v13 == NULL || (v13->f0x10_64 & v4) != 0) {
                v8 = v10;
                continue;
            }
            if (v9 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v9 = *(ptr_u *)&g_142471e78;
                v5 = *(ptr_u *)&g_1424f1f60;
            }
            if (v7 == v9 || v7 == NULL) {
                v6 = v10;
                break;
            }
            v14 = *(ptr_u *)(*(uint64_u *)(v5 + v12) + 80);
            if (v14 == NULL) {
                v8 = v10;
                continue;
            }
            for (;;) {
                if (v14 == v7) {
                    v6 = v10;
                    goto break_b20;
                }
                v14 = (struct s_1405b5bb0_35 *)v14->f0x80_64;
                if (v14 == NULL) {
                    v8 = v10;
                    break;
                }
            }
        }
    }
break_b20:
    for (;;) {
        if (v6 < 0 || v6 >= *(int32_u *)&g_1424f1f68) break;
        v15 = *(ptr_u *)(v5 + ((int64_t)v6 << 3));
        v16 = (struct s_1405b5bb0_37 *)v15->f0x90_64;
        if (v16 == NULL) goto continue_b63;
        v17 = v15 == NULL;
        v18 = v17 ? NULL : v16;
        if (v18 == NULL || (v18->f0xf8_8 & 9) == 0 || (v15->f0x10_32 >> 25) & 1) goto continue_b63;
        if (!v17) {
            v19 = v15;
            do {
                if (((uint64_t)v19->f0x10_32 & 0x600) != 0) goto continue_b63;
                v19 = (struct s_1405b5bb0_36 *)v19->f0x40_64;
            } while (v19 != NULL);
        }
        v20 = v15->f0x18c_32;
        if ((v20 & 8) != 0 || v15->f0x88_64 != *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112) || (v20 & 4) == 0) goto continue_b63;
        v21 = v16->f0x98_32;
        local_a8 = v16->f0x90_64;
        local_b8 = 0;
        local_b0 = 0;
        local_a0 = v21;
        if ((uint32_t)sub_140824770(a1, &local_a8, &local_b8) == 0) goto continue_b63;
        v22 = a1->f0x2b0_32;
        v23 = v15->f0xbc_f32;
        v24 = v23 + v23;
        if (v22 < 4) {
            if (v22 < 1) {
                v25 = 0.0f;
                goto L_b53;
            }
            v26 = (void *)a1->f0x2a8_64;
            v27 = 0;
            v28 = 3.4028235e38f;
            v25 = 0.0f;
        } else {
            v26 = (void *)a1->f0x2a8_64;
            v29 = ((uint64_t)((int64_t)v22 - 4) >> 2) + 1;
            v27 = v29 << 2;
            v30 = v26 + 20;
            v28 = 3.4028235e38f;
            v25 = 0.0f;
            do {
                v31 = as_f32(as_u32(v24 - *(float_u *)(v30 - 20)) & 0x7fffffff);
                if (v28 > v31) {
                    v28 = v31;
                    v25 = *(float_u *)(v30 - 16);
                }
                v32 = as_f32(as_u32(v24 - *(float_u *)(v30 - 12)) & 0x7fffffff);
                if (v28 > v32) {
                    v28 = v32;
                    v25 = *(float_u *)(v30 - 8);
                }
                v33 = as_f32(as_u32(v24 - *(float_u *)(v30 - 4)) & 0x7fffffff);
                if (v28 > v33) {
                    v28 = v33;
                    v25 = *(float_u *)v30;
                }
                v34 = as_f32((uint32_t)((uint128_t)as_u32(v24 - *(float_u *)(v30 + 4)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                if (v28 > v34) {
                    v28 = v34;
                    v25 = *(float_u *)(v30 + 8);
                }
                v30 = v30 + 32;
                v29 = v29 - 1;
            } while (v29 != 0);
            if (v27 >= v22) goto L_b53;
        }
        v35 = v26 + (v27 << 3);
        v36 = v22 - v27;
        do {
            v37 = as_f32((uint32_t)((uint128_t)as_u32(v24 - *(float_u *)v35) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            if (v28 > v37) {
                v28 = v37;
                v25 = *(float_u *)(v35 + 4);
            }
            v35 = v35 + 8;
            v36 = v36 - 1;
        } while (v36 != 0);
    L_b53:
        v38 = a2->f0x48_32;
        if (v38 == 0) {
            v39 = NULL;
        } else {
            v40 = a2->f0x40_64;
            v41 = (0x9e3779b9 - (uint32_t)(uint64_t)v15) ^ ((uint32_t)(uint64_t)v15 << 8);
            v42 = -(uint32_t)((uint64_t)v15 + v41) ^ (v41 >> 13);
            v43 = ((uint32_t)(uint64_t)v15 - v42 - v41) ^ (v42 >> 12);
            v44 = (v41 - v43 - v42) ^ (v43 << 16);
            v45 = (v42 - v43 - v44) ^ (v44 >> 5);
            v46 = (v43 - v45 - v44) ^ (v45 >> 3);
            v47 = (v46 << 10) ^ (v44 - v46 - v45);
            v48 = *(uint32_u *)(((v40 == 0 ? (uint64_t)a2 + 56 : 0) | v40) + ((((int32_t)(v45 - v47 - v46) ^ ((uint64_t)v47 >> 15)) & ((int64_t)v38 - 1)) << 2));
            if (v48 == -1) {
                v39 = NULL;
            } else {
                v49 = (void *)a2->f0x0_64;
                v50 = v48;
                for (;;) {
                    v39 = v49 + (int64_t)v50 * 24;
                    if (*(uint64_u *)v39 == (uint64_t)v15) break;
                    v51 = *(uint32_u *)(v39 + 16);
                    if (v51 == -1) {
                        v39 = NULL;
                        break;
                    }
                    v50 = v51;
                }
            }
        }
        v52 = *(float_u *)(v39 == NULL ? 0 : (uint64_t)v39 + 8);
        if (!(v52 > 0.0f)) {
            local_80 = as_u32(v25);
            local_88 = (uint64_t)v15;
            v53 = (uint64_t)shadow_2;
            v54 = (uint64_t)&local_88;
            sub_140301160(a2, v53, v54, 0);
        } else {
            local_98 = (uint64_t)v15;
            local_90 = as_u32(f32_min_x86(v52, v25));
            v55 = (uint64_t)shadow_0;
            v56 = (uint64_t)&local_98;
            sub_140301160(a2, v55, v56, 0);
        }
    continue_b63:
        sub_140300bd0(&local_78);
        v6 = local_70;
        v5 = *(ptr_u *)&g_1424f1f60;
    }
    return;
}
