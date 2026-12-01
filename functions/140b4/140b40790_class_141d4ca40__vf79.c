/* class_141d4ca40::vf79 @ 0x140b40790
 * name: class_141d4ca40::vf79 (vtable); C name class_141d4ca40__vf79
 * 588 bytes, 23 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b407b0 (indirect)
 *   0x140b40895 sub_1402f0880
 *   0x140b40945 sub_1402f0880
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 * class: class_141d4ca40 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d4ca40 vtable_141d4ca40 [code]
 * interface:
 *   signature: void class_141d4ca40__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b40790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[160];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40790_1) == 460, "");

struct class_141d4ca40; /* likely: a class, its layout is in types.h */

struct s_140b40790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b40790_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40790_32) == 16, "");

struct s_140b40790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40790_33) == 153, "");

struct s_140b40790_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40790_34) == 12, "");

struct s_140b40790_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40790_35) == 12, "");

// 0x140b40790 class_141d4ca40__vf79 (588 bytes)
// likely: that there is no result (heuristic)
void class_141d4ca40__vf79(struct class_141d4ca40 *this, struct s_140b40790_1 *a2)
{
    struct s_140b40790_32 *v1;
    struct s_140b40790_33 *v2;
    int32_t v3;
    void *v4, *v5, *v14, *v15, *v17, *v25, *v26, *v28;
    uint32_t v6;
    int64_t v7, v18;
    uint64_t v8, v9, v11, v13, v19, v20, v22, v24;
    struct s_140b40790_35 *v10;
    float v12, v16, v23, v27;
    struct s_140b40790_34 *v21;
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2 == NULL) {
        return;
    }
    shadow_0 = (uint64_t)this;
    v1 = (struct s_140b40790_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    while ((void *)v1 != &g_1422fbfd0) {
        v1 = (struct s_140b40790_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    if (a2->f0x1c8_32 == 0) {
        return;
    }
    v2 = (struct s_140b40790_33 *)shadow_0;
    v3 = a2->f0x124_32 - 1;
    v4 = (void *)a2->f0x58_64;
    v5 = (void *)a2->f0x60_64;
    v6 = a2->f0x120_32;
    if ((v2->f0x98_8 & 1) != 0) {
        if (v3 < 0) {
            return;
        }
        v7 = v3;
        do {
            v8 = *(uint16_u *)(v5 + (v7 << 1)) * v6 + (uint64_t)v4;
            if ((*(uint8_t *)(v8 + 92) & 1) == 0) {
                v9 = (int32_t)a2->f0x1c8_32;
                v10 = (struct s_140b40790_35 *)sub_1402f0880((void *)v2 + 112, local_48, *(uint32_u *)(v8 + 12), a2->f0x10_64, 0, 0) /* likely */;
                v11 = v10->f0x0_64;
                v12 = v10->f0x8_f32;
                v13 = v9 + v8;
                v14 = (void *)(v13 + 12);
                v15 = (void *)(v13 + 16);
                v16 = as_f32((uint32_t)(v11 >> 32)) * 360.0f * *(float_u *)v15;
                *(float_u *)v14 = as_f32((uint32_t)v11) * 360.0f * *(float_u *)v14;
                v2 = (struct s_140b40790_33 *)shadow_0;
                *(float_u *)v15 = v16;
                v17 = (void *)(v13 + 20);
                *(float_u *)v17 = v12 * 360.0f * *(float_u *)v17;
            }
            v7 = v7 - 1;
        } while (v7 > -1);
    } else {
        if (v3 < 0) {
            return;
        }
        v18 = v3;
        do {
            v19 = *(uint16_u *)(v5 + (v18 << 1)) * v6 + (uint64_t)v4;
            if ((*(uint8_t *)(v19 + 92) & 1) == 0) {
                v20 = (int32_t)a2->f0x1c8_32;
                v21 = (struct s_140b40790_34 *)sub_1402f0880((void *)v2 + 112, local_48, *(uint32_u *)(v19 + 12), a2->f0x10_64, 0, 0) /* likely */;
                v22 = v21->f0x0_64;
                v23 = v21->f0x8_f32;
                v24 = v20 + v19;
                v25 = (void *)(v24 + 12);
                v26 = (void *)(v24 + 16);
                v27 = as_f32((uint32_t)(v22 >> 32)) * 360.0f + *(float_u *)v26;
                *(float_u *)v25 = as_f32((uint32_t)v22) * 360.0f + *(float_u *)v25;
                v2 = (struct s_140b40790_33 *)shadow_0;
                *(float_u *)v26 = v27;
                v28 = (void *)(v24 + 20);
                *(float_u *)v28 = v23 * 360.0f + *(float_u *)v28;
            }
            v18 = v18 - 1;
        } while (v18 > -1);
    }
    return;
}
