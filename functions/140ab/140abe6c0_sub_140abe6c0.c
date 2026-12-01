/* sub_140abe6c0 @ 0x140abe6c0
 * 1632 bytes, 20 blocks, 334 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abe850 sub_140386ae0
 *   0x140abe87e sub_14033cb60
 *   0x140abea20 sub_1403488b0
 *   0x140abeac6 sub_140386ae0
 *   0x140abeb8c sub_1403488b0
 *   0x140abebc8 sub_140375a70
 *   0x140abecc9 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140abe6c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140abe6c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[380];
    uint64_t f0x288_64; /* struct s_140abe6c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abe6c0_2) == 656, "");

struct s_140abe6c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140abe6c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abe6c0_1) == 40, "");

struct class_141d37628; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x74_32, f0x78_32, f0x7c_32, f0x80_8, f0x98_32, f0x9c_32, f0xa0_32, f0xa8_32 */

struct s_140abe6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abe6c0_32) == 104, "");

struct s_140abe6c0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abe6c0_33) == 12, "");

struct s_140abe6c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abe6c0_34) == 156, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_140abe6c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140abe6c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abe6c0_35) == 112, "");

struct s_140abe6c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abe6c0_36) == 129, "");

// 0x140abe6c0 sub_140abe6c0 (1632 bytes)
// likely: the result (heuristic)
int32_t sub_140abe6c0(struct class_141d37628 *a1, struct s_140abe6c0_1 *a2, struct s_140abe6c0_2 *a3, int32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_140abe6c0_32 *v1;
    struct s_140abe6c0_33 *v2;
    void *v3, *v42;
    uint8_t v4, v6;
    uint64_t v5, v7, v37, v38;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v39, v40, v41, v44, v45, v46;
    struct s_140abe6c0_34 *v36;
    uint128_t v43;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[8];
    uint8_t local_ec[8];
    uint8_t local_e0[8];

    v1 = (struct s_140abe6c0_32 *)a3->f0x288_64;
    v2 = (struct s_140abe6c0_33 *)a5;
    v3 = (void *)a6;
    if (v1 != NULL) {
        v4 = a1->f0x70_8;
        if (v4 != 0) {
            if (v4 == 1) {
                v5 = sub_14033cb60(*(uint64_u *)v1->f0x60_64 + 424, 1);
                v6 = a1->f0x80_8 & 4;
                v7 = (int64_t)a4 * 372 + v5;
                v8 = *(float_u *)(v7 + 8);
                v9 = *(float_u *)(v7 + 20);
                v10 = *(float_u *)(v7 + 32);
                *(uint64_u *)local_f8 = *(uint64_u *)v7;
                *(uint64_u *)local_ec = *(uint64_u *)(v7 + 12);
                *(uint64_u *)local_e0 = *(uint64_u *)(v7 + 24);
                if (v6 == 0 || a7 == 0) {
                    v11 = *(float_u *)local_ec + *(float_u *)local_f8 + *(float_u *)local_e0;
                    v12 = v9 + v8 + v10;
                    v13 = *(float_u *)&local_ec[4] + *(float_u *)&local_f8[4];
                } else {
                    v14 = *(float_u *)local_f8;
                    v15 = *(float_u *)&local_f8[4];
                    v16 = *(float_u *)local_ec;
                    v17 = *(float_u *)&local_ec[4];
                    v18 = *(float_u *)local_e0;
                    v19 = v16 - v14;
                    v20 = v17 - v15;
                    v21 = *(float_u *)&local_e0[4] - v15;
                    v22 = v10 - v8;
                    v23 = v9 - v8;
                    v24 = v18 - v14;
                    v25 = v19 * v22 - v23 * v24;
                    v26 = v23 * v21 - v20 * v22;
                    v27 = v20 * v24 - v19 * v21;
                    v28 = v25 * v25 + v26 * v26 + v27 * v27;
                    if (v28 > 1e-8f) {
                        v29 = 1.0f / f32_sqrt(v28);
                        v25 = v29 * v25;
                        v26 = v29 * v26;
                        v27 = v29 * v27;
                    }
                    v30 = a1->f0xa8_f32;
                    if (v30 + v30 - 1.0f > v25 * a1->f0x9c_f32 + v26 * a1->f0x98_f32 + v27 * a1->f0xa0_f32) {
                        sub_1403488b0(*(uint64_u *)*(uint64_u *)(a3->f0x288_64 + 96) + 424);
                        return 0;
                    }
                    v11 = v16 + v14 + v18;
                    v12 = v9 + v8 + v10;
                    v13 = v17 + v15;
                }
                v31 = v13 + *(float_u *)&local_e0[4];
                v2->f0x0_f32 = v11 * 0.33333334f;
                v2->f0x4_f32 = v31 * 0.33333334f;
                v2->f0x8_f32 = v12 * 0.33333334f;
                if (v3 != NULL) {
                    *(uint64_u *)local_118 = 0;
                    local_110 = 0;
                    *(uint128_u *)v3 = *(uint128_u *)sub_140386ae0(local_118, local_108);
                }
                v32 = v2->f0x0_f32;
                v33 = v2->f0x4_f32;
                v34 = v2->f0x8_f32;
                v35 = v33 * a3->f0xe8_f32 + v32 * a3->f0xd8_f32 + v34 * a3->f0xf8_f32 + a3->f0x108_f32;
                v2->f0x0_64 = ((uint64_t)as_u32(v33 * a3->f0xe4_f32 + v32 * a3->f0xd4_f32 + v34 * a3->f0xf4_f32 + a3->f0x104_f32) << 32) | as_u32(v33 * a3->f0xe0_f32 + v32 * a3->f0xd0_f32 + v34 * a3->f0xf0_f32 + a3->f0x100_f32);
                v2->f0x8_f32 = v35;
                sub_1403488b0(*(uint64_u *)*(uint64_u *)(a3->f0x288_64 + 96) + 424);
            }
        } else {
            v36 = *(ptr_u *)v1->f0x60_64;
            v37 = a4 * v36->f0x98_32 + v36->f0x90_64;
            v38 = *(uint64_u *)v37;
            v39 = *(float_u *)(v37 + 8);
            *(uint64_u *)local_118 = v38;
            v40 = *(float_u *)local_118;
            v41 = v40 * a3->f0xd8_f32 + as_f32((uint32_t)(v38 >> 32)) * a3->f0xe8_f32 + v39 * a3->f0xf8_f32 + a3->f0x108_f32;
            v2->f0x0_64 = v_shuffle32x4(insert128(((uint128_t)(uint32_t)(v38 >> 32) << 96) | (((uint128_t)(uint32_t)(v38 >> 32) << 64) | (((uint64_t)(uint32_t)(v38 >> 32) << 32) | (uint32_t)(v38 >> 32))), as_u32(as_f32((uint32_t)(v38 >> 32)) * a3->f0xe0_f32 + v40 * a3->f0xd0_f32 + v39 * a3->f0xf0_f32 + a3->f0x100_f32), 0, 32), (uint128_t)as_u32(v40 * a3->f0xd4_f32 + as_f32((uint32_t)(v38 >> 32)) * a3->f0xe4_f32 + v39 * a3->f0xf4_f32 + a3->f0x104_f32), 0, 4, 1, 5);
            v2->f0x8_f32 = v41;
            if (v3 != NULL) {
                *(uint64_u *)local_118 = 0;
                local_110 = 0;
                *(uint128_u *)v3 = *(uint128_u *)sub_140386ae0(local_118, local_108);
            }
        }
    }
    if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) != 0) {
        v42 = (void *)a2->f0x10_64;
        v43 = sub_140375a70(0, *(uint128_u *)(v42 + 224), *(uint128_u *)(v42 + 240), *(uint128_u *)(v42 + 256));
        v44 = v2->f0x0_f32;
        v45 = v2->f0x4_f32;
        v46 = v2->f0x8_f32;
        v2->f0x0_64 = ((uint64_t)as_u32(v45 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) + v44 * as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 5, 5)) + v46 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5))) << 32) | as_u32(v45 * as_f32((uint32_t)__clobbered_xmm1) + v44 * as_f32((uint32_t)v43) + v46 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3));
        v2->f0x8_f32 = v45 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) + v44 * as_f32((uint32_t)v_shuffle32x4(v43, v43, 2, 2, 6, 6)) + v46 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
    }
    v2->f0x0_f32 = a1->f0x74_f32 + v2->f0x0_f32;
    v2->f0x4_f32 = a1->f0x78_f32 + v2->f0x4_f32;
    v2->f0x8_f32 = a1->f0x7c_f32 + v2->f0x8_f32;
    return 1;
}
