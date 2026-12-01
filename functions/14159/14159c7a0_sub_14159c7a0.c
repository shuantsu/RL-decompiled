/* sub_14159c7a0 @ 0x14159c7a0
 * 897 bytes, 43 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159c806 (indirect)
 *   0x14159c8b9 sub_1413646c0
 *   0x14159c941 (indirect)
 *   0x14159c95d (indirect)
 *   0x14159c972 sub_1416469e0
 *   0x14159c9d5 (indirect)
 *   0x14159c9f1 sub_141617000
 *   0x14159c9fd sub_141576b50
 *   0x14159ca1a sub_141650600
 *   0x14159ca21 sub_141650390
 *   0x14159ca7c sub_141543270
 *   0x14159caa5 sub_141543270
 *   0x14159cac9 sub_14135f720
 *   0x14159cae7 (indirect)
 *   0x14159caf1 __security_check_cookie
 * structure: 22 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14159c7a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159c7a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159c7a0_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_14159c7a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c7a0_0) == 104, "");

struct s_14159c7a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c7a0_2) == 80, "");

struct s_14159c7a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[101];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c7a0_32) == 110, "");

struct s_14159c7a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159c7a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c7a0_33) == 136, "");

struct s_14159c7a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c7a0_34) == 64, "");

struct s_14159c7a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c7a0_35) == 36, "");

struct s_14159c7a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141617000_1 * */
    uint64_t f0x10_64; /* struct s_141617000_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c7a0_36) == 24, "");

struct s_141617000_1; /* likely: accessed elsewhere (types.h) */

