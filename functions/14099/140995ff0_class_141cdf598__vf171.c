/* class_141cdf598::vf171 @ 0x140995ff0
 * name: class_141cdf598::vf171 (vtable); C name class_141cdf598__vf171
 * 1313 bytes, 46 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099603d sub_1403ad960
 *   0x140996062 sub_1403ad960
 *   0x14099608b sub_140396550
 *   0x1409960a0 sub_140324820
 *   0x1409960be sub_1403ad960
 *   0x1409960ec sub_140396550
 *   0x140996101 sub_140324820
 *   0x14099613b sub_14096e470
 *   0x140996147 sub_140972a50
 *   0x140996159 sub_1403ada40
 *   0x140996194 sub_1403b9410
 *   0x140996282 sub_140961190
 *   0x1409962e8 sub_1402d7bd0
 *   0x14099630a sub_140324c10
 *   0x140996325 memset (import)
 *   0x14099634f sub_1409bc180
 *   0x1409963a8 sub_1402d7bd0
 *   0x1409963d0 sub_140324c10
 *   0x1409963f1 memset (import)
 *   0x140996420 sub_1409bc380
 *   0x140996466 sub_140971440
 *   0x1409964ba sub_140973e30
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cf63e0 u"USkeletalMeshComponent::InitArticulated : No PhysicsAsset de..."
 *   0x141cf64a0 u"USkeletalMeshComponent::InitArticulated : No PhysicsAsset de..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424ffeb0 g_1424ffeb0 read|write 8
 * class: class_141cdf598 (slot 171, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 171 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 171 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 171 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 171 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 171 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 171 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 171 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 171 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf171(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cdf598::vf88 at 0x14099878b, through class_141cdf598::vf171
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2f0_64, f0x2f8_64, f0x4e8_32 */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140995ff0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995ff0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140995ff0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995ff0_33) == 12, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140995ff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[80];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995ff0_34) == 252, "");

struct s_140995ff0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[116];
    uint64_t f0xe8_64; /* struct s_140995ff0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995ff0_35) == 240, "");

struct s_140995ff0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[84];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995ff0_36) == 252, "");

struct s_1409bc180_1; /* likely: accessed elsewhere (types.h) */

struct s_1409bc180_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bc380_0; /* likely: accessed elsewhere (types.h) */

struct s_140995ff0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995ff0_37) == 528, "");

struct s_140995ff0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995ff0_38) == 205, "");

struct s_140995ff0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995ff0_39) == 180, "");

