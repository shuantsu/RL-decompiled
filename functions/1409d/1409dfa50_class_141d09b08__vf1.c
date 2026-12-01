/* class_141d09b08::vf1 @ 0x1409dfa50
 * name: class_141d09b08::vf1 (vtable); C name class_141d09b08__vf1
 * 872 bytes, 44 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409dfae9 (indirect)
 *   0x1409dfaee sub_140438d50
 *   0x1409dfafb sub_1417096b8
 *   0x1409dfb19 (indirect)
 *   0x1409dfb44 sub_140550b60
 *   0x1409dfb5f (indirect)
 *   0x1409dfb6a (indirect)
 *   0x1409dfb93 sub_140a17c80
 *   0x1409dfbd3 (indirect)
 *   0x1409dfbd8 sub_140438d50
 *   0x1409dfbe5 sub_1417096b8
 *   0x1409dfbfe (indirect)
 *   0x1409dfc0d (indirect)
 *   0x1409dfc41 sub_140300220
 *   0x1409dfc6f sub_1403029c0
 *   0x1409dfc85 sub_140300220
 *   0x1409dfcb1 sub_140300650
 *   0x1409dfcdb sub_140300650
 *   0x1409dfd12 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409dfd32 sub_140a17c80
 *   0x1409dfd65 (indirect)
 *   0x1409dfd6a sub_140438d50
 *   0x1409dfd77 sub_1417096b8
 *   0x1409dfd7c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 21 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d09b28 g_141d09b28 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d09b08 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d09b08 vtable_141d09b08 [code]
 * interface:
 *   signature: i32@rax class_141d09b08__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409dfa50_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[40];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dfa50_1) == 84, "");

struct class_141d09b08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1409dfa50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[116];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[236];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[52];
    uint64_t f0x1f0_64; /* struct s_1409dfa50_33 * */
    uint64_t f0x1f8_64; /* struct s_1409dfa50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dfa50_32) == 512, "");

struct s_1409dfa50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dfa50_33) == 12, "");

struct s_1409dfa50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dfa50_34) == 92, "");

struct s_1409dfa50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dfa50_35) == 12, "");

struct s_1409dfa50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1790 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dfa50_36) == 16, "");

struct class_141d09b28; /* likely: a class, its layout is in types.h */