struct s_141576ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14159c7a0 sub_14159c7a0 (897 bytes)
// likely: that there is no result (heuristic)
void sub_14159c7a0(struct s_14159c7a0_0 *a1, void *a2, struct s_14159c7a0_2 *a3)
{
    struct s_14159c7a0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v11, v27, v29, v30;
    uint64_t v9, v17, v19, v20, v22, v25;
    uint128_t v10;
    struct s_14159c7a0_33 *v12;
    float v13, v14, v15;
    void *v16, *v18, *v23, *v31, *v33;
    struct s_14159c7a0_35 *v21, *v28;
    struct s_14159c7a0_36 *v24;
    struct s_141617000_1 *v26;
    struct s_14135f720_0 *v32;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[8];
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = (struct s_14159c7a0_32 *)a1->f0x60_64;
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)local_88 = 0x3f80000000000000;
    *(uint64_u *)&local_88[8] = 0;
    VCALL(v1, 61)(v1, local_98) /* likely */;
    v2 = *(uint32_u *)&local_98[8];
    v3 = *(uint32_u *)&local_98[12];
    v4 = *(uint32_u *)local_88;
    v5 = *(uint32_u *)&local_88[4];
    v6 = *(uint32_u *)&local_88[8];
    v7 = *(uint32_u *)local_98;
    v8 = *(uint32_u *)&local_98[4];
    v9 = v_fconvert64to32x2((uint128_t)as_u64(a3->f0x40_f64 * 20.0));
    v10 = (uint128_t)as_u64(a3->f0x48_f64 * 20.0);
    local_108 = v7;
    local_104 = v8;
    local_100 = v2;
    v11 = *(uint32_u *)&local_88[12];
    local_ec = v11;
    local_ac = v11;
    local_fc = v3;
    local_f8 = v4;
    local_f4 = v5;
    local_f0 = v6;
    local_c8 = v7;
    local_c4 = v8;
    local_c0 = v2;
    local_bc = v3;
    local_b8 = v4;
    local_b4 = v5;
    local_b0 = v6;
    sub_1413646c0(&local_108, &local_c8);
    v12 = (struct s_14159c7a0_33 *)a1->f0x28_64;
    v13 = as_f32((uint32_t)v_fconvert64to32x2(v10));
    v14 = as_f32(local_f4) * v13 + as_f32(local_f8) * as_f32((uint32_t)v9);
    local_a8 = as_u32(as_f32(local_104) * v13 + as_f32(local_108) * as_f32((uint32_t)v9) + as_f32(local_fc));
    v15 = v14 + as_f32(local_ec);
    local_a4 = as_u32(v15);
    local_d0 = *(uint64_u *)(v12->f0x80_64 + 56);
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = 0;
    v16 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
    v17 = VCALL(v16, 5)(v16, &local_c8, v15) /* likely */;
    if (v17 == 0) {
        v18 = NULL;
    } else {
        v18 = (void *)(v17 - 72);
    }
    VCALL(v18, 20)(v18, &local_e8, &local_a8) /* likely */;
    v19 = sub_1416469e0(*(uint64_u *)(a1->f0x28_64 + 128), local_a0);
    v20 = local_e0;
    v21 = *(ptr_u *)v19;
    if (v20 != 0) {
        v22 = 0;
        do {
            v23 = *(ptr_u *)(local_e8 + (v22 << 3));
            if ((*(uint8_t *)(v23 + 107) & 1) == 0) goto continue_b23;
            if (v23 != NULL) {
                v24 = v23 + ((uint64_t)*(uint8_t *)(v23 + 109) << 2);
            } else {
                v24 = NULL;
            }
            v25 = v24->f0x10_64;
            if (v25 == 0) {
                v25 = v24->f0x8_64;
            }
            if (((uint8_t)v25 & 1) != 0) {
                v25 = v25 - 1;
            }
            if (v25 == 0) {
                VCALL(v24, 14)(v24, 1) /* likely */;
            }
            v26 = (struct s_141617000_1 *)v24->f0x10_64;
            if (v26 == NULL) {
                v26 = (struct s_141617000_1 *)v24->f0x8_64;
            }
            if (((uint8_t)(uint64_t)v26 & 1) != 0) {
                v26 = (void *)v26 - 1;
            }
            sub_141576b50((void *)v21 + 64, sub_141617000(&local_c8, v26));
            v27 = local_c8;
            if ((uint8_t)(v27 & 0x1f) < 10) goto continue_b23;
            if (((uint8_t)(v27 >> 9) & 1) == 0) {
                sub_141650390(&local_c8);
            } else {
                sub_141650600(&local_c8);
            }
        continue_b23:
            v22 = v22 + 1;
        } while (v22 < v20);
        v20 = local_e0;
    }
    if ((void *)local_a0 != a2) {
        if (v21 != NULL) {
            v21->f0x20_32 = (v21->f0x20_32 + 1) & 0x8fbfffff;
            v20 = local_e0;
        }
        v28 = *(ptr_u *)a2;
        if (v28 != NULL) {
            if (((uint8_t)(uint64_t)v28 & 1) == 0) {
                v29 = v28->f0x20_32;
                if ((v29 & 0x3fffff) != 0) {
                    v28->f0x20_32 = v29 - 1;
                    sub_141543270(v28);
                    v20 = local_e0;
                }
            } else {
                *(ptr_u *)a2 = (void *)v28 - 1;
            }
        }
        *(ptr_u *)a2 = v21;
    }
    if (v21 != NULL && ((uint8_t)(uint64_t)v21 & 1) == 0) {
        v30 = v21->f0x20_32;
        if ((v30 & 0x3fffff) != 0) {
            v21->f0x20_32 = v30 - 1;
            sub_141543270(v21);
            v20 = local_e0;
        }
    }
    v31 = (void *)(local_e8 - 8 + (v20 << 3));
    while (v20 != 0) {
        v32 = *(ptr_u *)v31;
        if (v32 != NULL) {
            sub_14135f720(v32);
        }
        v31 = v31 - 8;
        v20 = v20 - 1;
    }
    v33 = *(ptr_u *)&g_14251f348;
    VCALL(v33, 12)(v33, local_e8) /* likely */;
    return;
}
