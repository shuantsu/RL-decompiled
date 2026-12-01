/* class_141d37628::vf79 @ 0x140ad2530
 * name: class_141d37628::vf79 (vtable); C name class_141d37628__vf79
 * 713 bytes, 25 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad255f (indirect)
 *   0x140ad25ac (indirect)
 *   0x140ad267a sub_140abe6c0
 *   0x140ad26c7 sub_140381880
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 * class: class_141d37628 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d37628 vtable_141d37628 [code]
 * interface:
 *   signature: void class_141d37628__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d37628; /* likely: a class, its layout is in types.h; fields used here: f0x80_8 */

struct s_140ad2530_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140ad2530_36 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140ad2530_34 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[156];
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2530_1) == 460, "");

struct s_140ad2530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ad2530_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2530_32) == 16, "");

struct s_140abe6c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140ad2530_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2530_33) == 12, "");

struct s_140ad2530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ad2530_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2530_34) == 112, "");

struct s_140ad2530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2530_35) == 129, "");

struct s_140ad2530_36 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2530_36) == 252, "");

// 0x140ad2530 class_141d37628__vf79 (713 bytes)
// likely: that there is no result (heuristic)
void class_141d37628__vf79(struct class_141d37628 *this, struct s_140ad2530_1 *a2, uint32_t a3)
{
    uint64_t v1, v12, v14;
    struct s_140ad2530_1 *v2;
    struct s_140ad2530_32 *v3;
    void *v4, *v5, *v16, *v19;
    uint32_t v6, v10, v13;
    bool v7;
    int32_t v8, v11;
    int64_t v9;
    struct s_140ad2530_33 *v15;
    struct s_140ad2530_36 *v17;
    float v18, v20, v21, v22, v23;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_70[24];
    uint8_t local_58[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    if ((this->f0x80_8 & 1) == 0) {
        return;
    }
    v1 = VCALL(a2, 19)(a2, this) /* likely */;
    local_88 = v1;
    if (*(uint64_u *)v1 == 0) {
        return;
    }
    if ((this->f0x80_8 & 2) == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_140ad2530_32 *)VCALL(a2, 1)(a2) /* likely */;
        while (v3 != NULL) {
            if ((void *)v3 == &g_1422fbfd0) {
                v2 = a2;
                v1 = local_88;
                goto L_b10;
            }
            v3 = (struct s_140ad2530_32 *)v3->f0x8_64;
        }
        v2 = NULL;
        v1 = local_88;
    }
L_b10:
    v4 = (void *)a2->f0x58_64;
    v5 = (void *)a2->f0x60_64;
    v6 = a2->f0x120_32;
    v7 = v2 == NULL;
    v8 = a2->f0x124_32 - 1;
    local_98 = (uint64_t)v4;
    shadow_0 = v6;
    local_90 = (uint64_t)v5;
    if (v8 < 0) {
        return;
    }
    v9 = v8;
    v10 = v6;
    v11 = a3;
    do {
        v12 = *(uint16_u *)(v5 + (v9 << 1)) * v10 + (uint64_t)v4;
        if ((*(uint8_t *)(v12 + 92) & 1) != 0) goto continue_b19;
        if ((uint32_t)sub_140abe6c0(this, a2, *(uint64_u *)v1, *(uint32_u *)(v11 + v12), &local_80, v7 ? 0 : (uint64_t)local_58, 0) == 1) {
            v13 = local_78;
            *(uint64_u *)(v12 + 16) = local_80;
            *(uint32_u *)(v12 + 24) = v13;
            if (!v7 && v2->f0x1c4_32 == 1) {
                v14 = (int32_t)v2->f0x1c8_32 + v12;
                v15 = (struct s_140ad2530_33 *)sub_140381880(local_58, local_70);
                v4 = (void *)local_98;
                v10 = shadow_0;
                v5 = (void *)local_90;
                *(uint64_u *)v14 = v15->f0x0_64;
                v16 = (void *)(v14 + 8);
                *(uint32_u *)v16 = v15->f0x8_32;
                if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) != 0) {
                    v17 = (struct s_140ad2530_36 *)a2->f0x10_64;
                    v18 = *(float_u *)v14;
                    v19 = (void *)(v14 + 4);
                    v20 = *(float_u *)v19;
                    v21 = *(float_u *)v16;
                    v22 = v20 * v17->f0xe4_f32 + v18 * v17->f0xe0_f32 + v21 * v17->f0xe8_f32;
                    v23 = v20 * v17->f0xf4_f32 + v18 * v17->f0xf0_f32 + v21 * v17->f0xf8_f32;
                    *(float_u *)v14 = v20 * v17->f0xd4_f32 + v18 * v17->f0xd0_f32 + v21 * v17->f0xd8_f32;
                    *(float_u *)v19 = v22;
                    *(float_u *)v16 = v23;
                }
                v11 = shadow_2;
                goto continue_b19;
            }
        }
        v5 = (void *)local_90;
        v10 = shadow_0;
        v4 = (void *)local_98;
    continue_b19:
        v9 = v9 - 1;
        v1 = local_88;
    } while (v9 > -1);
    return;
}