// 0x140995ff0 class_141cdf598__vf171 (1313 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf171(struct class_141cdf598 *this, uint32_t a2)
{
    struct s_1403b9410_1 *v1;
    struct s_1403b9410_0 *v2;
    struct s_140995ff0_34 *v3, *v7, *v17;
    uint64_t v4, v11, v12, v14, v15, v21, v22, v24, v25, v27, v34, v35, v36, v38, v39;
    uint32_t v5;
    int32_t v6, v8, v9, v10, v16, v18, v19, v20, v28, v31;
    int64_t v13, v23;
    struct s_140995ff0_35 *v26;
    struct s_140995ff0_38 *v29;
    struct s_140995ff0_39 *v30;
    struct s_1403ad810_0 *v32;
    struct s_140995ff0_33 *v33;
    struct s_140995ff0_32 *v37;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1423c1728 == 0) {
        return;
    }
    if (this->f0x2f0_64 != 0) {
        if (this->f0x2f8_64 != 0) {
            return;
        }
        shadow_2 = 0;
        v1 = *(ptr_u *)&g_1424ffc98;
        v2 = *(ptr_u *)&g_1424ffeb0;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424ffeb0 = sub_14096e470(u"Engine");
            sub_140972a50();
            v2 = *(ptr_u *)&g_1424ffeb0;
        }
        if ((uint64_t)v1 == 0xffffffffffffffff) {
            v1 = (struct s_1403b9410_1 *)sub_1403ada40();
        }
        v3 = (struct s_140995ff0_34 *)sub_1403b9410(v2, v1, shadow_2, 0x400000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        this->f0x2f8_64 = (uint64_t)v3;
        v3->f0xe0_32 = *(uint32_u *)(*(uint64_u *)(this->f0x2f0_64 + 232) + 224);
        *(uint32_u *)(this->f0x2f8_64 + 228) = *(uint32_u *)(*(uint64_u *)(this->f0x2f0_64 + 232) + 228);
        *(uint32_u *)(this->f0x2f8_64 + 232) = *(uint32_u *)(*(uint64_u *)(this->f0x2f0_64 + 232) + 232);
        *(uint32_u *)(this->f0x2f8_64 + 236) = *(uint32_u *)(*(uint64_u *)(this->f0x2f0_64 + 232) + 236);
        *(uint32_u *)(this->f0x2f8_64 + 240) = *(uint32_u *)(*(uint64_u *)(this->f0x2f0_64 + 232) + 240);
        *(uint32_u *)(this->f0x2f8_64 + 244) = *(uint32_u *)(*(uint64_u *)(this->f0x2f0_64 + 232) + 244);
        sub_140961190(this->f0x2f8_64 + 144, *(uint64_u *)(this->f0x2f0_64 + 232) + 144);
        v4 = this->f0x2f8_64 + 248;
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = ((v5 ^ *(uint32_u *)(*(uint64_u *)(this->f0x2f0_64 + 232) + 248)) & 1) ^ v5;
        v6 = *(uint32_u *)(*(uint64_u *)(this->f0x2f0_64 + 232) + 120);
        v7 = (struct s_140995ff0_34 *)this->f0x2f8_64;
        v8 = v7->f0x78_32;
        v9 = v8 + v6;
        v7->f0x78_32 = v9;
        v10 = v7->f0x7c_32;
        if (v9 > v10) {
            v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 8);
            v7->f0x7c_32 = v11;
            v12 = v7->f0x70_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                v7->f0x70_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
            }
        }
        memset(v7->f0x70_64 + ((int64_t)v8 << 3), 0, (int64_t)v6 << 3) /* likely */;
        if (v6 >= 1) {
            v13 = 0;
            do {
                v14 = v13 << 3;
                v15 = sub_1409bc180(*(uint64_u *)&g_1424ffc98, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x2f0_64 + 232) + 112) + v14));
                *(uint64_u *)(*(uint64_u *)(this->f0x2f8_64 + 112) + v14) = v15;
                v13 = v13 + 1;
            } while (v13 < v6);
        }
        v16 = *(uint32_u *)(*(uint64_u *)(this->f0x2f0_64 + 232) + 136);
        v17 = (struct s_140995ff0_34 *)this->f0x2f8_64;
        v18 = v17->f0x88_32;
        v19 = v18 + v16;
        v17->f0x88_32 = v19;
        v20 = v17->f0x8c_32;
        if (v19 > v20) {
            v21 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 8);
            v17->f0x8c_32 = v21;
            v22 = v17->f0x80_64;
            if (v22 != 0 || (int32_t)v21 >= 1) {
                v17->f0x80_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
            }
        }
        memset(v17->f0x80_64 + ((int64_t)v18 << 3), 0, (int64_t)v16 << 3) /* likely */;
        if (v16 >= 1) {
            v23 = 0;
            do {
                v24 = v23 << 3;
                v25 = sub_1409bc380(*(uint64_u *)&g_1424ffc98, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x2f0_64 + 232) + 128) + v24));
                *(uint64_u *)(*(uint64_u *)(this->f0x2f8_64 + 128) + v24) = v25;
                v23 = v23 + 1;
            } while (v23 < v16);
        }
        sub_140971440(this->f0x2f8_64, this, this->f0x2f0_64, a2, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
        if ((this->f0x4e8_32 & 0x8000000) != 0) {
            return;
        }
        v26 = (struct s_140995ff0_35 *)this->f0x2f0_64;
        if (v26 == NULL || this->f0x2f8_64 == 0 || (int32_t)v26->f0x70_32 < 1) {
            return;
        }
        v27 = 0;
        v28 = 0;
        do {
            v29 = *(ptr_u *)(v27 + v26->f0x68_64);
            v30 = *(ptr_u *)(v27 + *(uint64_u *)(this->f0x2f8_64 + 112));
            if ((uint32_t)sub_140973e30(v30) != 0 && ((v29->f0xcc_8 & 0x20) != 0 || (v30->f0xb0_32 & 0x800) != 0)) {
                this->f0x4e8_32 = this->f0x4e8_32 | 0x8000000;
                return;
            }
            v31 = v28 + 1;
            v26 = (struct s_140995ff0_35 *)this->f0x2f0_64;
            v27 = v27 + 8;
            v28 = v31;
        } while (v28 < (int32_t)v26->f0x70_32);
    } else {
        v32 = (struct s_1403ad810_0 *)this->f0x280_64;
        if (v32 == NULL) {
            v33 = (struct s_140995ff0_33 *)sub_1403ad960(this, &local_28, 0);
            if (v33->f0x8_32 == 0) {
                v34 = (uint64_t)&g_141a682c0;
            } else {
                v34 = v33->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"USkeletalMeshComponent::InitArticulated : No PhysicsAsset defined for %s", v34) /* likely */;
            local_20 = 0;
            v35 = local_28;
        } else {
            sub_1403ad960(v32, &local_38, 0);
            v36 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
            v37 = (struct s_140995ff0_32 *)sub_1403ad960(this, &local_28, 0);
            if (v37->f0x8_32 == 0) {
                v38 = (uint64_t)&g_141a682c0;
            } else {
                v38 = v37->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"USkeletalMeshComponent::InitArticulated : No PhysicsAsset defined for %s with skeletalmesh %s", v38, v36) /* likely */;
            local_20 = 0;
            v39 = local_28;
            if (v39 != 0) {
                sub_140324820(v39) /* likely */;
                local_28 = 0;
            }
            *(uint64_u *)local_30 = 0;
            v35 = local_38;
        }
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
        }
    }
    return;
}
