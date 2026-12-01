/* class_141b92c40::vf7 @ 0x14043bef0
 * name: class_141b92c40::vf7 (vtable); C name class_141b92c40__vf7
 * 1247 bytes, 51 blocks, 324 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043bf1e (indirect)
 *   0x14043bf3f (indirect)
 *   0x14043bf6b (indirect)
 *   0x14043bf89 sub_1403ad9a0
 *   0x14043bf95 sub_1403ae6f0
 *   0x14043bfb3 sub_1403bda10
 *   0x14043bfe1 (indirect)
 *   0x14043bff2 (indirect)
 *   0x14043c011 sub_1403394e0
 *   0x14043c01d sub_14033a5e0
 *   0x14043c03a sub_1403bda10
 *   0x14043c066 sub_14094c940
 *   0x14043c072 sub_14094e900
 *   0x14043c091 sub_1403bda10
 *   0x14043c0bd sub_140732d90
 *   0x14043c0c9 sub_1407352e0
 *   0x14043c0e8 sub_1403bda10
 *   0x14043c0f9 sub_140426720
 *   0x14043c113 sub_1403bda10
 *   0x14043c139 sub_14038f7b0
 *   0x14043c179 sub_140338f40
 *   0x14043c185 sub_14033a0d0
 *   0x14043c199 sub_1403bd850
 *   0x14043c1db sub_14073dc20
 *   0x14043c1f3 sub_140324820
 *   0x14043c209 sub_140319400
 *   0x14043c224 sub_140316c20
 *   0x14043c23d sub_14038f7b0
 *   0x14043c250 sub_140324820
 *   0x14043c26a (indirect)
 *   0x14043c284 (indirect)
 *   0x14043c2a1 sub_14030d350
 *   0x14043c2dd sub_140324c10
 *   0x14043c2f7 memcpy (import)
 *   0x14043c312 (indirect)
 *   0x14043c343 sub_140324c10
 *   0x14043c358 memcpy (import)
 *   0x14043c37a sub_140324c10
 *   0x14043c399 sub_1402e5da0
 *   0x14043c3a6 sub_1405e1590
 *   0x14043c3b4 sub_140324820
 * structure: 30 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de378 g_1423de378 read|write 8
 *   0x1423de380 g_1423de380 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fd9e0 g_1424fd9e0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424ffcc0 g_1424ffcc0 read|write 8
 * class: class_141b92c40 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141b92c40 vtable_141b92c40 [code]
 * interface:
 *   signature: i64@rax class_141b92c40__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b92c40::class_141b92c40 at 0x14043577e, through class_141b92c40::vf7
 * virtual caller (likely): class_141b92c40::class_141b92c40 at 0x140435da2, through class_141b92c40::vf7
 */
struct class_141b92c40; /* likely: a class, its layout is in types.h */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14043bef0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[88];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043bef0_32) == 224, "");

