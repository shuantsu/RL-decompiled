/* sub_1415cf200 @ 0x1415cf200
 * 1034 bytes, 59 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cf29e (indirect)
 *   0x1415cf2b1 (indirect)
 *   0x1415cf2d4 sub_141650600
 *   0x1415cf2db sub_141650390
 *   0x1415cf304 (indirect)
 *   0x1415cf325 sub_141650600
 *   0x1415cf32c sub_141650390
 *   0x1415cf368 (indirect)
 *   0x1415cf379 sub_1413cce30
 *   0x1415cf385 (indirect)
 *   0x1415cf409 sub_141650600
 *   0x1415cf410 sub_141650390
 *   0x1415cf45c sub_141650600
 *   0x1415cf463 sub_141650390
 *   0x1415cf49e sub_14165d0e0
 *   0x1415cf4cc (indirect)
 *   0x1415cf508 tan (import)
 *   0x1415cf577 sub_141543270
 *   0x1415cf5ae sub_141650600
 *   0x1415cf5b5 sub_141650390
 *   0x1415cf5ed sub_141543270
 *   0x1415cf5f9 __security_check_cookie
 * structure: 26 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415cf200(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cf200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cf200_33 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1415cf200_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf200_0) == 72, "");

struct s_1415cf200_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_1413cce30_0 * */
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf200_32) == 96, "");

struct s_1415cf200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415cf200_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf200_33) == 136, "");

struct s_1415cf200_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415cf200_35 * */
    uint8_t _pad_0x2e0[32];
    uint64_t f0x300_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf200_34) == 776, "");

struct s_1415cf200_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1415cf200_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf200_35) == 24, "");

struct s_1413cce30_0; /* likely: accessed elsewhere (types.h) */

struct s_1413cce30_2; /* likely: accessed elsewhere (types.h) */

struct s_1415cf200_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf200_36) == 8, "");

struct s_1415cf200_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[232];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf200_37) == 256, "");

struct s_1415cf200_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf200_38) == 96, "");

struct s_1415cf200_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf200_39) == 12, "");

struct s_1415cf200_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf200_40) == 88, "");

struct s_1415cf200_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf200_41) == 36, "");

struct s_1415cf200_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf200_42) == 36, "");

