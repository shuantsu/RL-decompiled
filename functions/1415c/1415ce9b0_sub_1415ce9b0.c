/* sub_1415ce9b0 @ 0x1415ce9b0
 * 864 bytes, 52 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cea37 (indirect)
 *   0x1415cea78 sub_141650600
 *   0x1415cea7f sub_141650390
 *   0x1415ceabf sub_141650600
 *   0x1415ceac6 sub_141650390
 *   0x1415ceb04 sub_141650600
 *   0x1415ceb0b sub_141650390
 *   0x1415ceb47 sub_141650600
 *   0x1415ceb4e sub_141650390
 *   0x1415ceb97 sub_141650600
 *   0x1415ceb9e sub_141650390
 *   0x1415cebdf sub_141650600
 *   0x1415cebe6 sub_141650390
 *   0x1415cec22 sub_14165d0e0
 *   0x1415cec70 sub_141543270
 *   0x1415cec9f sub_141650600
 *   0x1415ceca6 sub_141650390
 *   0x1415cecce sub_141543270
 *   0x1415cecda __security_check_cookie
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415ce9b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ce9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ce9b0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce9b0_0) == 72, "");

struct s_1415ce9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415ce9b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce9b0_32) == 136, "");

struct s_1415ce9b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce9b0_33) == 760, "");

struct s_1415ce9b0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce9b0_34) == 32, "");

struct s_1415ce9b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce9b0_35) == 36, "");

struct s_1415ce9b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce9b0_36) == 36, "");

// 0x1415ce9b0 sub_1415ce9b0 (864 bytes)
// likely: that there is no result (heuristic)
void sub_1415ce9b0(struct s_1415ce9b0_0 *a1, void *a2)
{
    struct s_1415ce9b0_33 *v1;
    uint64_t v2, v3, v4, v34, v35;
    void *v5;
    struct s_1415ce9b0_34 *v6;
    uint32_t v7, v8, v10, v11, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28, v29, v33, v36, v38;
    float v9, v12;
    uint128_t v13, v15, v18, v21, v24, v27, v30;
    struct s_1415ce9b0_35 *v31, *v32;
    struct s_1415ce9b0_36 *v37;
    uint8_t local_198[48];
    uint64_t local_168;
    uint8_t local_160[16];
    uint32_t local_148;
    uint128_t local_138;
    uint32_t local_128;
    uint128_t local_118;
    uint32_t local_108;
    uint128_t local_f8;
    uint32_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;
    uint128_t local_98;
    uint64_t local_88;

    local_88 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_198;
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    local_168 = 0;
    v2 = (uint64_t)&local_148;
    v3 = 6;
    for (;;) {
        *(uint32_u *)v2 = 0;
        *(uint64_u *)(v2 + 8) = 0;
        v4 = v3 - 1;
        if (v3 != 1) {
            v2 = v2 + 32;
            v3 = v4;
        } else {
            break;
        }
    }
    v5 = (void *)a1->f0x40_64;
    v6 = (struct s_1415ce9b0_34 *)VCALL(v5, 2)(v5, 0, v4) /* likely */;
    v7 = local_148;
    v8 = v6->f0x4_32;
    v9 = v6->f0xc_f32;
    v10 = v6->f0x10_32;
    v11 = v6->f0x14_32;
    v12 = v6->f0x1c_f32;
    v13 = v_fconvert32to64x2((uint64_t)v6->f0x0_32);
    if ((uint8_t)(v7 & 0x1f) < 10) {
        v14 = v7;
    } else {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_148);
        } else {
            sub_141650600(&local_148);
        }
        v14 = local_148;
    }
    *(uint64_u *)local_160 = v13;
    v15 = *(uint128_u *)local_160;
    local_148 = (v14 & 0xffffffe4) | 4;
    v16 = local_128;
    local_138 = v15;
    if ((uint8_t)(v16 & 0x1f) < 10) {
        v17 = v16;
    } else {
        if (((uint8_t)(v16 >> 9) & 1) == 0) {
            sub_141650390(&local_128);
        } else {
            sub_141650600(&local_128);
        }
        v17 = local_128;
    }
    *(uint64_u *)local_160 = v_fconvert32to64x2((uint64_t)v10);
    v18 = *(uint128_u *)local_160;
    local_128 = (v17 & 0xffffffe4) | 4;
    v19 = local_108;
    local_118 = v18;
    if ((uint8_t)(v19 & 0x1f) < 10) {
        v20 = v19;
    } else {
        if (((uint8_t)(v19 >> 9) & 1) == 0) {
            sub_141650390(&local_108);
        } else {
            sub_141650600(&local_108);
        }
        v20 = local_108;
    }
    *(uint64_u *)local_160 = v_fconvert32to64x2((uint64_t)v8);
    v21 = *(uint128_u *)local_160;
    local_108 = (v20 & 0xffffffe4) | 4;
    v22 = local_e8;
    local_f8 = v21;
    if ((uint8_t)(v22 & 0x1f) < 10) {
        v23 = v22;
    } else {
        if (((uint8_t)(v22 >> 9) & 1) == 0) {
            sub_141650390(&local_e8);
        } else {
            sub_141650600(&local_e8);
        }
        v23 = local_e8;
    }
    *(uint64_u *)local_160 = v_fconvert32to64x2((uint64_t)v11);
    v24 = *(uint128_u *)local_160;
    local_e8 = (v23 & 0xffffffe4) | 4;
    v25 = local_c8;
    local_d8 = v24;
    if ((uint8_t)(v25 & 0x1f) < 10) {
        v26 = v25;
    } else {
        if (((uint8_t)(v25 >> 9) & 1) == 0) {
            sub_141650390(&local_c8);
        } else {
            sub_141650600(&local_c8);
        }
        v26 = local_c8;
    }
    *(uint64_u *)local_160 = v_fconvert32to64x2((uint64_t)as_u32(v9 * 0.05f));
    v27 = *(uint128_u *)local_160;
    local_c8 = (v26 & 0xffffffe4) | 4;
    v28 = local_a8;
    local_b8 = v27;
    if ((uint8_t)(v28 & 0x1f) < 10) {
        v29 = v28;
    } else {
        if (((uint8_t)(v28 >> 9) & 1) == 0) {
            sub_141650390(&local_a8);
        } else {
            sub_141650600(&local_a8);
        }
        v29 = local_a8;
    }
    *(uint64_u *)local_160 = v_fconvert32to64x2((uint64_t)as_u32(v12 * 0.05f));
    v30 = *(uint128_u *)local_160;
    local_a8 = (v29 & 0xffffffe4) | 4;
    local_98 = v30;
    sub_14165d0e0(v1, &local_168, v1->f0x2f0_64, 6, &local_148) /* likely */;
    if ((void *)&local_168 != a2) {
        v31 = (struct s_1415ce9b0_35 *)local_168;
        if (v31 != NULL) {
            v31->f0x20_32 = v31->f0x20_32 + 1;
            v31->f0x20_32 = v31->f0x20_32 & 0x8fbfffff;
            v31 = (struct s_1415ce9b0_35 *)local_168;
        }
        v32 = *(ptr_u *)a2;
        if (v32 != NULL) {
            if (((uint8_t)(uint64_t)v32 & 1) == 0) {
                v33 = v32->f0x20_32;
                if ((v33 & 0x3fffff) != 0) {
                    v32->f0x20_32 = v33 - 1;
                    sub_141543270(v32);
                    v31 = (struct s_1415ce9b0_35 *)local_168;
                }
            } else {
                *(ptr_u *)a2 = (void *)v32 - 1;
            }
        }
        *(ptr_u *)a2 = v31;
    }
    v34 = (uint64_t)&local_88;
    v35 = 6;
    do {
        v34 = v34 - 32;
        v36 = *(uint32_u *)v34;
        if ((uint8_t)(v36 & 0x1f) < 10) goto continue_b46;
        if (((uint8_t)(v36 >> 9) & 1) == 0) {
            sub_141650390(v34);
        } else {
            sub_141650600(v34);
        }
    continue_b46:
        v35 = v35 - 1;
    } while (v35 != 0);
    v37 = (struct s_1415ce9b0_36 *)local_168;
    if (v37 != NULL && ((uint8_t)(uint64_t)v37 & 1) == 0) {
        v38 = v37->f0x20_32;
        if ((v38 & 0x3fffff) != 0) {
            v37->f0x20_32 = v38 - 1;
            sub_141543270(v37);
        }
    }
    __security_check_cookie(local_88 ^ (uint64_t)local_198) /* likely */;
    return;
}
