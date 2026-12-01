/* sub_140cf5730 @ 0x140cf5730
 * 973 bytes, 43 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf579a sub_140300220
 *   0x140cf57c6 sub_1403029c0
 *   0x140cf57dc sub_140300220
 *   0x140cf57fc sub_140300650
 *   0x140cf581a sub_140300650
 *   0x140cf5843 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cf5857 (indirect)
 *   0x140cf5871 (indirect)
 *   0x140cf587a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cf5897 (indirect)
 *   0x140cf58a0 sub_1416b2f00
 *   0x140cf590b (indirect)
 *   0x140cf5916 (indirect)
 *   0x140cf5926 (indirect)
 *   0x140cf5956 (indirect)
 *   0x140cf5962 (indirect)
 *   0x140cf597b (indirect)
 *   0x140cf5988 sub_140cf2790
 *   0x140cf59aa sub_140300220
 *   0x140cf59d6 sub_1403029c0
 *   0x140cf59ec sub_140300220
 *   0x140cf5a14 sub_140300650
 *   0x140cf5a3a sub_140300650
 *   0x140cf5a69 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cf5a87 (indirect)
 *   0x140cf5aa1 (indirect)
 *   0x140cf5ab3 (indirect)
 *   0x140cf5ad7 (indirect)
 *   0x140cf5ada void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141dffdf8 g_141dffdf8 stored
 *   0x141dffe48 g_141dffe48 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f69cc g_1424f69cc read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140cf5730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf5730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[68];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[120];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[560];
    uint64_t f0x338_64; /* struct s_1416b2f00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5730_0) == 832, "");

struct s_140cf5730_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140cf5730_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5730_32) == 16, "");

struct s_140cf5730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2493 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5730_33) == 16, "");

struct class_141dffdf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1416b2f00_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf5730_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[28];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5730_34) == 104, "");

struct s_140cf5730_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cf5730_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5730_35) == 128, "");

struct s_140cf5730_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5730_36) == 297, "");

struct s_140cf5730_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5730_37) == 72, "");

struct s_140cf5730_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140cf5730_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5730_38) == 24, "");

struct s_140cf5730_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2494 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5730_39) == 16, "");

struct class_141dffe48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140cf5730 sub_140cf5730 (973 bytes)
// likely: that there is no result (heuristic)
void sub_140cf5730(struct s_140cf5730_0 *a1, void *a2)
{
    struct s_1416b2f00_0 *v1;
    int32_t v2;
    uint64_t v3, v5, v11, v15;
    struct s_140cf5730_34 *v4;
    struct s_140cf5730_36 *v6;
    uint32_t v7, v8, v18, v23;
    void *v9, *v10, *v12, *v13, *v14, *v16, *v20, *v21;
    struct s_140cf5730_38 *v17;
    struct class_141dffe48 *v19;
    struct s_140cf5730_32 *v22;
    struct class_141dffdf8 *v24;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[24];
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f69cc != 0) {
        return;
    }
    a1->f0x78_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = (struct s_1416b2f00_0 *)a1->f0x338_64;
        if (v1 != NULL) {
            sub_1416b2f00(v1, VCALL(a2, 7)(a2) /* likely */);
        }
        v2 = 0;
        for (;;) {
            if (v2 < 0 || v2 >= (int32_t)a1->f0x30_32) break;
            *(uint64_u *)local_58 = 0;
            local_50 = 0;
            local_44 = 1;
            local_48 = 1;
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            local_28 = 0x3f800000;
            local_2c = 0x3f800000;
            v3 = (int64_t)v2 << 3;
            v4 = *(ptr_u *)(a1->f0x28_64 + v3);
            if (v4->f0x64_32 == 0) {
                v5 = VCALL(a2, 2)(a2) /* likely */;
                local_50 = 0;
                local_48 = v5;
                local_44 = (uint32_t)VCALL(a2, 3)(a2) /* likely */;
                v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + v3) + 120);
                if (v6 == NULL) {
                    v7 = 0;
                    local_30 = local_30 | v7;
                } else {
                    if ((v6->f0x128_8 & 4) == 0) {
                        v8 = 256;
                    } else {
                        v8 = 0;
                    }
                    local_30 = local_30 | v8;
                }
            } else {
                v9 = (void *)v4->f0x40_64;
                VCALL(v9, 13)(v9, local_58) /* likely */;
            }
            *(uint32_u *)local_58 = (uint32_t)VCALL(a2, 2)(a2) /* likely */;
            *(uint32_u *)&local_58[4] = (uint32_t)VCALL(a2, 3)(a2) /* likely */;
            v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + v3) + 64);
            VCALL(v10, 12)(v10, local_58) /* likely */;
            v2 = v2 + 1;
        }
        sub_140cf2790(a1);
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_88 = (uint64_t)&g_141dffe48;
            local_80 = (uint64_t)a1;
            v11 = a1->f0x78_64;
            *(uint64_u *)local_78 = v11;
            shadow_2 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            if (a1->f0x80_64 != 0) {
                v12 = (void *)a1->f0x100_64;
                VCALL(v12, 23)(v12, 0, 0) /* likely */;
                v13 = (void *)a1->f0x80_64;
                if (v13 != NULL) {
                    VCALL(v13, 0)(v13, 1) /* likely */;
                }
            }
            v14 = (void *)a1->f0x100_64;
            v15 = VCALL(v14, 81)(v14, v11, 1) /* likely */;
            a1->f0x80_64 = v15;
            v16 = (void *)a1->f0x100_64;
            VCALL(v16, 23)(v16, v15, 1) /* likely */;
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(&local_88, &g_1424f6f60, 24);
            v17 = (struct s_140cf5730_38 *)local_80;
            v18 = *(uint32_u *)local_78 - (uint32_t)(uint64_t)v17;
            if (v18 > 23) {
                if (v17 != NULL) {
                    v17->f0x0_64 = (uint64_t)&g_141dffe48;
                    v17->f0x8_64 = (uint64_t)a1;
                    v17->f0x10_64 = a1->f0x78_64;
                }
            } else {
                if (v17 != NULL) {
                    v17->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v17->f0x8_32 = v18;
                }
                sub_1403029c0(&local_88);
                v19 = *(ptr_u *)(sub_140300220(local_70, &g_1424f6f60, 24) + 8);
                if (v19 != NULL) {
                    v19->vt = (void *)&g_141dffe48;
                    v19->f0x8_64 = (uint64_t)a1;
                    v19->f0x10_64 = a1->f0x78_64;
                }
                sub_140300650(local_70);
            }
            sub_140300650(&local_88);
        }
    } else {
        if (a1->f0x80_64 == (uint64_t)a2) {
            return;
        }
        if (*(uint32_u *)&g_1424f68a0 == (uint32_t)(uint64_t)a2) {
            local_88 = (uint64_t)&g_141dffdf8;
            local_80 = (uint64_t)a1;
            shadow_2 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            v20 = (void *)a1->f0x100_64;
            VCALL(v20, 23)(v20, 0, 0) /* likely */;
            v21 = (void *)a1->f0x80_64;
            if (v21 != NULL) {
                VCALL(v21, 0)(v21, 1) /* likely */;
            }
            a1->f0x80_64 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(&local_88, &g_1424f6f60, 16);
            v22 = (struct s_140cf5730_32 *)local_80;
            v23 = *(uint32_u *)local_78 - (uint32_t)(uint64_t)v22;
            if (v23 > 15) {
                if (v22 != NULL) {
                    v22->f0x0_64 = (uint64_t)&g_141dffdf8;
                    v22->f0x8_64 = (uint64_t)a1;
                }
            } else {
                if (v22 != NULL) {
                    v22->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v22->f0x8_32 = v23;
                }
                sub_1403029c0(&local_88);
                v24 = *(ptr_u *)(sub_140300220(local_70, &g_1424f6f60, 16) + 8);
                if (v24 != NULL) {
                    v24->vt = (void *)&g_141dffdf8;
                    v24->f0x8_64 = (uint64_t)a1;
                }
                sub_140300650(local_70);
            }
            sub_140300650(&local_88);
        }
    }
    return;
}
