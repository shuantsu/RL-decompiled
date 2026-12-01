/* class_141d26e00::vf9 @ 0x140a522f0
 * name: class_141d26e00::vf9 (vtable); C name class_141d26e00__vf9
 * 750 bytes, 35 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8990
 * calls:
 *   0x140a52312 (indirect)
 *   0x140a52329 sub_14038f5c0
 *   0x140a52344 sub_140a6cc20
 *   0x140a523a8 sub_1402d7bd0
 *   0x140a523d0 sub_140324c10
 *   0x140a523e9 sub_1402d58b0
 *   0x140a52464 sub_140324c10
 *   0x140a5249f sub_140324c10
 *   0x140a524bd memcpy (import)
 *   0x140a524e8 sub_140300220
 *   0x140a52519 sub_1403029c0
 *   0x140a52530 sub_140300220
 *   0x140a52555 sub_140300650
 *   0x140a52578 sub_140300650
 *   0x140a525af void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a525ba sub_140a70bb0
 *   0x140a525bf void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d280d8 g_141d280d8 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a522f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[232];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a522f0_1) == 252, "");

struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5d20_64, f0x5d28_32, f0x5d2c_32, f0x5d40_64, f0x5d50_32, f0x5d54_32 */

struct s_140a522f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a522f0_32) == 72, "");

struct s_140a6cc20_0; /* likely: accessed elsewhere (types.h) */

struct s_140a522f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a522f0_33) == 24, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a522f0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_140a522f0_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a522f0_34) == 24, "");

struct s_140a522f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1954 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a522f0_35) == 16, "");

struct class_141d280d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a522f0 class_141d26e00__vf9 (750 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf9(struct class_141d26e00 *this, struct s_140a522f0_1 *a2)
{
    struct s_140a522f0_32 *v1;
    struct s_140a6cc20_0 *v2;
    struct s_140a522f0_33 *v3;
    int32_t v4, v6, v7, v16, v17;
    uint32_t v5, v20;
    uint64_t v8, v9, v11, v12, v13, v14, v15, v18;
    struct s_1402d58b0_0 *v10;
    struct s_140a522f0_34 *v19;
    struct class_141d280d8 *v21;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t local_40[24];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_140a522f0_32 *)VCALL(a2, 93)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140a6cc20_0 *)sub_14038f5c0(40) /* likely */;
    *(ptr_u *)shadow_1 = v2;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_140a522f0_33 *)sub_140a6cc20(v2, a2, v1);
    }
    v4 = this->f0x5d54_32;
    if (v4 < 1) {
        v5 = this->f0x5d28_32;
        v6 = v5 + 1;
        this->f0x5d28_32 = v6;
        v7 = this->f0x5d2c_32;
        if (v6 > v7) {
            v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
            this->f0x5d2c_32 = v8;
            v9 = this->f0x5d20_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                this->f0x5d20_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        v10 = (void *)this + 0x5d30;
        sub_1402d58b0(v10, 1);
        v11 = v5;
    } else {
        v11 = (int32_t)this->f0x5d50_32;
        this->f0x5d50_32 = *(uint32_u *)(this->f0x5d20_64 + (v11 << 3));
        this->f0x5d54_32 = v4 - 1;
        v10 = (void *)this + 0x5d30;
    }
    v12 = this->f0x5d20_64 + ((int64_t)(int32_t)v11 << 3);
    v13 = this->f0x5d40_64;
    v14 = ((v13 == 0 ? (uint64_t)v10 : 0) | v13) + ((int64_t)((int32_t)v11 / 32) << 2);
    *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << ((uint8_t)v11 & 0x1f));
    if (v12 != 0) {
        *(ptr_u *)v12 = v3;
    }
    v3->f0x14_32 = v11;
    v1->f0x40_32 = 0;
    if (v1->f0x44_32 != 0) {
        v1->f0x44_32 = 0;
        v15 = v1->f0x38_64;
        if (v15 != 0) {
            v1->f0x38_64 = sub_140324c10(v15, 0, 8) /* likely */;
        }
    }
    if ((void *)&v1->f0x38_64 != &a2->f0xf0_64) {
        v16 = a2->f0xf8_32;
        if (v16 >= 1) {
            v17 = v1->f0x40_32 + v16;
            if (v17 > (int32_t)v1->f0x44_32) {
                v1->f0x44_32 = v17;
                v18 = v1->f0x38_64;
                if (v18 != 0 || v17 >= 1) {
                    v1->f0x38_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                }
            }
            memcpy(v1->f0x38_64 + ((int64_t)(int32_t)v1->f0x40_32 << 3), a2->f0xf0_64, (int64_t)(int32_t)a2->f0xf8_32 << 3) /* likely */;
            v1->f0x40_32 = v1->f0x40_32 + a2->f0xf8_32;
        }
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_58 = (uint64_t)&g_141d280d8;
        local_50 = (uint64_t)this;
        *(ptr_u *)local_48 = v3;
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140a70bb0(v3, this);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_58, &g_1424f6f60, 24);
        v19 = (struct s_140a522f0_34 *)local_50;
        v20 = *(uint32_u *)local_48 - (uint32_t)(uint64_t)v19;
        if (v20 > 23) {
            if (v19 != NULL) {
                v19->f0x0_64 = (uint64_t)&g_141d280d8;
                v19->f0x8_64 = (uint64_t)this;
                v19->f0x10_64 = (uint64_t)v3;
            }
        } else {
            if (v19 != NULL) {
                v19->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v19->f0x8_32 = v20;
            }
            sub_1403029c0(&local_58);
            v21 = *(ptr_u *)(sub_140300220(local_40, &g_1424f6f60, 24) + 8);
            if (v21 != NULL) {
                v21->vt = (void *)&g_141d280d8;
                v21->f0x8_64 = (uint64_t)this;
                v21->f0x10_64 = (uint64_t)v3;
            }
            sub_140300650(local_40);
        }
        sub_140300650(&local_58);
    }
    return;
}