// 0x1409dfa50 class_141d09b08__vf1 (872 bytes)
// likely: the result (heuristic)
int32_t class_141d09b08__vf1(struct class_141d09b08 *this, struct s_1409dfa50_1 *a2)
{
    struct s_1409dfa50_32 *v1, *v10, *v23;
    struct s_1409dfa50_33 *v2, *v16, *v24;
    uint32_t v3, v5, v13, v14, v15, v17, v19, v25;
    void *v4, *v6, *v12;
    float v7;
    struct s_1409dfa50_34 *v8;
    uint64_t v9, v11, v21, v22;
    struct s_1409dfa50_35 *v18;
    struct class_141d09b28 *v20;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1409dfa50_32 *)this->f0x8_64;
    if (v1->f0x8_32 == 0 && v1->f0x28_32 == 0) {
        if (v1->f0x50_32 == 0 && v1->f0xc8_32 == 0 && v1->f0x1b8_32 == 0 && v1->f0x38_32 == 0 && v1->f0x18_32 == 0) {
            if ((a2->f0x50_8 & 8) == 0) {
                return 0;
            }
            if (v1 != NULL) {
                v2 = (struct s_1409dfa50_33 *)v1->f0x1f0_64;
                if (v2 != NULL) {
                    v3 = v2->f0x8_32;
                    v2->f0x8_32 = v3 - 1;
                    if (v3 == 1) {
                        VCALL(v2, 0)(v2, 1) /* likely */;
                    }
                }
                sub_140438d50(v1);
                sub_14038f780();
            }
            this->f0x8_64 = 0;
            v4 = (void *)a2 + 80;
            v5 = 0;
            goto L_b41;
        }
    }
    v6 = (void *)a2->f0x8_64;
    v7 = 1.0f / as_f32((uint32_t)VCALL(v6, 4)(v6) /* likely */);
    v8 = *(ptr_u *)(this->f0x8_64 + 504);
    if (v8 != NULL && v8->f0x58_32 != 0) {
        v7 = 1.0f;
    }
    v9 = sub_140550b60();
    v10 = (struct s_1409dfa50_32 *)this->f0x8_64;
    v11 = a2->f0x20_64;
    v12 = *(ptr_u *)v6;
    if ((uint32_t)v9 == 0) {
        *(ptr_u *)local_58 = v10;
        v13 = v11 != 0;
        *(uint32_u *)&local_58[8] = v13;
        v14 = (uint32_t)VTCALL(v12, 2)(v6) /* likely */;
        *(uint32_u *)&local_58[12] = v14;
        *(uint32_u *)local_48 = (uint32_t)VCALL(v6, 3)(v6) /* likely */;
        *(float_u *)&local_48[4] = v7;
        v15 = a2->f0x50_32;
        *(uint32_u *)&local_48[8] = v15;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_80 = (uint64_t)&g_141d09b28;
            local_78 = *(uint128_u *)local_58;
            local_68 = *(uint128_u *)local_48;
            shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_140a17c80(v10, (void *)v10 + 528, v14, *(uint32_u *)local_48, v13, v7);
            if (((uint8_t)v15 & 8) != 0 && v10 != NULL) {
                v16 = (struct s_1409dfa50_33 *)v10->f0x1f0_64;
                if (v16 != NULL) {
                    v17 = v16->f0x8_32;
                    v16->f0x8_32 = v17 - 1;
                    if (v17 == 1) {
                        VCALL(v16, 0)(v16, 1) /* likely */;
                    }
                }
                sub_140438d50(v10);
                sub_14038f780();
            }
            AK__TempAlloc__DumpTempAllocsToFile();
            v4 = (void *)a2 + 80;
            v5 = 1;
        } else {
            sub_140300220(local_98, &g_1424f6f60, 40);
            v18 = (struct s_1409dfa50_35 *)local_90;
            v19 = local_88 - (uint32_t)(uint64_t)v18;
            if (v19 > 39) {
                if (v18 != NULL) {
                    v18->f0x0_64 = (uint64_t)&g_141d09b28;
                    *(uint128_u *)&v18->f0x8_32 = *(uint128_u *)local_58;
                    *(uint128_u *)((void *)v18 + 24) = *(uint128_u *)local_48;
                }
            } else {
                if (v18 != NULL) {
                    v18->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v18->f0x8_32 = v19;
                }
                sub_1403029c0(local_98);
                v20 = *(ptr_u *)(sub_140300220(&local_80, &g_1424f6f60, 40) + 8);
                if (v20 != NULL) {
                    v20->vt = (void *)&g_141d09b28;
                    *(uint128_u *)((void *)v20 + 8) = *(uint128_u *)local_58;
                    *(uint128_u *)((void *)v20 + 24) = *(uint128_u *)local_48;
                }
                sub_140300650(&local_80);
            }
            sub_140300650(local_98);
            v4 = (void *)a2 + 80;
            v5 = 1;
        }
    } else {
        v21 = VTCALL(v12, 3)(v6) /* likely */;
        v22 = VCALL(v6, 2)(v6) /* likely */;
        sub_140a17c80(v10, this->f0x8_64 + 528, (uint32_t)v22, (uint32_t)v21, v11 != 0, v7);
        if ((a2->f0x50_8 & 8) == 0) {
            return 1;
        }
        v23 = (struct s_1409dfa50_32 *)this->f0x8_64;
        if (v23 == NULL) {
            v4 = (void *)a2 + 80;
            v5 = 1;
        } else {
            v24 = (struct s_1409dfa50_33 *)v23->f0x1f0_64;
            if (v24 != NULL) {
                v25 = v24->f0x8_32;
                v24->f0x8_32 = v25 - 1;
                if (v25 == 1) {
                    VCALL(v24, 0)(v24, 1) /* likely */;
                }
            }
            sub_140438d50(v23);
            sub_14038f780();
            v4 = (void *)a2 + 80;
            v5 = 1;
        }
    }
L_b41:
    if ((*(uint8_t *)v4 & 8) == 0) {
        return v5;
    }
    this->f0x8_64 = 0;
    return v5;
}
