/* class_141d4db00::vf78 @ 0x140b3a1d0
 * name: class_141d4db00::vf78 (vtable); C name class_141d4db00__vf78
 * 572 bytes, 24 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3a1f9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b3a25b sub_1406caf40
 *   0x140b3a290 sub_140afae90
 *   0x140b3a336 (indirect)
 *   0x140b3a344 (indirect)
 * tail calls:
 *   class_141d4d7a0::vf78
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d4db00 (slot 78, overrides class_141d4d7a0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d4db00 vtable_141d4db00 [code]
 * interface:
 *   signature: void class_141d4db00__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3a1d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140afae90_0 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140b3a1d0_32 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a1d0_1) == 296, "");

struct class_141d4db00; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32 */

struct s_140b3a1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b3a1d0_33 * */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* struct s_140b3a1d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a1d0_32) == 136, "");

struct s_140b3a1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[123];
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[92];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a1d0_33) == 232, "");

struct s_140b3a1d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140b3a1d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a1d0_34) == 88, "");

struct s_140b3a1d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b3a1d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a1d0_35) == 136, "");

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

// 0x140b3a1d0 class_141d4db00__vf78 (572 bytes)
// likely: that there is no result (heuristic)
void class_141d4db00__vf78(struct class_141d4db00 *this, struct s_140b3a1d0_1 *a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1, v6, v8, v9, v17, v18, v19;
    struct s_140b3a1d0_32 *v2;
    uint8_t v3;
    struct s_140b3a1d0_34 *v4;
    uint32_t v5, v11, v12, v13, v14, v22;
    struct s_140b3a1d0_35 *v7;
    struct s_140b3a1d0_33 *v10;
    float v15, v16, v23, v26, v27;
    int32_t v20, v21, v24, v25;

    v1 = a3;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v2 = (struct s_140b3a1d0_32 *)a2->f0x20_64;
    v3 = *(uint8_t *)(v2->f0x68_64 + 123);
    if (v3 == 0) {
        return;
    }
    if (a2->f0x30_32 == 0) {
        return;
    }
    if ((uint8_t)(v3 - 1) >= 2) {
        class_141d4d7a0__vf78((struct class_141d4d7a0 *)this, a2, v1, a4); return;
    }
    v4 = (struct s_140b3a1d0_34 *)v2->f0x80_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = sub_1406caf40();
        if (v6 != 0) {
            v7 = (struct s_140b3a1d0_35 *)v4->f0x50_64;
            if (v7 == NULL) {
                v5 = 0;
                goto L_b12;
            }
            while ((uint64_t)v7 != v6) {
                v7 = (struct s_140b3a1d0_35 *)v7->f0x80_64;
                if (v7 == NULL) {
                    v5 = 0;
                    goto L_b12;
                }
            }
        }
        v8 = VCALL(v4, 112)(v4) /* likely */;
        v5 = (uint32_t)VCALL(v4, 113)(v4) /* likely */;
        if ((uint32_t)v8 != 1) {
            return;
        }
    }
L_b12:
    sub_140afae90(a2->f0x8_64, 0);
    v9 = v2->f0x68_64 + 128;
    *(uint32_u *)v9 = *(uint32_u *)v9 & 0xffffbfff;
    v10 = (struct s_140b3a1d0_33 *)v2->f0x68_64;
    v11 = v10->f0xe4_32;
    v12 = v10->f0xe0_32;
    v13 = v11 * v12;
    v14 = v13 == 0 ? 1 : v13;
    if (v5 != 1) {
        v15 = 1.0f;
        v16 = 1.0f;
    } else {
        v15 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v12));
        v16 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v11));
    }
    v17 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    v18 = a2->f0x30_32 + v17;
    v19 = v1 + v17;
    *(uint32_u *)v19 = 0;
    v20 = this->f0xd0_32;
    if (v20 < 2) {
        if (v20 != 0) {
            v21 = 0;
        } else {
            v22 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v22;
            v23 = as_f32((v22 & 0x7fffff) | 0x3f800000);
            v21 = f32_to_i32_trunc((v23 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v23)))) * as_f32((uint32_t)v_sitof32x4((uint128_t)(v14 - 1))));
        }
    } else {
        v24 = v14 - 1;
        v21 = v20 < v24 ? v20 : v24;
    }
    *(uint32_u *)(v19 + 4) = v21;
    v25 = *(uint32_u *)(v2->f0x68_64 + 224);
    v26 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v21 % v25))) * v15;
    v27 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v21 / v25))) * v16;
    *(float_u *)(v18 + 4) = v26;
    *(float_u *)(v18 + 16) = v26;
    *(float_u *)(v18 + 8) = v27;
    *(float_u *)(v18 + 20) = v27;
    return;
}
