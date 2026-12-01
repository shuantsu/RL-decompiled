/* class_141dffc38::vf1 @ 0x140cf1ed0
 * name: class_141dffc38::vf1 (vtable); C name class_141dffc38__vf1
 * 512 bytes, 35 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1650, unwind sub_1419f1680
 * calls:
 *   0x140cf1f05 sub_140300220
 *   0x140cf1f38 sub_1403029c0
 *   0x140cf1f4f sub_140300220
 *   0x140cf1f6b sub_14135f680
 *   0x140cf1f96 sub_14135f680
 *   0x140cf1fb7 sub_14135f700
 *   0x140cf1fc2 sub_140300650
 *   0x140cf1fdb sub_14135f680
 *   0x140cf2006 sub_14135f680
 *   0x140cf2027 sub_14135f700
 *   0x140cf2032 sub_140300650
 *   0x140cf204f sub_14135f680
 *   0x140cf2070 sub_14135f680
 *   0x140cf2082 sub_14135f700
 *   0x140cf209e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cf20a9 (indirect)
 *   0x140cf20ac void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cf20ba sub_14135f700
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dffc68 u"FGFxRenderCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141dffc50 g_141dffc50 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141dffc38 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dffc38 vtable_141dffc38 [code]
 * interface:
 *   signature: void class_141dffc38__vf1(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf1ed0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1ed0_1) == 8, "");

struct s_140cf1ed0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140cf1ed0_1 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1ed0_32) == 16, "");

struct s_140cf1ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2487 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1ed0_33) == 16, "");

struct class_141dffc50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140cf1ed0 class_141dffc38__vf1 (512 bytes)
// likely: that there is no result (heuristic)
void class_141dffc38__vf1(uint64_t a1, struct s_140cf1ed0_1 *a2)
{
    bool v1, v5, v8;
    struct s_140cf1ed0_32 *v2;
    uint32_t v3;
    uint8_t v4, v7;
    struct class_141dffc50 *v6;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_2 = 0;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v1 = a2 == NULL;
        if (!v1) {
            sub_14135f680(a2);
        }
        *(ptr_u *)shadow_2 = a2;
        local_48 = (uint64_t)&g_141dffc50;
        if (!v1) {
            sub_14135f680(a2);
        }
        local_40 = (uint64_t)a2;
        if (!v1) {
            sub_14135f700(a2);
        }
        *(uint32_u *)shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        VCALL(a2, 1)(a2, u"FGFxRenderCommand") /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        if (!v1) {
            sub_14135f700(a2);
        }
        return;
    }
    sub_140300220(local_38, &g_1424f6f60, 16);
    v2 = (struct s_140cf1ed0_32 *)local_30;
    v3 = local_28 - (uint32_t)(uint64_t)v2;
    if (v3 > 15) {
        local_48 = (uint64_t)v2;
        if (v2 == NULL) {
            v4 = 0;
            a2 = (struct s_140cf1ed0_1 *)shadow_3;
        } else {
            v5 = a2 == NULL;
            if (!v5) {
                sub_14135f680(a2);
            }
            shadow_3 = (uint64_t)a2;
            *(uint32_u *)shadow_2 = 2;
            v2->f0x0_64 = (uint64_t)&g_141dffc50;
            if (!v5) {
                sub_14135f680(a2);
            }
            v2->f0x8_64 = (uint64_t)a2;
            v4 = 2;
        }
        if ((v4 & 2) != 0 && a2 != NULL) {
            sub_14135f700(a2);
        }
    } else {
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v2->f0x8_32 = v3;
        }
        sub_1403029c0(local_38);
        v6 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 16) + 8);
        local_48 = (uint64_t)v6;
        if (v6 == NULL) {
            v7 = 0;
            a2 = (struct s_140cf1ed0_1 *)shadow_3;
        } else {
            v8 = a2 == NULL;
            if (!v8) {
                sub_14135f680(a2);
            }
            shadow_3 = (uint64_t)a2;
            *(uint32_u *)shadow_2 = 1;
            v6->vt = (void *)&g_141dffc50;
            if (!v8) {
                sub_14135f680(a2);
            }
            v6->f0x8_64 = (uint64_t)a2;
            v7 = 1;
        }
        if ((v7 & 1) != 0 && a2 != NULL) {
            sub_14135f700(a2);
        }
        sub_140300650(local_20);
    }
    sub_140300650(local_38);
    return;
}