// 0x1415cf200 sub_1415cf200 (1034 bytes)
// likely: that there is no result (heuristic)
void sub_1415cf200(struct s_1415cf200_0 *a1, void *a2)
{
    struct s_1415cf200_32 *v1, *v6, *v12, *v16;
    struct s_1415cf200_34 *v2;
    uint64_t v3, v4, v7, v39, v40;
    struct s_1415cf200_35 *v5;
    uint128_t v8, v11, v13, v23, v24, v28, v31, v35;
    uint32_t v9, v10, v14, v15, v26, v27, v29, v30, v38, v41, v43;
    struct s_1413cce30_0 *v17;
    void *v18;
    struct s_1415cf200_36 *v19;
    float v20, v21;
    bool v22;
    struct s_1415cf200_37 *v25, *v32;
    struct s_1415cf200_39 *v33;
    struct s_1415cf200_40 *v34;
    struct s_1415cf200_41 *v36, *v37;
    struct s_1415cf200_42 *v42;
    uint8_t local_138[48];
    uint64_t local_108;
    uint8_t local_100[8];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    local_58 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138;
    v1 = (struct s_1415cf200_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        __security_check_cookie(local_58 ^ (uint64_t)local_138) /* likely */;
        return;
    }
    if (v1->f0x58_64 == 0) {
        __security_check_cookie(local_58 ^ (uint64_t)local_138) /* likely */;
        return;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    local_108 = 0;
    v3 = (uint64_t)&local_d8;
    v4 = 4;
    do {
        *(uint32_u *)v3 = 0;
        *(uint64_u *)(v3 + 8) = 0;
        v3 = v3 + 32;
        v4 = v4 - 1;
    } while (v4 != 0);
    v5 = (struct s_1415cf200_35 *)v2->f0x2d8_64;
    v6 = (struct s_1415cf200_32 *)a1->f0x40_64;
    v7 = VCALL(v5, 16)(v5, 0) /* likely */;
    v8 = VCALL(v6, 40)(v6) /* likely */;
    v9 = local_d8;
    if ((uint8_t)(v9 & 0x1f) < 10) {
        v10 = v9;
    } else {
        if (((uint8_t)(v9 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v10 = local_d8;
    }
    *(uint64_u *)local_e8 = v8;
    v11 = *(uint128_u *)local_e8;
    local_d8 = (v10 & 0xffffffe4) | 4;
    v12 = (struct s_1415cf200_32 *)a1->f0x40_64;
    local_c8 = v11;
    v13 = VCALL(v12, 42)(v12) /* likely */;
    v14 = local_b8;
    if ((uint8_t)(v14 & 0x1f) < 10) {
        v15 = v14;
    } else {
        if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141650390(&local_b8);
        } else {
            sub_141650600(&local_b8);
        }
        v15 = local_b8;
    }
    local_b8 = (v15 & 0xffffffe4) | 4;
    v16 = (struct s_1415cf200_32 *)a1->f0x40_64;
    *(double_u *)local_e8 = as_f64((uint64_t)v13) * 0.05;
    local_a8 = *(uint128_u *)local_e8;
    v17 = (struct s_1413cce30_0 *)v16->f0x38_64;
    v18 = (void *)v16->f0x0_64;
    if (v17 == NULL) {
        v19 = (struct s_1415cf200_36 *)VTCALL(v18, 44)(v16, local_e8) /* likely */;
    } else {
        v19 = (struct s_1415cf200_36 *)sub_1413cce30(v17, local_f8, VTCALL(v18, 44)(v16, local_100) /* likely */);
    }
    v20 = v19->f0x0_f32;
    v21 = v19->f0x4_f32;
    v22 = v7 != (uint64_t)v6;
    if (v22) {
        v23 = (uint128_t)as_u32(v20);
        v24 = (uint128_t)as_u32(v21);
    } else if (f32_unordered(v20, 0.0f) || f32_lessgreater(v20, 0.0f) || f32_unordered(v21, 0.0f) || f32_lessgreater(v21, 0.0f)) {
        v23 = (uint128_t)as_u32(v20);
        v24 = (uint128_t)as_u32(v21);
    } else {
        v25 = *(ptr_u *)(v2->f0x2d8_64 + 16);
        v23 = (uint128_t)as_u32((v25->f0xf8_f32 + v25->f0xf0_f32) * 0.5f);
        v24 = (uint128_t)as_u32((v25->f0xfc_f32 + v25->f0xf4_f32) * 0.5f);
    }
    v26 = local_98;
    if ((uint8_t)(v26 & 0x1f) < 10) {
        v27 = v26;
    } else {
        if (((uint8_t)(v26 >> 9) & 1) == 0) {
            sub_141650390(&local_98);
        } else {
            sub_141650600(&local_98);
        }
        v27 = local_98;
    }
    *(uint64_u *)local_e8 = v_fconvert32to64x2((uint64_t)insert128(v23, as_u32(as_f32((uint32_t)v23) * 0.05f), 0, 32));
    v28 = *(uint128_u *)local_e8;
    local_98 = (v27 & 0xffffffe4) | 4;
    v29 = local_78;
    local_88 = v28;
    if ((uint8_t)(v29 & 0x1f) < 10) {
        v30 = v29;
    } else {
        if (((uint8_t)(v29 >> 9) & 1) == 0) {
            sub_141650390(&local_78);
        } else {
            sub_141650600(&local_78);
        }
        v30 = local_78;
    }
    *(uint64_u *)local_e8 = v_fconvert32to64x2((uint64_t)insert128(v24, as_u32(as_f32((uint32_t)v24) * 0.05f), 0, 32));
    v31 = *(uint128_u *)local_e8;
    local_78 = (v30 & 0xffffffe4) | 4;
    local_68 = v31;
    if ((uint8_t)sub_14165d0e0(v2, &local_108, v2->f0x300_64, 4, &local_d8) /* likely */ != 0) {
        *(uint64_u *)(local_108 + 88) = a1->f0x40_64;
        if (!v22) {
            v32 = *(ptr_u *)(v2->f0x2d8_64 + 16);
            v33 = (struct s_1415cf200_39 *)VCALL(v32, 18)(v32, local_e8) /* likely */;
            v34 = (struct s_1415cf200_40 *)local_108;
            v35 = v_fconvert32to64x2((uint64_t)as_u32((v33->f0x8_f32 - v33->f0x0_f32) * 0.5f));
            v34->f0x48_f64 = as_f64((uint64_t)v35) / as_f64((uint64_t)tan(v34->f0x50_f64 * 0.5 * 3.141592653589793 / 180.0) /* likely */);
        }
    }
    if ((void *)&local_108 != a2) {
        v36 = (struct s_1415cf200_41 *)local_108;
        if (v36 != NULL) {
            v36->f0x20_32 = v36->f0x20_32 + 1;
            v36->f0x20_32 = v36->f0x20_32 & 0x8fbfffff;
            v36 = (struct s_1415cf200_41 *)local_108;
        }
        v37 = *(ptr_u *)a2;
        if (v37 != NULL) {
            if (((uint8_t)(uint64_t)v37 & 1) == 0) {
                v38 = v37->f0x20_32;
                if ((v38 & 0x3fffff) != 0) {
                    v37->f0x20_32 = v38 - 1;
                    sub_141543270(v37);
                    v36 = (struct s_1415cf200_41 *)local_108;
                }
            } else {
                *(ptr_u *)a2 = (void *)v37 - 1;
            }
        }
        *(ptr_u *)a2 = v36;
    }
    v39 = (uint64_t)&local_58;
    v40 = 4;
    do {
        v39 = v39 - 32;
        v41 = *(uint32_u *)v39;
        if ((uint8_t)(v41 & 0x1f) < 10) goto continue_b50;
        if (((uint8_t)(v41 >> 9) & 1) == 0) {
            sub_141650390(v39);
        } else {
            sub_141650600(v39);
        }
    continue_b50:
        v40 = v40 - 1;
    } while (v40 != 0);
    v42 = (struct s_1415cf200_42 *)local_108;
    if (v42 != NULL && ((uint8_t)(uint64_t)v42 & 1) == 0) {
        v43 = v42->f0x20_32;
        if ((v43 & 0x3fffff) != 0) {
            v42->f0x20_32 = v43 - 1;
            sub_141543270(v42);
        }
    }
    __security_check_cookie(local_58 ^ (uint64_t)local_138) /* likely */;
    return;
}
