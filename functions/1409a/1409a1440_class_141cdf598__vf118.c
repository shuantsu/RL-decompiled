/* class_141cdf598::vf118 @ 0x1409a1440
 * name: class_141cdf598::vf118 (vtable); C name class_141cdf598__vf118
 * 861 bytes, 33 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a14c3 sub_1403ab3f0
 *   0x1409a14f5 sub_1403ab3f0
 *   0x1409a151f sub_140396550
 *   0x1409a1534 sub_140324820
 *   0x1409a1557 sub_140324820
 *   0x1409a1571 sub_140973e30
 *   0x1409a1585 sub_14096eae0
 *   0x1409a15be sub_1402790b0
 *   0x1409a15da sub_140983f60
 *   0x1409a15e5 (indirect)
 *   0x1409a160d sub_1402790b0
 *   0x1409a162e sub_14096eae0
 *   0x1409a166f sub_140983f60
 *   0x1409a167a (indirect)
 *   0x1409a16a8 sub_14096d4e0
 *   0x1409a1723 (indirect)
 *   0x1409a1740 sub_140983f60
 *   0x1409a174b (indirect)
 *   0x1409a1765 (indirect)
 *   0x1409a1772 __security_check_cookie
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141cf6240 u"NULL"
 *   0x141cf6250 u"USkeletalMeshComponent::SetRBPosition(): no PhysicsAssetInst..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141cdf598 (slot 118, overrides class_141b842f8::vf118; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 118 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 118 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 118 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 118 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 118 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 118 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 118 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 118 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf118(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409a1440_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a1440_1) == 12, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x1d8_64, f0x280_64, f0x2f8_64, f0x4d4_32 */

struct s_1409a1440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a1440_32) == 124, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a1440_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a1440_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14096eae0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140983f60_0; /* likely: accessed elsewhere (types.h) */

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a1440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a1440_34) == 300, "");

struct s_1409a1440_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[193];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a1440_35) == 202, "");

