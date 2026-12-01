/* class_141d3c598::vf79 @ 0x140aee570
 * name: class_141d3c598::vf79 (vtable); C name class_141d3c598__vf79
 * 627 bytes, 22 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aee58c (indirect)
 *   0x140aee5dd sub_1402edaa0
 *   0x140aee776 sub_1402f0880
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fbff0 g_1422fbff0 addr
 * class: class_141d3c598 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d3c598 vtable_141d3c598 [code]
 * interface:
 *   signature: void class_141d3c598__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aee570_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140aee570_1) == 448, "");

struct class_141d3c598; /* likely: a class, its layout is in types.h */

struct s_140aee570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140aee570_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee570_32) == 16, "");

struct s_140aee570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee570_33) == 32, "");

struct s_140aee570_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee570_34) == 12, "");

// 0x140aee570 class_141d3c598__vf79 (627 bytes)
// likely: that there is no result (heuristic)
void class_141d3c598__vf79(struct class_141d3c598 *this, struct s_140aee570_1 *a2)
{
    struct s_140aee570_32 *v1;
    void *v2, *v4, *v7, *v13, *v14, *v16, *v20, *v30, *v31, *v32, *v33, *v34, *v35, *v37;
    struct s_140aee570_33 *v3;
    int32_t v5, v24, v28, v29;
    uint32_t v6, v22, v25, v26;
    int64_t v8, v18;
    uint64_t v9, v11, v19;
    struct s_140aee570_34 *v10;
    float v12, v15, v17, v23, v27, v36, v38;
    uint8_t v21;
    uint8_t local_58[32];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140aee570_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    while ((void *)v1 != &g_1422fbff0) {
        v1 = (struct s_140aee570_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (void *)this + 112;
    v3 = (struct s_140aee570_33 *)sub_1402edaa0(v2);
    v4 = (void *)a2->f0x58_64;
    v5 = a2->f0x124_32 - 1;
    v6 = a2->f0x120_32;
    v7 = (void *)a2->f0x60_64;
    if (v3 == NULL) {
        if (v5 < 0) {
            return;
        }
        v8 = v5;
        do {
            v9 = *(uint16_u *)(v7 + (v8 << 1)) * v6 + (uint64_t)v4;
            if ((*(uint8_t *)(v9 + 92) & 1) == 0) {
                v10 = (struct s_140aee570_34 *)sub_1402f0880(v2, local_58, *(uint32_u *)((int32_t)a2->f0x1bc_32 + v9), a2->f0x10_64, 0, 0) /* likely */;
                v11 = v10->f0x0_64;
                v12 = v10->f0x8_f32;
                v13 = (void *)(v9 + 80);
                v14 = (void *)(v9 + 84);
                v15 = as_f32((uint32_t)(v11 >> 32)) * *(float_u *)v14;
                *(float_u *)v13 = as_f32((uint32_t)v11) * *(float_u *)v13;
                v16 = (void *)(v9 + 88);
                v17 = v12 * *(float_u *)v16;
                *(float_u *)v14 = v15;
                *(float_u *)v16 = v17;
            }
            v8 = v8 - 1;
        } while (v8 > -1);
    } else {
        if (v5 < 0) {
            return;
        }
        v18 = v5;
        do {
            v19 = *(uint16_u *)(v7 + (v18 << 1)) * v6 + (uint64_t)v4;
            if ((*(uint8_t *)(v19 + 92) & 1) == 0) {
                v20 = (void *)v3->f0x8_64;
                v21 = v3->f0x3_8;
                v22 = v3->f0x10_32 - v21;
                v23 = f32_max_x86((*(float_u *)((int32_t)a2->f0x1bc_32 + v19) - v3->f0x1c_f32) * v3->f0x18_f32, 0.0f);
                v24 = f32_to_i32_trunc(v23);
                v25 = v24 * (uint32_t)v21 + 2;
                v26 = v25 + (uint64_t)v21;
                v27 = v23 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v24));
                v28 = v22 - v25;
                v29 = v22 - v26;
                v30 = v20 + ((int64_t)(int32_t)(((v29 >> 31) & v29) + v26) << 2);
                v31 = v20 + ((int64_t)(int32_t)(((v28 >> 31) & v28) + v25) << 2);
                v32 = v31 + 4;
                v33 = v31 + 8;
                v34 = (void *)(v19 + 84);
                v35 = (void *)(v19 + 88);
                v36 = ((*(float_u *)(v30 + 8) - *(float_u *)v33) * v27 + *(float_u *)v33) * *(float_u *)v35;
                v37 = (void *)(v19 + 80);
                v38 = ((*(float_u *)v30 - *(float_u *)v31) * v27 + *(float_u *)v31) * *(float_u *)v37;
                *(float_u *)v34 = ((*(float_u *)(v30 + 4) - *(float_u *)v32) * v27 + *(float_u *)v32) * *(float_u *)v34;
                *(float_u *)v35 = v36;
                *(float_u *)v37 = v38;
            }
            v18 = v18 - 1;
        } while (v18 > -1);
    }
    return;
}
