/* class_141cdf598::vf120 @ 0x1409a18d0
 * name: class_141cdf598::vf120 (vtable); C name class_141cdf598__vf120
 * 912 bytes, 34 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d1ef0
 * calls:
 *   0x1409a1949 sub_1403ab3f0
 *   0x1409a197b sub_1403ab3f0
 *   0x1409a19a5 sub_140396550
 *   0x1409a19ba sub_140324820
 *   0x1409a19dd sub_140324820
 *   0x1409a19f4 sub_140973e30
 *   0x1409a1a18 sub_14096eae0
 *   0x1409a1a32 sub_14036c3a0
 *   0x1409a1a3f sub_1403886e0
 *   0x1409a1a4d sub_1403886e0
 *   0x1409a1a81 sub_1402790b0
 *   0x1409a1a9d sub_140978fe0
 *   0x1409a1aa8 (indirect)
 *   0x1409a1ad1 sub_1402790b0
 *   0x1409a1af1 sub_14096eae0
 *   0x1409a1b06 sub_1403886e0
 *   0x1409a1b36 sub_140386ae0
 *   0x1409a1b43 sub_140978fe0
 *   0x1409a1b4e (indirect)
 *   0x1409a1b7c sub_14096d4e0
 *   0x1409a1bbb sub_14027f9b0
 *   0x1409a1bf1 (indirect)
 *   0x1409a1c0e sub_140978fe0
 *   0x1409a1c19 (indirect)
 *   0x1409a1c33 (indirect)
 *   0x1409a1c40 __security_check_cookie
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141cf6310 u"NULL"
 *   0x141cf6320 u"USkeletalMeshComponent::SetRBQuat(): no PhysicsAssetInstance..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141cdf598 (slot 120, overrides class_141b842f8::vf120; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 120 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 120 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 120 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 120 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 120 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 120 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 120 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 120 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf119 at 0x1409a1c98, through class_141b842f8::vf120
 */
struct s_14036c3a0_1; /* likely: accessed elsewhere (types.h) */

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x1d8_64, f0x280_64, f0x2f8_64, f0x4d4_32 */

struct s_1409a18d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a18d0_32) == 124, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a18d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a18d0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140973e30_0; /* likely: accessed elsewhere (types.h) */

struct s_14096eae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14036c3a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a18d0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a18d0_34) == 12, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140978fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a18d0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a18d0_35) == 12, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a18d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a18d0_36) == 300, "");

struct s_1409a18d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[193];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a18d0_37) == 202, "");

