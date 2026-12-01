/* class_141d490c8::vf79 @ 0x140b3fbd0
 * name: class_141d490c8::vf79 (vtable); C name class_141d490c8__vf79
 * 907 bytes, 22 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3fbef (indirect)
 *   0x140b3fc59 sub_1402edaa0
 *   0x140b3fc70 sub_1402eda50
 *   0x140b3feaa sub_1402f0880
 *   0x140b3fec7 sub_1402f0540
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fbff0 g_1422fbff0 addr
 * class: class_141d490c8 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d490c8 vtable_141d490c8 [code]
 * interface:
 *   signature: void class_141d490c8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3fbd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[148];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3fbd0_1) == 448, "");

struct class_141d490c8; /* likely: a class, its layout is in types.h */

struct s_140b3fbd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b3fbd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3fbd0_32) == 16, "");

struct s_140b3fbd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3fbd0_33) == 32, "");

struct s_140b3fbd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3fbd0_34) == 32, "");

struct s_140b3fbd0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3fbd0_35) == 12, "");

// 0x140b3fbd0 class_141d490c8__vf79 (907 bytes)
// likely: that there is no result (heuristic)
void class_141d490c8__vf79(struct class_141d490c8 *this, struct s_140b3fbd0_1 *a2)
{
    struct s_140b3fbd0_32 *v1;
    void *v2, *v4, *v6, *v8, *v17, *v19, *v20, *v22, *v24, *v27, *v33, *v42, *v43, *v50, *v56;
    struct s_140b3fbd0_33 *v3;
    struct s_140b3fbd0_34 *v5;
    int32_t v7, v25, v36, v40, v41, v49, v53, v54;
    uint32_t v9, v26, v31, v37, v39, v48, v51, v52;
    int64_t v10, v28;
    uint64_t v11, v14, v29;
    uint128_t v12, v16, v57;
    struct s_140b3fbd0_35 *v13;
    float v15, v18, v21, v23, v32, v34, v35, v38, v44, v45, v46, v55;
    uint8_t v30, v47;
    uint8_t local_78[32];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140b3fbd0_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    while ((void *)v1 != &g_1422fbff0) {
        v1 = (struct s_140b3fbd0_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (void *)this + 112;
    v3 = (struct s_140b3fbd0_33 *)sub_1402edaa0(v2);
    v4 = (void *)this + 152;
    shadow_1 = (uint64_t)v3;
    v5 = (struct s_140b3fbd0_34 *)sub_1402eda50(v4);
    if (v3 == NULL || v5 == NULL) {
        v6 = (void *)a2->f0x60_64;
        v7 = a2->f0x124_32 - 1;
        v8 = (void *)a2->f0x58_64;
        v9 = a2->f0x120_32;
        shadow_1 = (uint64_t)v6;
        if (v7 < 0) {
            return;
        }
        v10 = v7;
        do {
            v11 = *(uint16_u *)(v6 + (v10 << 1)) * v9 + (uint64_t)v8;
            if ((*(uint8_t *)(v11 + 92) & 1) == 0) {
                v12 = *(uint32_u *)((int32_t)a2->f0x1bc_32 + v11);
                v13 = (struct s_140b3fbd0_35 *)sub_1402f0880(v2, local_78, v12, a2->f0x10_64, 0, 0) /* likely */;
                v14 = v13->f0x0_64;
                v15 = v13->f0x8_f32;
                v16 = sub_1402f0540(v4, v12, a2->f0x10_64, 0);
                v17 = (void *)(v11 + 108);
                v18 = as_f32((uint32_t)v16) * *(float_u *)v17;
                v6 = (void *)shadow_1;
                v19 = (void *)(v11 + 96);
                v20 = (void *)(v11 + 100);
                v21 = as_f32((uint32_t)(v14 >> 32)) * *(float_u *)v20;
                *(float_u *)v19 = as_f32((uint32_t)v14) * *(float_u *)v19;
                v22 = (void *)(v11 + 104);
                v23 = v15 * *(float_u *)v22;
                *(float_u *)v20 = v21;
                *(float_u *)v17 = v18;
                *(float_u *)v22 = v23;
            }
            v10 = v10 - 1;
        } while (v10 > -1);
    } else {
        v24 = (void *)a2->f0x58_64;
        v25 = a2->f0x124_32 - 1;
        v26 = a2->f0x120_32;
        v27 = (void *)a2->f0x60_64;
        if (v25 < 0) {
            return;
        }
        v28 = v25;
        do {
            v29 = *(uint16_u *)(v27 + (v28 << 1)) * v26 + (uint64_t)v24;
            if ((*(uint8_t *)(v29 + 92) & 1) == 0) {
                v30 = v3->f0x3_8;
                v31 = v3->f0x10_32 - v30;
                v32 = *(float_u *)((int32_t)a2->f0x1bc_32 + v29);
                v33 = (void *)v3->f0x8_64;
                v34 = f32_max_x86((v32 - v3->f0x1c_f32) * v3->f0x18_f32, 0.0f);
                v35 = f32_max_x86((v32 - v5->f0x1c_f32) * v5->f0x18_f32, 0.0f);
                v36 = f32_to_i32_trunc(v34);
                v37 = v36 * (uint32_t)v30 + 2;
                v38 = v34 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v36));
                v39 = v30 + (uint64_t)v37;
                v40 = v31 - v37;
                v41 = v31 - v39;
                v42 = (void *)v5->f0x8_64;
                v43 = v33 + ((int64_t)(int32_t)(((v40 >> 31) & v40) + v37) << 2);
                v44 = *(float_u *)(v43 + 8);
                v45 = *(float_u *)v43;
                v46 = *(float_u *)(v43 + 4);
                v47 = v5->f0x3_8;
                v48 = v5->f0x10_32 - v47;
                v49 = f32_to_i32_trunc(v35);
                v50 = v33 + ((int64_t)(int32_t)(((v41 >> 31) & v41) + v39) << 2);
                v51 = v49 * (uint32_t)v47 + 2;
                v52 = v47 + (uint64_t)v51;
                v53 = v48 - v51;
                v54 = v48 - v52;
                v55 = *(float_u *)(v42 + ((int64_t)(int32_t)(((v53 >> 31) & v53) + v51) << 2));
                v3 = (struct s_140b3fbd0_33 *)shadow_1;
                v56 = (void *)(v29 + 96);
                v57 = v_fmul32x4(((uint128_t)(((uint64_t)as_u32((v35 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v49))) * (*(float_u *)(v42 + ((int64_t)(int32_t)(((v54 >> 31) & v54) + v52) << 2)) - v55) + v55) << 32) | as_u32((*(float_u *)(v50 + 8) - v44) * v38 + v44)) << 64) | (((uint64_t)as_u32((*(float_u *)(v50 + 4) - v46) * v38 + v46) << 32) | as_u32((*(float_u *)v50 - v45) * v38 + v45)), *(uint128_u *)v56);
                *(uint128_u *)v56 = v57;
            }
            v28 = v28 - 1;
        } while (v28 > -1);
    }
    return;
}
