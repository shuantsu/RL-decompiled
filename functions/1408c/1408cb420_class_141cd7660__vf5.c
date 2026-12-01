/* class_141cd7660::vf5 @ 0x1408cb420
 * name: class_141cd7660::vf5 (vtable); C name class_141cd7660__vf5
 * 868 bytes, 58 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cb48e sub_140312940
 *   0x1408cb4bd _wcsicmp (import)
 *   0x1408cb4ef sub_140324820
 *   0x1408cb50b sub_1403ad960
 *   0x1408cb51d sub_1408cea70
 *   0x1408cb53f sub_1403ad960
 *   0x1408cb55d sub_1403ad960
 *   0x1408cb586 sub_140396190
 *   0x1408cb592 sub_140311750
 *   0x1408cb5a1 sub_140398300
 *   0x1408cb5bf sub_140396550
 *   0x1408cb5d2 sub_140324820
 *   0x1408cb5e8 sub_140324820
 *   0x1408cb5fe sub_140324820
 *   0x1408cb624 sub_140312940
 *   0x1408cb638 sub_1402e43a0
 *   0x1408cb66f sub_140324820
 *   0x1408cb688 sub_1403ad960
 *   0x1408cb6ad sub_1403ad960
 *   0x1408cb6d6 sub_140396190
 *   0x1408cb6e2 sub_140311750
 *   0x1408cb6f1 sub_140398300
 *   0x1408cb70f sub_140396550
 *   0x1408cb722 sub_140324820
 *   0x1408cb738 sub_140324820
 *   0x1408cb74e sub_140324820
 *   0x1408cb764 sub_140324820
 * structure: 27 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cd5fc4 "none"
 *   0x141cd5fd0 u"UnrealEd"
 *   0x141cd5fe8 "MobileMP3FilenameEmpty"
 *   0x141cd6000 "none"
 *   0x141cd6008 u"UnrealEd"
 *   0x141cd6020 "MP3SoundCueMissing"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141cd7660 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x141cd7660 vtable_141cd7660 [code]
 * interface:
 *   signature: void class_141cd7660__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd7660; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x160_64, f0x180_64, f0x188_32 */

struct s_1408cb420_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb420_32) == 12, "");

struct s_1403ad960_1; /* likely: accessed elsewhere (types.h) */

struct s_1408cb420_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb420_33) == 12, "");

struct s_1408cb420_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb420_34) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1402e43a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1408cb420_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb420_35) == 12, "");

struct s_1408cb420_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb420_36) == 8, "");

// 0x1408cb420 class_141cd7660__vf5 (868 bytes)
// likely: that there is no result (heuristic)
void class_141cd7660__vf5(struct class_141cd7660 *this)
{
    struct class_141cd7660 *v1;
    uint8_t v2, v3, v14;
    uint32_t v4, v15;
    uint64_t v5, v7, v8, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22;
    struct s_1408cb420_35 *v6;
    struct s_1408cb420_32 *v11;
    struct s_1408cb420_33 *v17;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = this;
    while (v1 != NULL) {
        if ((v1->f0x10_32 >> 9) & 1) {
            return;
        }
        v1 = (struct class_141cd7660 *)v1->f0x40_64;
    }
    if (*(uint32_u *)&g_1423b8e04 == 0) {
        return;
    }
    if ((*(uint32_u *)&g_1423b0ce0 & 0xb80) == 0) {
        if (this->f0x160_64 != 0) {
            v2 = 0;
            v3 = 0;
        } else if ((uint32_t)sub_1402e43a0((void *)this + 384, sub_140312940(&local_28, "none")) != 0) {
            v2 = 2;
            v3 = 1;
        } else {
            v4 = this->f0x188_32;
            if ((v4 == 0 ? 0 : v4 - 1) == 0) {
                v2 = 2;
                v3 = 0;
            } else {
                v2 = 2;
                v3 = 1;
            }
        }
        if ((v2 & 2) != 0) {
            local_20 = 0;
            v5 = local_28;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
            }
        }
        if (v3 == 0) {
            return;
        }
        v6 = (struct s_1408cb420_35 *)sub_1403ad960(this, &local_28, 0);
        if (v6->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = v6->f0x0_64;
        }
        sub_1403ad960(this, &local_48, 0);
        sub_140398300(&local_58, sub_140311750(*(uint64_u *)sub_140396190(&local_38, "MP3SoundCueMissing", u"UnrealEd", 0)), v7) /* likely */;
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_50 = 0;
        v8 = local_58;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_58 = 0;
        }
        local_30 = 0;
        v9 = local_38;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_38 = 0;
        }
        local_40 = 0;
        v10 = local_48;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_48 = 0;
        }
        local_20 = 0;
    } else {
        v11 = (struct s_1408cb420_32 *)sub_140312940(&local_38, "none");
        if (v11->f0x8_32 == 0) {
            v12 = (uint64_t)&g_141a682c0;
        } else {
            v12 = v11->f0x0_64;
        }
        if (this->f0x188_32 == 0) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = this->f0x180_64;
        }
        if ((uint32_t)_wcsicmp(v13, v12) /* likely */ == 0) {
            v14 = 0;
        } else {
            v15 = this->f0x188_32;
            if ((v15 == 0 ? 0 : v15 - 1) == 0) {
                v14 = 0;
            } else {
                v14 = 1;
            }
        }
        local_30 = 0;
        v16 = local_38;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        if (v14 != 0) {
            this->f0x160_64 = 0;
            sub_1408cea70(sub_1403ad960(this, &local_28, 0), (void *)this + 384, 0);
            return;
        }
        if (this->f0x160_64 == 0) {
            return;
        }
        v17 = (struct s_1408cb420_33 *)sub_1403ad960(this, &local_28, 0);
        if (v17->f0x8_32 == 0) {
            v18 = (uint64_t)&g_141a682c0;
        } else {
            v18 = v17->f0x0_64;
        }
        sub_1403ad960(this, &local_38, 0);
        sub_140398300(&local_58, sub_140311750(*(uint64_u *)sub_140396190(&local_48, "MobileMP3FilenameEmpty", u"UnrealEd", 0)), v18) /* likely */;
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_50 = 0;
        v19 = local_58;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_58 = 0;
        }
        local_40 = 0;
        v20 = local_48;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_48 = 0;
        }
        local_30 = 0;
        v21 = local_38;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            local_38 = 0;
        }
        local_20 = 0;
    }
    v22 = local_28;
    if (v22 == 0) {
        return;
    }
    sub_140324820(v22) /* likely */;
    return;
}
