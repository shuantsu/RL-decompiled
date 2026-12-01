/* sub_140547b70 @ 0x140547b70
 * 820 bytes, 40 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140547bb8 sub_140846920
 *   0x140547bc0 (indirect)
 *   0x140547bc6 sub_14054d3e0
 *   0x140547be3 (indirect)
 *   0x140547bfb (indirect)
 *   0x140547c19 (indirect)
 *   0x140547c2d (indirect)
 *   0x140547c3b sub_140839540
 *   0x140547c48 sub_1417096b8
 *   0x140547c9e sub_140300220
 *   0x140547cc4 sub_1403029c0
 *   0x140547cdb sub_140300220
 *   0x140547cfe sub_140300650
 *   0x140547d1f sub_140300650
 *   0x140547d49 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140547d58 (indirect)
 *   0x140547d6d (indirect)
 *   0x140547d7a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140547d93 Sleep (import)
 *   0x140547dc1 sub_140300220
 *   0x140547de7 sub_1403029c0
 *   0x140547dfe sub_140300220
 *   0x140547e21 sub_140300650
 *   0x140547e42 sub_140300650
 *   0x140547e6f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140547e83 (indirect)
 *   0x140547e93 (indirect)
 *   0x140547e99 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bf0e10 u"ScopedSuspendRendering"
 *   0x141bf0e58 u"ScopedResumeRendering"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bf0df8 g_141bf0df8 stored
 *   0x141bf0e40 g_141bf0e40 stored
 *   0x1422b1410 g_1422b1410 read 8
 *   0x1424f2858 g_1424f2858 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read|write 4
 *   0x1424f68a4 g_1424f68a4 read|write 4
 *   0x1424f68a8 g_1424f68a8 read|write 4
 *   0x1424f6978 g_1424f6978 read|write 8
 *   0x1424f6980 g_1424f6980 read|write 8
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: i64@rax sub_140547b70(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140547b70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140547b70_0) == 12, "");

struct s_140839540_0; /* likely: accessed elsewhere (types.h) */

struct class_141bf0e88; /* likely: a class, its layout is in types.h */

struct s_140547b70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140547b70_32) == 12, "");

struct s_140547b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_792 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140547b70_33) == 16, "");

struct class_141bf0df8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_140547b70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140547b70_34) == 12, "");

struct s_140547b70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_793 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140547b70_35) == 16, "");

struct class_141bf0e40; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x140547b70 sub_140547b70 (820 bytes)
// likely: the result (heuristic)
struct s_140547b70_0 *sub_140547b70(struct s_140547b70_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v7, v11;
    void *v2, *v3, *v8, *v9, *v14, *v15, *v17;
    struct s_140547b70_32 *v4;
    struct class_141bf0df8 *v6;
    struct s_140547b70_34 *v10;
    struct class_141bf0e40 *v12;
    struct s_140839540_0 *v13;
    struct class_141bf0e88 *v16;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_38;
    uint8_t local_30[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    a1->f0x8_32 = a2;
    a1->f0x0_32 = *(uint32_u *)&g_1424f68a4;
    a1->f0x4_32 = *(uint32_u *)&g_1424f68a0;
    if (a2 != 1) {
        if (*(uint32_u *)&g_1424f68a8 != 0) {
            *(uint32_u *)&g_1424f68a8 = *(uint32_u *)&g_1424f68a8 + 1;
            return a1;
        }
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_48 = (uint64_t)&g_141bf0df8;
            v1 = a1->f0x8_32;
            *(uint32_u *)local_40 = v1;
            shadow_1 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            v2 = *(ptr_u *)&g_1424f43b0;
            VCALL(v2, 179)(v2, u"ScopedSuspendRendering") /* likely */;
            if (v1 == 2) {
                v3 = *(ptr_u *)&g_1424f43b0;
                VCALL(v3, 84)(v3) /* likely */;
            }
            *(uint32_u *)&g_1424f68a8 = *(uint32_u *)&g_1424f68a8 + 1;
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(&local_48, &g_1424f6f60, 16);
            v4 = *(ptr_u *)local_40;
            v5 = local_38 - (uint32_t)(uint64_t)v4;
            if (v5 > 15) {
                if (v4 != NULL) {
                    v4->f0x0_64 = (uint64_t)&g_141bf0df8;
                    v4->f0x8_32 = a1->f0x8_32;
                }
            } else {
                if (v4 != NULL) {
                    v4->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v4->f0x8_32 = v5;
                }
                sub_1403029c0(&local_48);
                v6 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 16) + 8);
                if (v6 != NULL) {
                    v6->vt = (void *)&g_141bf0df8;
                    v6->f0x8_32 = a1->f0x8_32;
                }
                sub_140300650(local_30);
            }
            sub_140300650(&local_48);
        }
        while (*(uint32_u *)&g_1424f68a8 == 0) {
            Sleep(0.0) /* likely */;
        }
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_48 = (uint64_t)&g_141bf0e40;
            v7 = a1->f0x8_32;
            *(uint32_u *)local_40 = v7;
            shadow_1 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            if (v7 == 2) {
                v8 = *(ptr_u *)&g_1424f43b0;
                VCALL(v8, 83)(v8, u"ScopedResumeRendering") /* likely */;
            }
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 180)(v9) /* likely */;
            AK__TempAlloc__DumpTempAllocsToFile();
            return a1;
        }
        sub_140300220(&local_48, &g_1424f6f60, 16);
        v10 = *(ptr_u *)local_40;
        v11 = local_38 - (uint32_t)(uint64_t)v10;
        if (v11 > 15) {
            if (v10 != NULL) {
                v10->f0x0_64 = (uint64_t)&g_141bf0e40;
                v10->f0x8_32 = a1->f0x8_32;
            }
        } else {
            if (v10 != NULL) {
                v10->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v10->f0x8_32 = v11;
            }
            sub_1403029c0(&local_48);
            v12 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 16) + 8);
            if (v12 != NULL) {
                v12->vt = (void *)&g_141bf0e40;
                v12->f0x8_32 = a1->f0x8_32;
            }
            sub_140300650(local_30);
        }
        sub_140300650(&local_48);
        return a1;
    }
    *(uint32_u *)&g_1424f68a4 = 0;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        *(uint32_u *)&g_1424f68a8 = *(uint32_u *)&g_1424f68a8 + 1;
        return a1;
    }
    v13 = (struct s_140839540_0 *)sub_140846920(0);
    ((fn_t)*(uint64_u *)&g_1422b1410)() /* likely */;
    sub_14054d3e0();
    if (*(uint32_u *)&g_1424f68a0 != 0) {
        *(uint32_u *)&g_1424f68a0 = 0;
        v14 = *(ptr_u *)&g_1424f6978;
        VCALL(v14, 5)(v14) /* likely */;
        v15 = *(ptr_u *)&g_1424f2858;
        VCALL(v15, 1)(v15, *(uint64_u *)&g_1424f6978) /* likely */;
        *(uint64_u *)&g_1424f6978 = 0;
        v16 = *(ptr_u *)&g_1424f6980;
        if (v16 != NULL) {
            v16->vt->vf4_deleting_dtor(v16, 1) /* likely */;
        }
        *(uint64_u *)&g_1424f6980 = 0;
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 83)(v17) /* likely */;
    }
    if (v13 != NULL) {
        sub_140839540(v13);
        sub_14038f780();
    }
    *(uint32_u *)&g_1424f68a8 = *(uint32_u *)&g_1424f68a8 + 1;
    return a1;
}
