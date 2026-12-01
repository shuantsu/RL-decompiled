/* sub_140541970 @ 0x140541970
 * 755 bytes, 47 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405419bb sub_140300220
 *   0x1405419f0 sub_1403029c0
 *   0x140541a07 sub_140300220
 *   0x140541a8f (indirect)
 *   0x140541aa1 (indirect)
 *   0x140541aa9 sub_140300650
 *   0x140541b32 (indirect)
 *   0x140541b44 (indirect)
 *   0x140541b4d sub_140300650
 *   0x140541bba (indirect)
 *   0x140541bce (indirect)
 *   0x140541be8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140541c09 (indirect)
 *   0x140541c0c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140541c29 (indirect)
 *   0x140541c3b (indirect)
 * tail calls:
 *   sub_14054aae0
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141be7bd0 u"RemoveDecalInteraction"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141be7bb8 g_141be7bb8 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140541970(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140541970_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[208];
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64; /* struct s_140541970_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541970_0) == 232, "");

struct s_140541970_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64; /* struct s_140541970_34 * */
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140541970_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541970_32) == 40, "");

struct s_140541970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_749 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541970_33) == 16, "");

struct class_141be7bb8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64 */

struct s_140541970_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541970_34) == 16, "");

// 0x140541970 sub_140541970 (755 bytes)
// likely: that there is no result (heuristic)
void sub_140541970(struct s_140541970_0 *a1, void *a2)
{
    struct s_140541970_34 *v1, *v3, *v12, *v14, *v19, *v20;
    void *v2;
    bool v4;
    uint32_t v5, v6, v7, v8, v10, v15, v16, v22, v23;
    struct s_140541970_32 *v9;
    uint8_t v11, v18;
    uint64_t v13, v21;
    struct class_141be7bb8 *v17;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_1 = 0;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v1 = (struct s_140541970_34 *)a1->f0xe0_64;
        if (v1 != NULL) {
            v1->f0x8_32 = v1->f0x8_32 + 1;
        }
        v2 = (void *)a1->f0xd8_64;
        v3 = (struct s_140541970_34 *)a1->f0xe0_64;
        local_40 = (uint64_t)&g_141be7bb8;
        local_38 = (uint64_t)a1;
        v4 = v3 == NULL;
        if (!v4) {
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
        local_30 = (uint64_t)v2;
        local_28 = (uint64_t)v3;
        local_20 = (uint64_t)a2;
        if (!v4) {
            v5 = v3->f0x8_32;
            v3->f0x8_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 0)(v3) /* likely */;
                v6 = v3->f0xc_32;
                v3->f0xc_32 = v6 - 1;
                if (v6 == 1) {
                    VCALL(v3, 1)(v3) /* likely */;
                }
            }
        }
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        if (a1 != NULL && v2 != NULL && *(uint8_t *)v2 != 0) {
            VCALL(a1, 6)(a1) /* likely */;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
        if (!v4) {
            v7 = v3->f0x8_32;
            v3->f0x8_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v3, 0)(v3) /* likely */;
                v8 = v3->f0xc_32;
                v3->f0xc_32 = v8 - 1;
                if (v8 == 1) {
                    VCALL(v3, 1)(v3) /* likely */;
                }
            }
        }
    } else {
        sub_140300220(local_58, &g_1424f6f60, 40);
        v9 = (struct s_140541970_32 *)local_50;
        v10 = local_48 - (uint32_t)(uint64_t)v9;
        if (v10 > 39) {
            if (v9 == NULL) {
                v11 = 0;
                v12 = *(ptr_u *)shadow_1;
                v13 = __clobbered_rdx;
            } else {
                v14 = (struct s_140541970_34 *)a1->f0xe0_64;
                if (v14 != NULL) {
                    v14->f0x8_32 = v14->f0x8_32 + 1;
                }
                v13 = a1->f0xd8_64;
                v12 = (struct s_140541970_34 *)a1->f0xe0_64;
                v9->f0x0_64 = (uint64_t)&g_141be7bb8;
                v9->f0x8_64 = (uint64_t)a1;
                v9->f0x10_64 = 0;
                v9->f0x18_64 = 0;
                if (v12 != NULL) {
                    v12->f0x8_32 = v12->f0x8_32 + 1;
                }
                v9->f0x10_64 = v13;
                v9->f0x18_64 = (uint64_t)v12;
                v9->f0x20_64 = (uint64_t)a2;
                v11 = 2;
            }
            if ((v11 & 2) != 0 && v12 != NULL) {
                v15 = v12->f0x8_32;
                v12->f0x8_32 = v15 - 1;
                if (v15 == 1) {
                    VCALL(v12, 0)(v12, v13, __noarg, v10) /* likely */;
                    v16 = v12->f0xc_32;
                    v12->f0xc_32 = v16 - 1;
                    if (v16 == 1) {
                        VCALL(v12, 1)(v12) /* likely */;
                    }
                }
            }
        } else {
            if (v9 != NULL) {
                v9->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v9->f0x8_32 = v10;
            }
            sub_1403029c0(local_58);
            v17 = *(ptr_u *)(sub_140300220(&local_40, &g_1424f6f60, 40) + 8);
            if (v17 == NULL) {
                v18 = 0;
                v19 = *(ptr_u *)shadow_1;
            } else {
                v20 = (struct s_140541970_34 *)a1->f0xe0_64;
                if (v20 != NULL) {
                    v20->f0x8_32 = v20->f0x8_32 + 1;
                }
                v21 = a1->f0xd8_64;
                v19 = (struct s_140541970_34 *)a1->f0xe0_64;
                v17->vt = (void *)&g_141be7bb8;
                v17->f0x8_64 = (uint64_t)a1;
                v17->f0x10_64 = 0;
                v17->f0x18_64 = 0;
                if (v19 != NULL) {
                    v19->f0x8_32 = v19->f0x8_32 + 1;
                }
                v17->f0x10_64 = v21;
                v17->f0x18_64 = (uint64_t)v19;
                v17->f0x20_64 = (uint64_t)a2;
                v18 = 1;
            }
            if ((v18 & 1) != 0 && v19 != NULL) {
                v22 = v19->f0x8_32;
                v19->f0x8_32 = v22 - 1;
                if (v22 == 1) {
                    VCALL(v19, 0)(v19) /* likely */;
                    v23 = v19->f0xc_32;
                    v19->f0xc_32 = v23 - 1;
                    if (v23 == 1) {
                        VCALL(v19, 1)(v19) /* likely */;
                    }
                }
            }
            sub_140300650(&local_40);
        }
        sub_140300650(local_58);
    }
    sub_14054aae0(a2 + 200); return;
}
