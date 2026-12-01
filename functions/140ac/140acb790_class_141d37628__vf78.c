/* class_141d37628::vf78 @ 0x140acb790
 * name: class_141d37628::vf78 (vtable); C name class_141d37628__vf78
 * 813 bytes, 30 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140acb7b0 (indirect)
 *   0x140acb7d4 sub_140b27150
 *   0x140acb877 sub_14091f810
 *   0x140acb8f0 (indirect)
 *   0x140acb94a sub_140abe6c0
 *   0x140acb9b2 sub_140381880
 *   0x140acba95 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141d37628 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d37628 vtable_141d37628 [code]
 * interface:
 *   signature: void class_141d37628__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140acb790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140acb790_39 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140acb790_37 * */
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
_Static_assert(sizeof(struct s_140acb790_1) == 460, "");

struct class_141d37628; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x80_8, f0x84_64 */

struct s_140acb790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140acb790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb790_32) == 656, "");

struct s_140acb790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb790_33) == 104, "");

struct s_140acb790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb790_34) == 236, "");

struct s_140acb790_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140acb790_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb790_35) == 16, "");

struct s_140acb790_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb790_36) == 12, "");

struct s_140acb790_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140acb790_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb790_37) == 112, "");

struct s_140acb790_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acb790_38) == 129, "");

struct s_140acb790_39 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140acb790_39) == 252, "");

// 0x140acb790 class_141d37628__vf78 (813 bytes)
// likely: that there is no result (heuristic)
void class_141d37628__vf78(struct class_141d37628 *this, struct s_140acb790_1 *a2, int32_t a3)
{
    uint64_t v1, v10, v18, v19, v21, v23, v24;
    struct s_140acb790_32 *v2;
    struct s_140acb790_33 *v3;
    uint8_t v4;
    uint128_t v5, v9;
    uint32_t v6, v7, v11, v12, v22;
    float v8, v13, v28, v30, v31, v32, v33;
    int32_t v14;
    struct s_140acb790_1 *v15;
    struct s_140acb790_35 *v16;
    bool v17;
    void *v20, *v26, *v29;
    struct s_140acb790_36 *v25;
    struct s_140acb790_39 *v27;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_38[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = VCALL(a2, 19)(a2, this) /* likely */;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v2 = (struct s_140acb790_32 *)sub_140b27150(a2, this->f0x84_64);
        *(ptr_u *)v1 = v2;
        if (v2 == NULL) {
            return;
        }
    }
    v3 = (struct s_140acb790_33 *)v2->f0x288_64;
    if (v3 == NULL) {
        return;
    }
    v4 = this->f0x70_8;
    if (v4 != 0) {
        if (v4 != 1) {
            return;
        }
        v5 = v_sitof32x4((uint128_t)(uint32_t)sub_14091f810(*(uint64_u *)v3->f0x60_64));
        v6 = 0x9d6f2492 - *(uint32_u *)&g_1423b0cec * 0x4b9b4d07;
        *(uint32_u *)&g_1423b0cec = v6;
        v7 = (v6 & 0x7fffff) | 0x3f800000;
        shadow_1 = v7;
        v8 = as_f32(shadow_1);
        v9 = (uint128_t)as_u32((v8 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v8)))) * as_f32((uint32_t)v5));
        v10 = v7;
    } else {
        v11 = *(uint32_u *)(*(uint64_u *)v3->f0x60_64 + 232);
        v12 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
        *(uint32_u *)&g_1423b0cec = v12;
        shadow_1 = (v12 & 0x7fffff) | 0x3f800000;
        v13 = as_f32(shadow_1);
        v9 = (uint128_t)as_u32((v13 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v13)))) * as_f32((uint32_t)v_sitof32x4((uint128_t)v11)) - 1.0f);
        v10 = v11;
    }
    v14 = f32_to_i32_trunc(as_f32((uint32_t)v9));
    if (v14 != -1) {
        if ((this->f0x80_8 & 2) == 0) {
            v15 = NULL;
        } else {
            v16 = (struct s_140acb790_35 *)VCALL(a2, 1)(a2, v10, v9) /* likely */;
            if (v16 == NULL) {
                v15 = NULL;
            } else {
                do {
                    if ((void *)v16 == &g_1422fbfd0) {
                        v15 = a2;
                        goto L_b18;
                    }
                    v16 = (struct s_140acb790_35 *)v16->f0x8_64;
                } while (v16 != NULL);
                v15 = NULL;
            }
        }
    L_b18:
        v17 = v15 == NULL;
        v18 = sub_140abe6c0(this, a2, *(uint64_u *)v1, (uint32_t)v14, &local_48, v17 ? 0 : (uint64_t)local_38, 1);
        v19 = (int32_t)a2->f0x124_32;
        v20 = (void *)a2->f0x60_64;
        if ((uint32_t)v18 != 1) {
            *(uint32_u *)(*(uint16_u *)(v20 + (v19 << 1)) * a2->f0x120_32 + a2->f0x58_64 + 12) = 0x3f8ccccd;
            VCALL(a2, 33)(a2, v20) /* likely */;
        } else {
            v21 = local_48;
            v22 = local_40;
            v23 = *(uint16_u *)(v20 + (v19 << 1)) * a2->f0x120_32 + a2->f0x58_64;
            *(uint32_u *)(a3 + v23) = v14;
            *(uint64_u *)(v23 + 16) = v21;
            *(uint32_u *)(v23 + 24) = v22;
            if (!v17 && v15->f0x1c4_32 == 1) {
                v24 = (int32_t)v15->f0x1c8_32 + v23;
                v25 = (struct s_140acb790_36 *)sub_140381880(local_38, &local_48);
                *(uint64_u *)v24 = v25->f0x0_64;
                v26 = (void *)(v24 + 8);
                *(uint32_u *)v26 = v25->f0x8_32;
                if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) != 0) {
                    v27 = (struct s_140acb790_39 *)a2->f0x10_64;
                    v28 = *(float_u *)v24;
                    v29 = (void *)(v24 + 4);
                    v30 = *(float_u *)v29;
                    v31 = *(float_u *)v26;
                    v32 = v30 * v27->f0xe4_f32 + v28 * v27->f0xe0_f32 + v31 * v27->f0xe8_f32;
                    v33 = v30 * v27->f0xf4_f32 + v28 * v27->f0xf0_f32 + v31 * v27->f0xf8_f32;
                    *(float_u *)v24 = v30 * v27->f0xd4_f32 + v28 * v27->f0xd0_f32 + v31 * v27->f0xd8_f32;
                    *(float_u *)v29 = v32;
                    *(float_u *)v26 = v33;
                }
            }
        }
    }
    return;
}
