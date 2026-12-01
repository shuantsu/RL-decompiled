/* class_141d3cc70::vf110 @ 0x140ad9f10
 * name: class_141d3cc70::vf110 (vtable); C name class_141d3cc70__vf110
 * 799 bytes, 29 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad9f4d sub_1402ee5e0
 *   0x140ad9f69 sub_1402ee5e0
 *   0x140ad9fa9 sub_140656a70
 *   0x140ad9fb5 sub_14065aa50
 *   0x140ad9ffc (indirect)
 *   0x140ada026 (indirect)
 *   0x140ada038 (indirect)
 *   0x140ada05d (indirect)
 *   0x140ada078 (indirect)
 *   0x140ada089 (indirect)
 *   0x140ada101 sub_140656a70
 *   0x140ada10d sub_14065aa50
 *   0x140ada183 (indirect)
 *   0x140ada198 (indirect)
 *   0x140ada1aa (indirect)
 *   0x140ada1cb (indirect)
 *   0x140ada1da (indirect)
 *   0x140ada1eb (indirect)
 * structure: 16 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb5d8 g_1424fb5d8 read|write 8
 * class: class_141d3cc70 (slot 110, overrides sub_14028b4b0) [likely]
 * vtable slots:
 *   slot 110 of 0x141d3cc70 vtable_141d3cc70 [code]
 * interface:
 *   signature: f32@xmm0 class_141d3cc70__vf110(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3cc70; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xc0_64 */

struct s_140ad9f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ad9f10_33 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad9f10_32) == 120, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ad9f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ad9f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad9f10_33) == 136, "");

struct s_140ad9f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ad9f10_35 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad9f10_34) == 120, "");

struct s_140ad9f10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ad9f10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad9f10_35) == 136, "");

// 0x140ad9f10 class_141d3cc70__vf110 (799 bytes)
// likely: the result (heuristic)
float class_141d3cc70__vf110(struct class_141d3cc70 *this)
{
    struct s_140ad9f10_32 *v1;
    void *v2, *v17;
    struct s_140ad9f10_33 *v3;
    uint64_t v4, v11, v19, v26;
    uint128_t v5, v12, v13, v20, v27, v28;
    float v6, v7, v9, v10, v15, v21, v22, v24;
    uint32_t v8, v23, v25;
    int32_t v14, v29;
    struct s_140ad9f10_34 *v16;
    struct s_140ad9f10_35 *v18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_1402ee5e0((void *)this + 120, shadow_2, &shadow_1);
    sub_1402ee5e0((void *)this + 160, shadow_3, &shadow_0);
    v1 = (struct s_140ad9f10_32 *)this->f0xc0_64;
    if (v1 != NULL) {
        if (*(uint64_u *)&g_1424fb5d8 == 0) {
            *(uint64_u *)&g_1424fb5d8 = sub_140656a70(u"Engine");
            sub_14065aa50();
        }
        v2 = *(ptr_u *)&g_1424fb5d8;
        if (v2 != NULL) {
            v3 = (struct s_140ad9f10_33 *)v1->f0x50_64;
            if (v3 == NULL) goto L_b13;
            while (v3 != v2) {
                v3 = (struct s_140ad9f10_33 *)v3->f0x80_64;
                if (v3 == NULL) goto L_b13;
            }
        }
        v4 = VCALL(&v1->f0x70_64, 0)((void *)v1 + 112) /* likely */;
        if ((int32_t)v4 >= 2) {
            v5 = VCALL(&v1->f0x70_64, 3)((void *)v1 + 112, (uint32_t)(v4 - 1)) /* likely */;
            v6 = f32_max_x86(0.0f, as_f32((uint32_t)VCALL(&v1->f0x70_64, 3)((void *)v1 + 112, 0) /* likely */));
            v7 = as_f32((uint32_t)VCALL(&v1->f0x70_64, 4)((void *)v1 + 112, 0, 0) /* likely */);
            v8 = 1;
            v9 = v6;
            v10 = 0.0f;
            do {
                v11 = v8;
                v12 = VCALL(&v1->f0x70_64, 3)((void *)v1 + 112, v11) /* likely */;
                v13 = VCALL(&v1->f0x70_64, 4)((void *)v1 + 112, 0, v11) /* likely */;
                v14 = v8 + 1;
                v15 = v10 + (as_f32((uint32_t)v12) - v9) / f32_max_x86(1.0f, as_f32((uint32_t)v5) - v6) * ((as_f32((uint32_t)v13) + v7) * 0.5f);
                v8 = v14;
                v9 = as_f32((uint32_t)v12);
                v7 = as_f32((uint32_t)v13);
                v10 = v15;
            } while ((int32_t)v8 < (int32_t)v4);
            shadow_0 = as_u32(v15);
        }
    }
L_b13:
    v16 = (struct s_140ad9f10_34 *)this->f0x98_64;
    if (v16 == NULL) {
        return as_f32(shadow_0) * as_f32(shadow_1);
    }
    if (*(uint64_u *)&g_1424fb5d8 == 0) {
        *(uint64_u *)&g_1424fb5d8 = sub_140656a70(u"Engine");
        sub_14065aa50();
    }
    v17 = *(ptr_u *)&g_1424fb5d8;
    if (v17 != NULL) {
        v18 = (struct s_140ad9f10_35 *)v16->f0x50_64;
        if (v18 == NULL) {
            return as_f32(shadow_0) * as_f32(shadow_1);
        }
        while (v18 != v17) {
            v18 = (struct s_140ad9f10_35 *)v18->f0x80_64;
            if (v18 == NULL) {
                return as_f32(shadow_0) * as_f32(shadow_1);
            }
        }
    }
    v19 = VCALL(&v16->f0x70_64, 0)((void *)v16 + 112) /* likely */;
    if ((int32_t)v19 >= 2) {
        v20 = VCALL(&v16->f0x70_64, 3)((void *)v16 + 112, (uint32_t)(v19 - 1)) /* likely */;
        v21 = f32_max_x86(0.0f, as_f32((uint32_t)VCALL(&v16->f0x70_64, 3)((void *)v16 + 112, 0) /* likely */));
        v22 = as_f32((uint32_t)VCALL(&v16->f0x70_64, 4)((void *)v16 + 112, 0, 0) /* likely */);
        v23 = 1;
        v24 = v21;
        v25 = 0;
        do {
            v26 = v23;
            v27 = VCALL(&v16->f0x70_64, 3)((void *)v16 + 112, v26) /* likely */;
            v28 = VCALL(&v16->f0x70_64, 4)((void *)v16 + 112, 0, v26) /* likely */;
            v29 = v23 + 1;
            v25 = as_u32(as_f32(v25) + (as_f32((uint32_t)v28) + v22) * as_f32(shadow_0) * 0.5f * ((as_f32((uint32_t)v27) - v24) / f32_max_x86(1.0f, as_f32((uint32_t)v20) - v21)));
            v23 = v29;
            v24 = as_f32((uint32_t)v27);
            v22 = as_f32((uint32_t)v28);
        } while ((int32_t)v23 < (int32_t)v19);
        return as_f32(v25);
    }
    return as_f32(shadow_0) * as_f32(shadow_1);
}
