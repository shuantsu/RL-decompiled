/* class_141d35478::vf79 @ 0x140ad1a10
 * name: class_141d35478::vf79 (vtable); C name class_141d35478__vf79
 * 1023 bytes, 42 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad1a44 (indirect)
 *   0x140ad1a83 (indirect)
 *   0x140ad1af4 sub_14094ce20
 *   0x140ad1b21 sub_140324c10
 *   0x140ad1b5b sub_140abdb50
 *   0x140ad1b76 sub_1402d7bd0
 *   0x140ad1b97 sub_140324c10
 *   0x140ad1bca memmove (import)
 *   0x140ad1c0a sub_14094ce20
 *   0x140ad1c99 sub_140abdb50
 *   0x140ad1ce6 sub_140381880
 * structure: 21 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d35478 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141d35478 vtable_141d35478 [code]
 *   slot 79 of 0x141e6ef18 vtable_141e6ef18 [code]
 * interface:
 *   signature: void class_141d35478__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d35478; /* likely: a class, its layout is in types.h; fields used here: f0x88_32, f0x90_8, f0xa8_32 */

struct s_140ad1a10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140ad1a10_37 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140ad1a10_35 * */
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
_Static_assert(sizeof(struct s_140ad1a10_1) == 460, "");

struct s_140ad1a10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140abdb50_2 * */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1a10_32) == 64, "");

struct s_140ad1a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ad1a10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1a10_33) == 16, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140abdb50_2; /* likely: accessed elsewhere (types.h) */

struct s_140ad1a10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1a10_34) == 12, "");

struct s_140ad1a10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ad1a10_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1a10_35) == 112, "");

struct s_140ad1a10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1a10_36) == 129, "");

struct s_140ad1a10_37 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ad1a10_37) == 252, "");

// 0x140ad1a10 class_141d35478__vf79 (1023 bytes)
// likely: that there is no result (heuristic)
void class_141d35478__vf79(struct class_141d35478 *this, struct s_140ad1a10_1 *a2, uint32_t a3)
{
    struct s_140ad1a10_32 *v1;
    struct s_140ad1a10_1 *v2;
    struct s_140ad1a10_33 *v3;
    uint64_t v4, v8, v9, v10, v14, v15, v16, v19, v26, v28;
    float v5, v6, v32, v34, v35, v36, v37;
    uint32_t v7, v11, v18, v23, v25, v27;
    int32_t v12, v13, v17, v21;
    void *v20, *v22, *v30, *v33;
    int64_t v24;
    struct s_140ad1a10_34 *v29;
    struct s_140ad1a10_37 *v31;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    if ((this->f0x90_8 & 5) == 0) {
        return;
    }
    v1 = (struct s_140ad1a10_32 *)VCALL(a2, 19)(a2, this) /* likely */;
    if (v1->f0x0_64 == 0) {
        return;
    }
    if ((this->f0x90_8 & 2) == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_140ad1a10_33 *)VCALL(a2, 1)(a2) /* likely */;
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            do {
                if ((void *)v3 == &g_1422fbfd0) {
                    v2 = a2;
                    goto L_b11;
                }
                v3 = (struct s_140ad1a10_33 *)v3->f0x8_64;
            } while (v3 != NULL);
            v2 = NULL;
        }
    }