// 0x1409a1440 class_141cdf598__vf118 (861 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf118(struct class_141cdf598 *this, struct s_1409a1440_1 *a2, void *a3)
{
    struct s_14096d4e0_0 *v1;
    struct s_1409a1440_34 *v2;
    void *v3, *v5, *v7, *v15, *v30, *v35;
    uint128_t v4, v6, v8, v12, v13, v14;
    float v9, v10, v11, v26, v27, v28;
    uint64_t v16, v19, v22, v23, v24, v31, v34, v36;
    struct s_1409a1440_32 *v17, *v29, *v32;
    struct s_1403ab3f0_0 *v18;
    uint8_t v20;
    struct s_1409a1440_33 *v21;
    struct s_14096eae0_0 *v25;
    int32_t v33, v37;
    struct s_1409a1440_35 *v38;
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint32_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint8_t local_e8[48];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[48];
    uint8_t local_78[16];

    local_108 = 0;
    if (a3 != NULL || this->f0x4d4_32 != 0) {
        v1 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
        if (v1 != NULL) {
            v2 = (struct s_1409a1440_34 *)sub_14096d4e0(v1, 0xffffffff);
            if (v2 != NULL) {
                v3 = (void *)v2 + 16;
                v4 = *(uint128_u *)v3;
                v5 = (void *)v2 + 32;
                v6 = *(uint128_u *)v5;
                v7 = (void *)v2 + 48;
                v8 = *(uint128_u *)v7;
                v9 = a2->f0x0_f32 * 0.02f;
                v10 = a2->f0x4_f32 * 0.02f;
                v11 = a2->f0x8_f32 * 0.02f;
                *(uint32_u *)&local_78[12] = 0;
                v2->f0x128_32 = v2->f0x128_32 + 1;
                *(uint128_u *)v3 = v4;
                *(uint128_u *)v5 = v6;
                *(uint128_u *)v7 = v8;
                v12 = insert128(*(uint128_u *)local_78, as_u32(v9), 0, 32);
                v13 = insert128(v_shuffle32x4(v12, v12, 1, 0, 6, 7), as_u32(v10), 0, 32);
                v14 = insert128(v_shuffle32x4(v13, v13, 2, 1, 4, 7), as_u32(v11), 0, 32);
                *(uint128_u *)((void *)v2 + 64) = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
                return;
            }
        }
        v15 = (void *)this->vt->vf141(this, a3) /* likely */;
        if (v15 == NULL) {
            return;
        }
        v16 = *(uint64_u *)(*(uint64_u *)v15 + 48);
        ((fn_t)v16)(v15, sub_140983f60(&local_100, a2)) /* likely */;
    } else {
        v17 = (struct s_1409a1440_32 *)this->f0x2f8_64;
        if (v17 == NULL) {
            v18 = (struct s_1403ab3f0_0 *)this->f0x280_64;
            if (v18 == NULL) {
                v19 = (uint64_t)u"NULL";
                v20 = 0;
            } else {
                sub_1403ab3f0(v18, &local_100, a3);
                local_108 = 3;
                v19 = *(uint32_u *)local_f8 != 0 ? local_100 : (uint64_t)&g_141a682c0;
                v20 = 3;
            }
            v21 = (struct s_1409a1440_33 *)sub_1403ab3f0(this, local_118, 0);
            if (v21->f0x8_32 == 0) {
                v22 = (uint64_t)&g_141a682c0;
            } else {
                v22 = v21->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"USkeletalMeshComponent::SetRBPosition(): no PhysicsAssetInstance for %s with skeletalmesh: %s", v22, v19) /* likely */;
            *(uint64_u *)local_110 = 0;
            v23 = *(uint64_u *)local_118;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                *(uint64_u *)local_118 = 0;
            }
            if ((v20 & 1) == 0) {
                return;
            }
            *(uint64_u *)local_f8 = 0;
            v24 = local_100;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
            }
            return;
        }
        v25 = *(ptr_u *)(v17->f0x70_64 + ((int64_t)(int32_t)v17->f0x68_32 << 3));
        if ((uint32_t)sub_140973e30(v25) == 0) {
            return;
        }
        sub_14096eae0(v25, local_a8);
        v26 = a2->f0x0_f32 - *(float_u *)local_78;
        v27 = a2->f0x4_f32 - *(float_u *)&local_78[4];
        v28 = a2->f0x8_f32 - *(float_u *)&local_78[8];
        v29 = (struct s_1409a1440_32 *)this->f0x2f8_64;
        v30 = (void *)sub_1402790b0(*(uint64_u *)(v29->f0x70_64 + ((int64_t)(int32_t)v29->f0x68_32 << 3)));
        if (v30 != NULL) {
            v31 = *(uint64_u *)(*(uint64_u *)v30 + 48);
            ((fn_t)v31)(v30, sub_140983f60(local_118, a2)) /* likely */;
        }
        v32 = (struct s_1409a1440_32 *)this->f0x2f8_64;
        if ((int32_t)v32->f0x78_32 >= 1) {
            v33 = 0;
            v34 = 0;
            do {
                if ((uint32_t)v33 == v32->f0x68_32) goto continue_b22;
                v35 = (void *)sub_1402790b0(*(uint64_u *)(v32->f0x70_64 + v34));
                if (v35 != NULL) {
                    sub_14096eae0(*(uint64_u *)(*(uint64_u *)(this->f0x2f8_64 + 112) + v34), local_e8);
                    v36 = *(uint64_u *)(*(uint64_u *)v35 + 48);
                    *(float_u *)local_118 = v26 + as_f32(local_b8);
                    *(float_u *)&local_118[4] = v27 + as_f32(local_b4);
                    *(float_u *)local_110 = v28 + as_f32(local_b0);
                    ((fn_t)v36)(v35, sub_140983f60(&local_100, local_118)) /* likely */;
                }
            continue_b22:
                v37 = v33 + 1;
                v32 = (struct s_1409a1440_32 *)this->f0x2f8_64;
                v33 = v37;
                v34 = v34 + 8;
            } while (v33 < (int32_t)v32->f0x78_32);
        }
    }
    v38 = (struct s_1409a1440_35 *)this->f0x90_64;
    if (v38 == NULL || v38->f0xc9_8 != 9) {
        return;
    }
    VCALL(v38, 153)(v38) /* likely */;
    return;
}