// 0x1409a18d0 class_141cdf598__vf120 (912 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf120(struct class_141cdf598 *this, struct s_14036c3a0_1 *a2, void *a3)
{
    struct s_14096d4e0_0 *v1;
    struct s_1409a18d0_36 *v2;
    void *v3, *v4, *v5, *v6, *v7, *v22, *v27;
    uint64_t v8, v11, v14, v15, v16, v23, v26, v28;
    struct s_1409a18d0_32 *v9, *v17, *v21, *v24;
    struct s_1403ab3f0_0 *v10;
    uint8_t v12;
    struct s_1409a18d0_33 *v13;
    struct s_1409a18d0_34 *v18;
    uint32_t v19, v20, v30, v31;
    int32_t v25, v32;
    struct s_1409a18d0_35 *v29;
    struct s_1409a18d0_37 *v33;
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint32_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[64];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_108 = 0;
    if (a3 != NULL || this->f0x4d4_32 != 0) {
        v1 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_1409a18d0_36 *)sub_14096d4e0(v1, 0xffffffff);
        }
        if (v2 != NULL) {
            v3 = (void *)v2 + 16;
            local_88 = *(uint128_u *)v3;
            v4 = (void *)v2 + 32;
            local_78 = *(uint128_u *)v4;
            v5 = (void *)v2 + 48;
            local_68 = *(uint128_u *)v5;
            v6 = (void *)v2 + 64;
            local_58 = *(uint128_u *)v6;
            *(uint128_u *)local_f8 = *(uint128_u *)a2;
            sub_14027f9b0(&local_88, local_f8);
            v2->f0x128_32 = v2->f0x128_32 + 1;
            *(uint128_u *)v3 = local_88;
            *(uint128_u *)v4 = local_78;
            *(uint128_u *)v5 = local_68;
            *(uint128_u *)v6 = local_58;
            return;
        }
        v7 = (void *)this->vt->vf141(this, a3) /* likely */;
        if (v7 == NULL) {
            return;
        }
        v8 = *(uint64_u *)(*(uint64_u *)v7 + 64);
        ((fn_t)v8)(v7, sub_140978fe0(local_e8, a2)) /* likely */;
    } else {
        v9 = (struct s_1409a18d0_32 *)this->f0x2f8_64;
        if (v9 == NULL) {
            v10 = (struct s_1403ab3f0_0 *)this->f0x280_64;
            if (v10 == NULL) {
                v11 = (uint64_t)u"NULL";
                v12 = 0;
            } else {
                sub_1403ab3f0(v10, local_f8, a3);
                local_108 = 3;
                v11 = *(uint32_u *)&local_f8[8] != 0 ? *(uint64_u *)local_f8 : (uint64_t)&g_141a682c0;
                v12 = 3;
            }
            v13 = (struct s_1409a18d0_33 *)sub_1403ab3f0(this, local_118, 0);
            if (v13->f0x8_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = v13->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"USkeletalMeshComponent::SetRBQuat(): no PhysicsAssetInstance for %s with skeletalmesh: %s", v14, v11) /* likely */;
            *(uint64_u *)local_110 = 0;
            v15 = *(uint64_u *)local_118;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                *(uint64_u *)local_118 = 0;
            }
            if ((v12 & 1) == 0) {
                return;
            }
            *(uint64_u *)&local_f8[8] = 0;
            v16 = *(uint64_u *)local_f8;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
            }
            return;
        }
        if ((uint32_t)sub_140973e30(*(uint64_u *)(v9->f0x70_64 + ((int64_t)(int32_t)v9->f0x68_32 << 3))) == 0) {
            return;
        }
        v17 = (struct s_1409a18d0_32 *)this->f0x2f8_64;
        sub_14096eae0(*(uint64_u *)(v17->f0x70_64 + ((int64_t)(int32_t)v17->f0x68_32 << 3)), &local_88);
        *(uint64_u *)local_118 = 0;
        *(uint32_u *)local_110 = 0;
        sub_1403886e0(sub_14036c3a0(local_c8, a2, local_118), local_118);
        v18 = (struct s_1409a18d0_34 *)sub_1403886e0(&local_88, local_f8);
        v19 = *(uint32_u *)local_118 - v18->f0x0_32;
        v20 = *(uint32_u *)&local_118[4] - v18->f0x4_32;
        local_108 = *(uint32_u *)local_110 - v18->f0x8_32;
        v21 = (struct s_1409a18d0_32 *)this->f0x2f8_64;
        v22 = (void *)sub_1402790b0(*(uint64_u *)(v21->f0x70_64 + ((int64_t)(int32_t)v21->f0x68_32 << 3)));
        if (v22 != NULL) {
            v23 = *(uint64_u *)(*(uint64_u *)v22 + 64);
            ((fn_t)v23)(v22, sub_140978fe0(local_f8, a2)) /* likely */;
        }
        v24 = (struct s_1409a18d0_32 *)this->f0x2f8_64;
        if ((int32_t)v24->f0x78_32 >= 1) {
            v25 = 0;
            v26 = 0;
            do {
                if ((uint32_t)v25 == v24->f0x68_32) goto continue_b22;
                v27 = (void *)sub_1402790b0(*(uint64_u *)(v24->f0x70_64 + v26));
                if (v27 != NULL) {
                    sub_14096eae0(*(uint64_u *)(*(uint64_u *)(this->f0x2f8_64 + 112) + v26), local_c8);
                    v28 = *(uint64_u *)(*(uint64_u *)v27 + 64);
                    v29 = (struct s_1409a18d0_35 *)sub_1403886e0(local_c8, local_f8);
                    v30 = v29->f0x8_32 + local_108;
                    v31 = v29->f0x4_32 + v20;
                    *(uint32_u *)local_118 = v29->f0x0_32 + v19;
                    *(uint32_u *)&local_118[4] = v31;
                    *(uint32_u *)local_110 = v30;
                    ((fn_t)v28)(v27, sub_140978fe0(local_e8, sub_140386ae0(local_118, local_d8))) /* likely */;
                }
            continue_b22:
                v32 = v25 + 1;
                v24 = (struct s_1409a18d0_32 *)this->f0x2f8_64;
                v25 = v32;
                v26 = v26 + 8;
            } while (v25 < (int32_t)v24->f0x78_32);
        }
    }
    v33 = (struct s_1409a18d0_37 *)this->f0x90_64;
    if (v33 == NULL || v33->f0xc9_8 != 9) {
        return;
    }
    VCALL(v33, 153)(v33) /* likely */;
    return;
}
