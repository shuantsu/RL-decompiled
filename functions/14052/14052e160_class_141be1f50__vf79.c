/* class_141be1f50::vf79 @ 0x14052e160
 * name: class_141be1f50::vf79 (vtable); C name class_141be1f50__vf79
 * 1267 bytes, 39 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052e1d5 sub_14094d1d0
 *   0x14052e1dd sub_140730ec0
 *   0x14052e238 sub_14094d1d0
 *   0x14052e3c1 sub_14094d1d0
 *   0x14052e410 sub_140824770
 *   0x14052e485 sub_14094d1d0
 *   0x14052e48d sub_140730ec0
 *   0x14052e4a9 (indirect)
 *   0x14052e4cc sub_14094d1d0
 *   0x14052e4d4 sub_140730ec0
 *   0x14052e4f0 (indirect)
 *   0x14052e583 sub_1403933c0
 *   0x14052e5d9 sub_1403933c0
 * structure: 19 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d20 g_1423b0d20 stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141be1f50 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141be1f50 vtable_141be1f50 [code]
 * interface:
 *   signature: void class_141be1f50__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14052e160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14052e160_36 * */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e160_1) == 296, "");

struct class_141be1f50; /* likely: a class, its layout is in types.h; fields used here: f0x98_8 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140730ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_14052e160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    union { uint32_t f0x2ac_32; float f0x2ac_f32; };
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    uint8_t _pad_0x2b4[12];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[12];
    uint64_t f0x2d0_64; /* struct s_14052e160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e160_32) == 728, "");

struct s_14052e160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2808];
    uint64_t f0xaf8_64; /* struct s_14052e160_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e160_33) == 2816, "");

struct s_14052e160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14052e160_35 * */
    uint8_t _pad_0x210[176];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[12];
    uint64_t f0x2d0_64; /* struct s_14052e160_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e160_34) == 728, "");

struct s_14052e160_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e160_35) == 188, "");

struct s_14052e160_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e160_36) == 188, "");

struct s_14052e160_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2808];
    uint64_t f0xaf8_64; /* struct s_14052e160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e160_37) == 2816, "");

struct s_14052e160_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e160_38) == 68, "");

struct s_14052e160_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e160_39) == 48, "");

struct s_14052e160_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e160_40) == 56, "");

struct s_14052e160_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e160_41) == 48, "");

struct s_14052e160_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e160_42) == 56, "");

// 0x14052e160 class_141be1f50__vf79 (1267 bytes)
// likely: that there is no result (heuristic)
void class_141be1f50__vf79(struct class_141be1f50 *this, struct s_14052e160_1 *a2, uint64_t a3, uint128_t a4)
{
    struct s_14052e160_32 *v1, *v24, *v25;
    struct s_14052e160_34 *v2;
    struct s_14052e160_35 *v3;
    struct s_14052e160_36 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v26, v27, v28, v29, v30;
    void *v17, *v19, *v32, *v34, *v35, *v36, *v37, *v38, *v39, *v40;
    uint32_t v18, v22;
    int32_t v20;
    int64_t v21;
    uint64_t v23, v42, v44;
    uint8_t v31;
    uint128_t v33;
    struct s_14052e160_38 *v41;
    struct s_14052e160_39 *v43;
    struct s_14052e160_41 *v45;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;

    v1 = (struct s_14052e160_32 *)sub_140730ec0(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0));
    local_f8 = (uint64_t)&g_1423b0d20;
    local_f0 = *(uint64_u *)&g_1423b0d30;
    local_e8 = *(uint64_u *)&g_1423b0d48;
    local_e0 = 0;
    local_d8 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_f8;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v2 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2808);
    while (v2 != NULL) {
        v3 = (struct s_14052e160_35 *)v2->f0x208_64;
        if (v3 == NULL) goto continue_b10;
        if ((int32_t)v2->f0x2c0_32 <= (int32_t)v1->f0x2c0_32) goto continue_b10;
        v4 = (struct s_14052e160_36 *)a2->f0x10_64;
        v5 = v4->f0xb8_f32;
        v6 = v4->f0xac_f32;
        v7 = v4->f0xb4_f32;
        v8 = v4->f0xa8_f32;
        v9 = v4->f0xb0_f32;
        v10 = v4->f0xa4_f32;
        v11 = v3->f0xb8_f32;
        v12 = v3->f0xac_f32;
        v13 = v3->f0xb4_f32;
        v14 = v3->f0xa8_f32;
        v15 = v3->f0xb0_f32;
        v16 = v3->f0xa4_f32;
        local_128 = as_u32(v14 + v13);
        if (v10 - v9 > v16 + v15 || v16 - v15 > v10 + v9 || v8 - v7 > as_f32(local_128) || v14 - v13 > v8 + v7 || v6 - v5 > v12 + v11 || v12 - v11 > v6 + v5) goto continue_b10;
        v17 = (void *)a2->f0x58_64;
        v18 = a2->f0x120_32;
        local_128 = v18;
        v19 = (void *)a2->f0x60_64;
        local_120 = (uint64_t)v19;
        v20 = a2->f0x124_32 - 1;
        if (v20 < 0) goto L_b28;
        v21 = v20;
        v22 = v18;
        for (;;) {
            v23 = *(uint16_u *)(v19 + (v21 << 1)) * v22 + (uint64_t)v17;
            if ((*(uint8_t *)(v23 + 92) & 1) != 0) goto continue_b27;
            v24 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2808);
            v25 = v1;
            while (v24 != NULL) {
                if ((int32_t)v24->f0x2c0_32 > (int32_t)v25->f0x2c0_32) {
                    local_118 = 0;
                    local_110 = 0;
                    local_108 = *(uint64_u *)(v23 + 16);
                    local_100 = *(uint32_u *)(v23 + 24);
                    v25 = (uint32_t)sub_140824770(v24, &local_108, &local_118) != 0 ? v24 : v25;
                }
                v24 = (struct s_14052e160_32 *)v24->f0x2d0_64;
            }
            v26 = as_f32((uint32_t)a4) * v25->f0x2b0_f32;
            v27 = v26;
            v28 = as_f32((uint32_t)a4) * v25->f0x2ac_f32;
            v29 = v28;
            v30 = as_f32((uint32_t)a4) * v25->f0x2a8_f32;
            if (v25 == v1) {
                v31 = this->f0x98_8;
                if (v31 != 0) {
                    if (v31 == 1) {
                        v32 = (void *)sub_140730ec0(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0));
                        v33 = VCALL(v32, 82)(v32) /* likely */;
                        v30 = v30 + 0.0f;
                        v29 = v28 + 0.0f;
                        v27 = as_f32((uint32_t)v33) * as_f32((uint32_t)a4) + v26;
                    }
                } else {
                    v30 = *(float_u *)&g_1423e7980;
                    v29 = *(float_u *)&g_1423e7984;
                    v27 = *(float_u *)&g_1423e7988;
                }
            }
            if (this->f0x98_8 == 2) {
                v34 = (void *)sub_140730ec0(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0));
                v27 = v27 + as_f32((uint32_t)VCALL(v34, 82)(v34) /* likely */) * as_f32((uint32_t)a4);
                v30 = v30 + 0.0f;
                v29 = v29 + 0.0f;
            }
            v35 = (void *)(v23 + 48);
            *(float_u *)v35 = v30 + *(float_u *)v35;
            v36 = (void *)(v23 + 52);
            *(float_u *)v36 = v29 + *(float_u *)v36;
            v37 = (void *)(v23 + 56);
            *(float_u *)v37 = v27 + *(float_u *)v37;
            v38 = (void *)(v23 + 32);
            *(float_u *)v38 = v30 + *(float_u *)v38;
            v39 = (void *)(v23 + 36);
            *(float_u *)v39 = v29 + *(float_u *)v39;
            v40 = (void *)(v23 + 40);
            *(float_u *)v40 = v27 + *(float_u *)v40;
            v19 = (void *)local_120;
            v22 = local_128;
        continue_b27:
            v21 = v21 - 1;
            if (v21 <= -1) goto L_b28;
        }
    continue_b10:
        v2 = (struct s_14052e160_34 *)v2->f0x2d0_64;
    }
L_b28:
    v41 = (struct s_14052e160_38 *)local_f8;
    if (v41 != NULL && local_e0 == 0) {
        local_e0 = 1;
        v41->f0x40_32 = v41->f0x40_32 - 1;
        v42 = local_e8;
        v43 = (struct s_14052e160_39 *)local_f8;
        if (v42 != v43->f0x28_64) {
            sub_1403933c0(v43, v42);
            v43 = (struct s_14052e160_39 *)local_f8;
        }
        v43->f0x10_64 = local_f0;
        *(uint64_u *)(local_f8 + 48) = local_d8;
        local_f0 = 0;
        v41 = (struct s_14052e160_38 *)local_f8;
    }
    if (v41 != NULL && local_e0 == 0) {
        local_e0 = 1;
        v41->f0x40_32 = v41->f0x40_32 - 1;
        v44 = local_e8;
        v45 = (struct s_14052e160_41 *)local_f8;
        if (v44 != v45->f0x28_64) {
            sub_1403933c0(v45, v44);
            v45 = (struct s_14052e160_41 *)local_f8;
        }
        v45->f0x10_64 = local_f0;
        *(uint64_u *)(local_f8 + 48) = local_d8;
    }
    return;
}
