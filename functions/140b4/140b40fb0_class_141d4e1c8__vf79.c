/* class_141d4e1c8::vf79 @ 0x140b40fb0
 * name: class_141d4e1c8::vf79 (vtable); C name class_141d4e1c8__vf79
 * 851 bytes, 33 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b40fd1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b41007 sub_1406caf40
 *   0x140b41065 sub_140afae90
 *   0x140b4113b (indirect)
 *   0x140b41149 (indirect)
 *   0x140b41218 sub_1402f0880
 * structure: 16 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d4e1c8 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d4e1c8 vtable_141d4e1c8 [code]
 * interface:
 *   signature: void class_141d4e1c8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4e1c8; /* likely: a class, its layout is in types.h */

struct s_140b40fb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140afae90_0 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140b40fb0_32 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40fb0_1) == 296, "");

struct s_140b40fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b40fb0_33 * */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* struct s_140b40fb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40fb0_32) == 136, "");

struct s_140b40fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[123];
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[92];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40fb0_33) == 232, "");

struct s_140b40fb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140b40fb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40fb0_34) == 88, "");

struct s_140b40fb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b40fb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40fb0_35) == 136, "");

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

// 0x140b40fb0 class_141d4e1c8__vf79 (851 bytes)
// likely: that there is no result (heuristic)
void class_141d4e1c8__vf79(struct class_141d4e1c8 *this, struct s_140b40fb0_1 *a2)
{
    struct s_140b40fb0_32 *v1;
    uint8_t v2;
    struct s_140b40fb0_34 *v3;
    uint32_t v4, v10, v11, v12, v18, v21, v26, v28, v32, v33;
    uint64_t v5, v7, v8, v19, v22, v24, v25, v34;
    struct s_140b40fb0_35 *v6;
    struct s_140b40fb0_33 *v9, *v31;
    float v13, v14, v23, v27, v29, v30;
    void *v15, *v17;
    int32_t v16;
    int64_t v20;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140b40fb0_32 *)a2->f0x20_64;
    v2 = *(uint8_t *)(v1->f0x68_64 + 123);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140b40fb0_34 *)v1->f0x80_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = sub_1406caf40();
        if (v5 != 0) {
            v6 = (struct s_140b40fb0_35 *)v3->f0x50_64;
            if (v6 == NULL) {
                v4 = 0;
                goto L_b10;
            }
            while ((uint64_t)v6 != v5) {
                v6 = (struct s_140b40fb0_35 *)v6->f0x80_64;
                if (v6 == NULL) {
                    v4 = 0;
                    goto L_b10;
                }
            }
        }
        v7 = VCALL(v3, 112)(v3) /* likely */;
        v4 = (uint32_t)VCALL(v3, 113)(v3) /* likely */;
        if ((uint32_t)v7 != 1) {
            return;
        }
    }
L_b10:
    sub_140afae90(a2->f0x8_64, 0);
    v8 = v1->f0x68_64 + 128;
    *(uint32_u *)v8 = *(uint32_u *)v8 & 0xffffbfff;
    v9 = (struct s_140b40fb0_33 *)v1->f0x68_64;
    v10 = v9->f0xe4_32;
    v11 = v9->f0xe0_32;
    v12 = v10 * v11;
    local_88 = v12;
    if (v4 != 1) {
        v13 = 1.0f;
        v14 = 1.0f;
    } else {
        v13 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v11));
        v14 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v10));
    }
    v15 = (void *)a2->f0x60_64;
    v16 = a2->f0x124_32 - 1;
    v17 = (void *)a2->f0x58_64;
    v18 = a2->f0x120_32;
    local_80 = (uint64_t)v15;
    if (v16 < 0) {
        return;
    }
    v19 = (int32_t)a2->f0x30_32;
    v20 = v16;
    v21 = v12;
    do {
        v22 = *(uint16_u *)(v15 + (v20 << 1)) * v18 + (uint64_t)v17;
        if ((*(uint8_t *)(v22 + 92) & 1) != 0) goto continue_b28;
        v23 = *(float_u *)(v22 + 12);
        if (v23 > 1.0f) goto continue_b28;
        if ((uint8_t)(v2 - 1) < 2) {
            sub_1402f0880(shadow_0 + 112, &local_78, v23, a2->f0x10_64, 0, 0) /* likely */;
            v24 = f32_to_i32_trunc(as_f32(local_78));
            v25 = f32_to_i32_trunc(as_f32(local_74));
        } else if (v2 == 3 || v2 == 4) {
            v26 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            shadow_1 = (v26 & 0x7fffff) | 0x3f800000;
            v27 = as_f32(shadow_1);
            v28 = v26 * 0xbb38435 + 0x3619636b;
            v29 = as_f32((uint32_t)v_sitof32x4((uint128_t)v21));
            *(uint32_u *)&g_1423b0cec = v28;
            shadow_1 = (v28 & 0x7fffff) | 0x3f800000;
            v30 = as_f32(shadow_1);
            v24 = f32_to_i32_trunc((v27 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v27)))) * v29);
            v25 = f32_to_i32_trunc((v30 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v30)))) * v29);
        } else {
            v24 = 0;
            v25 = 0;
        }
        v31 = (struct s_140b40fb0_33 *)v1->f0x68_64;
        if ((uint32_t)v24 != v31->f0xe0_32 - 1) {
            v32 = v24 + 1;
            v33 = v25;
        } else {
            v32 = 0;
            v33 = (uint32_t)v25 != v31->f0xe4_32 - 1 ? (uint32_t)(v25 + 1) : 0;
        }
        v15 = (void *)local_80;
        v21 = local_88;
        v34 = v19 + v22;
        *(uint32_u *)(v34 + 12) = 0;
        *(float_u *)(v34 + 4) = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v24)) * v13;
        *(float_u *)(v34 + 8) = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v25)) * v14;
        *(float_u *)(v34 + 16) = as_f32((uint32_t)v_sitof32x4((uint128_t)v32)) * v13;
        *(float_u *)(v34 + 20) = as_f32((uint32_t)v_sitof32x4((uint128_t)v33)) * v14;
    continue_b28:
        v20 = v20 - 1;
    } while (v20 > -1);
    return;
}