L_b11:
    v4 = v2 == NULL ? 0 : (uint64_t)local_58;
    *(ptr_u *)shadow_0 = v2;
    if ((this->f0x90_8 & 4) != 0) {
        v5 = this->f0xa8_f32;
        v6 = as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98));
        if (f32_unordered(v5, v6) || f32_lessgreater(v5, v6)) {
            v7 = v1->f0x3c_32;
            v1->f0x38_32 = 0;
            if (v7 != 0) {
                v1->f0x3c_32 = 0;
                v8 = v1->f0x30_64;
                if (v8 != 0) {
                    v1->f0x30_64 = sub_140324c10(v8, 0, 8) /* likely */;
                }
            }
            if ((int32_t)this->f0x88_32 >= 1) {
                v9 = 0;
                v10 = 0;
                do {
                    sub_140abdb50(this, a2, v1->f0x0_64, (uint32_t)v9, &local_78, v4);
                    v11 = v1->f0x38_32;
                    v12 = v1->f0x3c_32;
                    v13 = v11 + 1;
                    v1->f0x38_32 = v13;
                    if (v13 <= v12) goto continue_b23;
                    v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 12);
                    v1->f0x3c_32 = v14;
                    v15 = v1->f0x30_64;
                    if (v15 != 0 || (int32_t)v14 >= 1) {
                        v1->f0x30_64 = sub_140324c10(v15, (uint32_t)(v14 * 3) << 2, 8) /* likely */;
                    }
                continue_b23:
                    v16 = v1->f0x30_64;
                    v17 = v9 + 1;
                    memmove(v16 + (int64_t)v17 * 12, v16 + (int64_t)(int32_t)v9 * 12, (int64_t)(int32_t)(v11 - (uint32_t)v9) * 12, v16) /* likely */;
                    v18 = local_70;
                    v19 = v10 + v1->f0x30_64;
                    *(uint64_u *)v19 = local_78;
                    *(uint32_u *)(v19 + 8) = v18;
                    v9 = (uint32_t)v17;
                    v10 = v10 + 12;
                } while (v17 < (int32_t)this->f0x88_32);
                v2 = *(ptr_u *)shadow_0;
            }
            this->f0xa8_32 = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        }
    }
    if ((this->f0x90_8 & 1) == 0) {
        return;
    }
    v20 = (void *)a2->f0x58_64;
    v21 = a2->f0x124_32 - 1;
    v22 = (void *)a2->f0x60_64;
    v23 = a2->f0x120_32;
    local_88 = (uint64_t)v20;
    *(uint32_u *)shadow_0 = v23;
    local_80 = (uint64_t)v22;
    if (v21 < 0) {
        return;
    }
    v24 = v21;
    v25 = v23;
    do {
        v26 = *(uint16_u *)(v22 + (v24 << 1)) * v25 + (uint64_t)v20;
        if ((*(uint8_t *)(v26 + 92) & 1) != 0) goto continue_b36;
        if ((uint32_t)sub_140abdb50(this, a2, v1->f0x0_64, *(uint32_u *)((int32_t)shadow_2 + v26), &local_78, v4) == 1) {
            v27 = local_70;
            *(uint64_u *)(v26 + 16) = local_78;
            *(uint32_u *)(v26 + 24) = v27;
            if (v2 != NULL && v2->f0x1c4_32 == 1) {
                v28 = (int32_t)v2->f0x1c8_32 + v26;
                v29 = (struct s_140ad1a10_34 *)sub_140381880(local_58, local_68);
                v25 = *(uint32_u *)shadow_0;
                v22 = (void *)local_80;
                *(uint64_u *)v28 = v29->f0x0_64;
                v30 = (void *)(v28 + 8);
                *(uint32_u *)v30 = v29->f0x8_32;
                v20 = (void *)local_88;
                if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) == 0) goto continue_b36;
                v31 = (struct s_140ad1a10_37 *)a2->f0x10_64;
                v32 = *(float_u *)v28;
                v33 = (void *)(v28 + 4);
                v34 = *(float_u *)v33;
                v35 = *(float_u *)v30;
                v36 = v34 * v31->f0xe4_f32 + v32 * v31->f0xe0_f32 + v35 * v31->f0xe8_f32;
                v37 = v34 * v31->f0xf4_f32 + v32 * v31->f0xf0_f32 + v35 * v31->f0xf8_f32;
                *(float_u *)v28 = v34 * v31->f0xd4_f32 + v32 * v31->f0xd0_f32 + v35 * v31->f0xd8_f32;
                *(float_u *)v33 = v36;
                *(float_u *)v30 = v37;
                goto continue_b36;
            }
        }
        v22 = (void *)local_80;
        v25 = *(uint32_u *)shadow_0;
        v20 = (void *)local_88;
    continue_b36:
        v24 = v24 - 1;
    } while (v24 > -1);
    return;
}