// 0x14043bef0 class_141b92c40__vf7 (1247 bytes)
// likely: the result (heuristic)
struct class_141b92c40 *class_141b92c40__vf7(struct class_141b92c40 *this, void *a2)
{
    void *v1, *v4, *v6, *v8, *v14, *v15, *v18, *v21, *v29, *v34;
    struct class_141b92c40 *v2;
    uint64_t v3, v10, v11, v13, v17, v19, v23, v24, v28, v33;
    int64_t v5, v7, v9, v32;
    uint32_t v12, v26, v27, v31;
    struct s_14073dc20_1 *v16;
    struct s_14043bef0_32 *v20;
    bool v22;
    int32_t v25;
    uint8_t v30, v35;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = 0;
    this->vt->vf1(this, &shadow_2, 1) /* likely */;
    v1 = (void *)(uint64_t)this->vt;
    if (shadow_2 != 0) {
        v2 = (struct class_141b92c40 *)((struct class_141b92c40_vtbl *)v1)->vf8(this, &local_78) /* likely */;
        v2->vt->vf8(v2, &shadow_3) /* likely */;
        *(uint64_u *)a2 = 0;
        v3 = local_78;
        v4 = *(ptr_u *)&g_1423de380;
        if (v4 == NULL) {
            *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
            sub_14033a5e0();
            v4 = *(ptr_u *)&g_1423de380;
        }
        v5 = sub_1403bda10(v4, 0, v3, 0, 0, 0);
        if (v5 != 0) {
            *(uint64_u *)shadow_0 = 747;
            v6 = *(ptr_u *)&g_1424ffcc0;
            if (v6 == NULL) {
                *(uint64_u *)&g_1424ffcc0 = sub_14094c940(u"Engine");
                sub_14094e900();
                v6 = *(ptr_u *)&g_1424ffcc0;
            }
            v7 = sub_1403bda10(v6, v5, *(uint64_u *)shadow_0, 0, 0, 0);
            if (v7 != 0) {
                *(uint64_u *)shadow_0 = 746;
                v8 = *(ptr_u *)&g_1424fd9e0;
                if (v8 == NULL) {
                    *(uint64_u *)&g_1424fd9e0 = sub_140732d90(u"Engine");
                    sub_1407352e0();
                    v8 = *(ptr_u *)&g_1424fd9e0;
                }
                v9 = sub_1403bda10(v8, v7, *(uint64_u *)shadow_0, 0, 0, 0);
                if (v9 != 0) {
                    v10 = shadow_3;
                    *(uint64_u *)a2 = sub_1403bda10(sub_140426720(), v9, v10, 0, 0, 0);
                }
            }
        }
        v11 = *(uint64_u *)a2;
        if (v11 != 0) {
            v12 = 0;
        } else {
            local_50 = 0;
            *(uint64_u *)local_48 = 0;
            sub_14038f7b0(this, &local_50);
            local_88 = 0;
            local_80 = 0;
            local_70 = v11;
            local_68 = v11;
            v13 = shadow_3;
            v14 = (void *)(*(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0);
            v15 = *(ptr_u *)&g_1423de378;
            if (v15 == NULL) {
                *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                sub_14033a0d0();
                v15 = *(ptr_u *)&g_1423de378;
            }
            v16 = (struct s_14073dc20_1 *)sub_1403bd850(v15, 0, v14, 0);
            v11 = sub_14073dc20(*(uint64_u *)&g_1424ffc98, v16, v13, &local_70, &local_88, 0, 1, 1, 0, 0, 1, 0);
            *(uint64_u *)a2 = v11;
            *(uint64_u *)local_48 = 0;
            v17 = local_50;
            if (v17 == 0) {
                v12 = 1;
            } else {
                sub_140324820(v17) /* likely */;
                v11 = *(uint64_u *)a2;
                v12 = 1;
            }
        }
        v18 = (void *)this + 208;
        if (*(uint32_u *)sub_140319400(v18, shadow_0, v11) != -1) {
            return this;
        }
        sub_140316c20(v18, v11, 0);
        if (v12 == 0) {
            local_50 = 0;
            *(uint64_u *)local_48 = 0;
            sub_14038f7b0(this, &local_50);
            *(uint64_u *)local_48 = 0;
            v19 = local_50;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
            }
        }
        *(uint8_t *)shadow_0 = 0;
        this->vt->vf1(this, shadow_0, 1) /* likely */;
        if (*(uint8_t *)shadow_0 == 0) {
            return this;
        }
        v20 = *(ptr_u *)a2;
        local_88 = (uint64_t)v20;
        VCALL(v20, 188)(v20) /* likely */;
        v21 = (void *)v20->f0xd8_64;
        if (v21 != NULL) {
            sub_14030d350(v21 + 384, &local_88);
        }
        local_60 = 0;
        *(uint64_u *)local_58 = 0;
        v22 = (void *)&local_60 == &v20->f0x70_64;
        if (v22) {
            v23 = 0;
            v24 = 0;
        } else {
            v25 = v20->f0x78_32;
            *(uint32_u *)local_58 = 0;
            if (v25 < 1) {
                v23 = 0;
                v24 = 0;
            } else {
                *(uint32_u *)&local_58[4] = v25;
                v24 = sub_140324c10(0, (uint32_t)(v25 << 3), 8) /* likely */;
                local_60 = v24;
                memcpy(v24, v20->f0x70_64, (int64_t)(int32_t)v20->f0x78_32 << 3) /* likely */;
                v26 = v20->f0x78_32;
                *(uint32_u *)local_58 = v26;
                v23 = v26;
            }
        }
        VCALL(v20, 13)(v20, this) /* likely */;
        if (!v22) {
            v20->f0x78_32 = 0;
            v27 = v20->f0x7c_32;
            if ((int32_t)v23 < 1) {
                if (v27 != 0) {
                    v20->f0x7c_32 = 0;
                    v28 = v20->f0x70_64;
                    if (v28 != 0) {
                        v20->f0x70_64 = sub_140324c10(v28, 0, 8) /* likely */;
                    }
                }
            } else {
                if (v27 != (uint32_t)v23) {
                    v20->f0x7c_32 = v23;
                    v20->f0x70_64 = sub_140324c10(v20->f0x70_64, (uint32_t)(v23 << 3), 8) /* likely */;
                }
                memcpy(v20->f0x70_64, v24, (int64_t)(int32_t)v23 << 3) /* likely */;
                v20->f0x78_32 = v23;
            }
        }
        v29 = (void *)v20->f0xd8_64;
        if (v29 != NULL) {
            sub_1402e5da0(v29 + 384, &local_88);
        }
        sub_1405e1590(v20, 0, 0);
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
    } else {
        *(uint8_t *)shadow_0 = 0;
        ((struct class_141b92c40_vtbl *)v1)->vf1(this, shadow_0, 1) /* likely */;
        v30 = *(uint8_t *)shadow_0;
        if (v30 != 0) {
            if (v30 == 0) {
                return this;
            }
            v31 = 0;
            v32 = 0;
            do {
                this->vt->vf8(this, &local_88) /* likely */;
                if (v31 != 0) goto continue_b8;
                v33 = local_88;
                v34 = *(ptr_u *)&g_142471e78;
                if (v34 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v34 = *(ptr_u *)&g_142471e78;
                }
                v32 = sub_1403bda10(v34, v32, v33, 0, 0, 0);
                v31 = v32 == 0;
            continue_b8:
                v35 = *(uint8_t *)shadow_0;
                *(uint8_t *)shadow_0 = v35 - 1;
            } while (v35 != 1);
            if (v32 == 0) {
                return this;
            }
            *(uint64_u *)a2 = v32;
            return this;
        }
        *(uint64_u *)a2 = 0;
    }
    return this;
}
