/* class_141cc60b8::vf99 @ 0x1408625f0
 * name: class_141cc60b8::vf99 (vtable); C name class_141cc60b8__vf99
 * 664 bytes, 26 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140862633 sub_1405b61e0
 *   0x14086263f sub_1405ba710
 *   0x14086269f sub_1408542a0
 *   0x1408626b2 sub_140853fe0
 *   0x140862710 sub_140730370
 *   0x140862737 (indirect)
 *   0x140862762 sub_140324c10
 *   0x140862779 sub_1408542a0
 *   0x14086278c sub_140853fe0
 *   0x140862858 sub_140735830
 *   0x140862866 sub_140324820
 * structure: 16 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb26f0 u"Location"
 *   0x141cb2708 u"Rotation"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cc60b8 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc60b8 vtable_141cc60b8 [code]
 * interface:
 *   signature: void class_141cc60b8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc60b8; /* likely: a class, its layout is in types.h; fields used here: f0x160_32, f0x164_64, f0x16c_32, f0x170_64, f0x178_32, f0x180_64 */

struct s_1408625f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408625f0_33 * */
    uint8_t _pad_0x58[113];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[318];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408625f0_32) == 528, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408625f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408625f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408625f0_33) == 136, "");

struct s_1408625f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408625f0_34) == 12, "");

struct s_1408625f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408625f0_35) == 12, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_1408625f0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408625f0_36) == 12, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x1408625f0 class_141cc60b8__vf99 (664 bytes)
// likely: that there is no result (heuristic)
void class_141cc60b8__vf99(struct class_141cc60b8 *this)
{
    struct s_1408625f0_32 *v1;
    void *v2, *v4, *v6, *v9;
    struct s_1408625f0_33 *v3;
    uint32_t v5;
    struct s_1408625f0_34 *v7;
    struct s_1408625f0_35 *v8;
    uint8_t v10;
    struct s_1408625f0_36 *v11;
    int32_t v12, v13;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1408625f0_32 *)this->f0x180_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424f7ea8;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v2 = *(ptr_u *)&g_1424f7ea8;
            if (v2 == NULL) goto L_b8;
        }
        v3 = (struct s_1408625f0_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            while (v3 != v2) {
                v3 = (struct s_1408625f0_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    v1 = NULL;
                    break;
                }
            }
        }
    }
L_b8:
    local_c8 = 0;
    *(uint64_u *)local_c0 = 0;
    if (v1 == NULL) {
        v4 = NULL;
    } else {
        v5 = this->f0x160_32 & 1;
        sub_1408542a0(this, &local_c8, u"Location");
        sub_140853fe0(this, &local_c8, u"Location");
        v6 = (void *)local_c8;
        if (*(int32_u *)local_c0 < 1) {
            if (v5 == 0) goto L_b16;
            v7 = (void *)this + 356;
        } else {
            v8 = *(ptr_u *)v6;
            this->f0x164_64 = v8->f0x0_64;
            this->f0x16c_32 = v8->f0x8_32;
            v7 = (void *)this + 356;
        }
        *(uint64_u *)local_b8 = v7->f0x0_64;
        local_b0 = v7->f0x8_32;
        sub_140730370(*(uint64_u *)&g_1424ffc98, v1, local_b8, 0, 0, 0);
        if (v1->f0xc9_8 == 9) {
            v9 = (void *)v1->f0x208_64;
            if (v9 != NULL) {
                shadow_0 = 0;
                VCALL(v9, 118)(v9, v7, 0) /* likely */;
            }
        }
    L_b16:
        v10 = this->f0x160_32;
        *(uint32_u *)local_c0 = 0;
        if (*(uint32_u *)&local_c0[4] != 0) {
            *(uint32_u *)&local_c0[4] = 0;
            if (v6 != NULL) {
                local_c8 = sub_140324c10(v6, 0, 8) /* likely */;
            }
        }
        sub_1408542a0(this, &local_c8, u"Rotation");
        sub_140853fe0(this, &local_c8, u"Rotation");
        v4 = (void *)local_c8;
        if (*(int32_u *)local_c0 < 1) {
            if ((v10 & 2) == 0) goto L_b23;
        } else {
            v11 = *(ptr_u *)v4;
            v12 = f32_to_i32_trunc(v11->f0x8_f32);
            v13 = f32_to_i32_trunc(v11->f0x4_f32);
            *(uint32_u *)local_b8 = f32_to_i32_trunc(v11->f0x0_f32);
            *(uint32_u *)&local_b8[4] = v13;
            this->f0x170_64 = *(uint64_u *)local_b8;
            this->f0x178_32 = v12;
        }
        local_a8 = this->f0x170_64;
        local_a0 = this->f0x178_32;
        local_98 = 0;
        local_88 = 0;
        local_78 = 0;
        local_70 = 0x3f800000;
        local_6c = 0xffffffff;
        local_68 = 0;
        local_58 = 0;
        local_48 = 0;
        local_40 = 0;
        local_38 = 0xffffffff;
        local_34 = 0;
        *(uint64_u *)local_b8 = 0;
        local_b0 = 0;
        sub_140735830(*(uint64_u *)&g_1424ffc98, v1, local_b8, &local_a8, 0, &local_98);
    }
L_b23:
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
