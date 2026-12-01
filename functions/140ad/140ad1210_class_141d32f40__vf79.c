/* class_141d32f40::vf79 @ 0x140ad1210
 * name: class_141d32f40::vf79 (vtable); C name class_141d32f40__vf79
 * 609 bytes, 20 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad1276 sub_1402edaa0
 *   0x140ad1290 sub_1402eda50
 *   0x140ad12f6 sub_1402ef980
 *   0x140ad13ed sub_1402f0880
 *   0x140ad1409 sub_1402f0540
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d32f40 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d32f40 vtable_141d32f40 [code]
 * interface:
 *   signature: void class_141d32f40__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ad1210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1210_1) == 296, "");

struct class_141d32f40; /* likely: a class, its layout is in types.h */

struct s_1402edaa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ef980_0; /* likely: accessed elsewhere (types.h) */

struct s_140ad1210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1210_32) == 32, "");

struct s_1402f0540_0; /* likely: accessed elsewhere (types.h) */

struct s_140ad1210_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1210_33) == 12, "");

// 0x140ad1210 class_141d32f40__vf79 (609 bytes)
// likely: that there is no result (heuristic)
void class_141d32f40__vf79(struct class_141d32f40 *this, struct s_140ad1210_1 *a2)
{
    struct s_1402edaa0_0 *v1;
    struct s_1402ef980_0 *v2;
    void *v3, *v5, *v8, *v12, *v17, *v20, *v24, *v26;
    struct s_140ad1210_32 *v4;
    int32_t v6, v18, v29, v32, v33;
    uint32_t v7, v15, v19, v27, v30, v31;
    struct s_1402f0540_0 *v9;
    int64_t v10, v21;
    uint64_t v11, v14, v22, v23;
    struct s_140ad1210_33 *v13;
    uint128_t v16;
    uint8_t v25;
    float v28, v34;
    uint64_t local_68;
    uint8_t local_60[40];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    if ((int32_t)a2->f0x124_32 < 1) {
        return;
    }
    if (a2->f0x58_64 == 0) {
        return;
    }
    if (a2->f0x60_64 == 0) {
        return;
    }
    v1 = (void *)this + 112;
    local_68 = (uint64_t)v1;
    v2 = (struct s_1402ef980_0 *)sub_1402edaa0(v1);
    v3 = (void *)this + 152;
    shadow_1 = (uint64_t)v3;
    v4 = (struct s_140ad1210_32 *)sub_1402eda50(v3);
    if (v2 == NULL || v4 == NULL) {
        v5 = (void *)a2->f0x58_64;
        v6 = a2->f0x124_32 - 1;
        v7 = a2->f0x120_32;
        v8 = (void *)a2->f0x60_64;
        if (v6 < 0) {
            return;
        }
        v9 = (struct s_1402f0540_0 *)shadow_1;
        v10 = v6;
        do {
            v11 = *(uint16_u *)(v8 + (v10 << 1)) * v7 + (uint64_t)v5;
            if ((*(uint8_t *)(v11 + 92) & 1) == 0) {
                v12 = (void *)(v11 + 12);
                v13 = (struct s_140ad1210_33 *)sub_1402f0880(v1, local_60, *(uint32_u *)v12, a2->f0x10_64, 0, 0) /* likely */;
                v14 = v13->f0x0_64;
                v15 = v13->f0x8_32;
                v16 = sub_1402f0540(v9, *(uint32_u *)v12, a2->f0x10_64, 0);
                *(uint32_u *)(v11 + 104) = v15;
                v1 = (struct s_1402edaa0_0 *)local_68;
                *(uint32_u *)(v11 + 100) = (uint32_t)(v14 >> 32);
                *(uint32_u *)(v11 + 96) = v14;
                *(uint32_u *)(v11 + 108) = v16;
            }
            v10 = v10 - 1;
        } while (v10 > -1);
    } else {
        v17 = (void *)a2->f0x58_64;
        v18 = a2->f0x124_32 - 1;
        v19 = a2->f0x120_32;
        v20 = (void *)a2->f0x60_64;
        if (v18 < 0) {
            return;
        }
        v21 = v18;
        do {
            v22 = *(uint16_u *)(v20 + (v21 << 1)) * v19;
            v23 = v22 + (uint64_t)v17;
            if ((*(uint8_t *)(v23 + 92) & 1) == 0) {
                v24 = (void *)(v23 + 12);
                sub_1402ef980(v2, *(uint32_u *)v24, v17 + 96 + v22);
                v25 = v4->f0x3_8;
                v26 = (void *)v4->f0x8_64;
                v27 = v4->f0x10_32 - v25;
                v28 = f32_max_x86((*(float_u *)v24 - v4->f0x1c_f32) * v4->f0x18_f32, 0.0f);
                v29 = f32_to_i32_trunc(v28);
                v30 = v29 * (uint32_t)v25 + 2;
                v31 = v30 + (uint64_t)v25;
                v32 = v27 - v30;
                v33 = v27 - v31;
                v34 = *(float_u *)(v26 + ((int64_t)(int32_t)(((v32 >> 31) & v32) + v30) << 2));
                *(float_u *)(v23 + 108) = (v28 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v29))) * (*(float_u *)(v26 + ((int64_t)(int32_t)(((v33 >> 31) & v33) + v31) << 2)) - v34) + v34;
            }
            v21 = v21 - 1;
        } while (v21 > -1);
    }
    return;
}
