/* class_141d4d7a0::vf78 @ 0x140b39fd0
 * name: class_141d4d7a0::vf78 (vtable); C name class_141d4d7a0__vf78
 * 511 bytes, 21 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3a001 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b3a03e sub_1406caf40
 *   0x140b3a072 sub_140afae90
 *   0x140b3a133 (indirect)
 *   0x140b3a1af (indirect)
 *   0x140b3a1bd (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d4d7a0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d4d7a0 vtable_141d4d7a0 [code]
 * interface:
 *   signature: void class_141d4d7a0__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b39fd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140afae90_0 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140b39fd0_32 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39fd0_1) == 296, "");

struct class_141d4d7a0; /* likely: a class, its layout is in types.h */

struct s_140b39fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b39fd0_33 * */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* struct s_140b39fd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39fd0_32) == 136, "");

struct s_140b39fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[123];
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[92];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39fd0_33) == 232, "");

struct s_140b39fd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140b39fd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39fd0_34) == 88, "");

struct s_140b39fd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b39fd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39fd0_35) == 136, "");

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

// 0x140b39fd0 class_141d4d7a0__vf78 (511 bytes)
// likely: that there is no result (heuristic)
void class_141d4d7a0__vf78(struct class_141d4d7a0 *this, struct s_140b39fd0_1 *a2, uint32_t a3, float a4)
{
    struct s_140b39fd0_32 *v1;
    struct s_140b39fd0_34 *v2;
    uint32_t v3, v10;
    uint64_t v4, v6, v7;
    struct s_140b39fd0_35 *v5;
    struct s_140b39fd0_33 *v8;
    uint8_t v9;
    float v11, v12, v17;
    void *v13, *v14;
    int32_t v15, v16;
    uint8_t local_58[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140b39fd0_32 *)a2->f0x20_64;
    if (*(uint8_t *)(v1->f0x68_64 + 123) == 0) {
        return;
    }
    if (a2->f0x30_32 == 0) {
        return;
    }
    v2 = (struct s_140b39fd0_34 *)v1->f0x80_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_1406caf40();
        if (v4 != 0) {
            v5 = (struct s_140b39fd0_35 *)v2->f0x50_64;
            if (v5 == NULL) {
                v3 = 0;
                goto L_b10;
            }
            while ((uint64_t)v5 != v4) {
                v5 = (struct s_140b39fd0_35 *)v5->f0x80_64;
                if (v5 == NULL) {
                    v3 = 0;
                    goto L_b10;
                }
            }
        }
        v6 = VCALL(v2, 112)(v2) /* likely */;
        v3 = (uint32_t)VCALL(v2, 113)(v2) /* likely */;
        if ((uint32_t)v6 != 1) {
            return;
        }
    }
L_b10:
    sub_140afae90(a2->f0x8_64, 0);
    v7 = v1->f0x68_64 + 128;
    *(uint32_u *)v7 = *(uint32_u *)v7 & 0xffffbfff;
    v8 = (struct s_140b39fd0_33 *)v1->f0x68_64;
    v9 = v8->f0x7b_8;
    if (v9 != 0) {
        v10 = a2->f0x30_32;
        if (v10 == 0) {
            return;
        }
        if (v3 != 1) {
            v11 = 1.0f;
            v12 = 1.0f;
        } else {
            v11 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v8->f0xe0_32));
            v12 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v8->f0xe4_32));
        }
        v13 = (void *)(*(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64);
        v14 = v13 + v10;
        if ((uint32_t)this->vt->vf107(this, a2, a3, v13, v9, v14, &shadow_1, local_58, a4) /* likely */ != 0) {
            v15 = *(uint32_u *)(v1->f0x68_64 + 224);
            v16 = shadow_1;
            v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v16 / v15))) * v12;
            *(float_u *)(v14 + 4) = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v16 % v15))) * v11;
            *(float_u *)(v14 + 8) = v17;
        }
    }
    return;
}
