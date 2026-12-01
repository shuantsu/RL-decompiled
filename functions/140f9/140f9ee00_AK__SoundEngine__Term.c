/* void AK::SoundEngine::Term(void) @ 0x140f9ee00
 * name: ?Term@SoundEngine@AK@@YAXXZ (symbol); C name AK__SoundEngine__Term
 * 1309 bytes, 92 blocks, 320 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9ee26 CoInitializeEx (import)
 *   0x140f9ee3a sub_140fb7ba0
 *   0x140f9ee41 sub_140fd2af0
 *   0x140f9ee55 (indirect)
 *   0x140f9ee82 sub_140ff5c30
 *   0x140f9ee9b sub_140fb8370
 *   0x140f9eeac sub_140fae360
 *   0x140f9eebd class_141f1ab38::class_141f1ab38
 *   0x140f9eec2 sub_140fd9c60
 *   0x140f9eecf sub_140fa0360
 *   0x140f9ef1a (indirect)
 *   0x140f9ef24 void AK::MemoryMgr::Free(int, void*)
 *   0x140f9ef85 (indirect)
 *   0x140f9ef8f void AK::MemoryMgr::Free(int, void*)
 *   0x140f9efbe sub_140fe3b30
 *   0x140f9efd2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140f9efdf void AK::MemoryMgr::Free(int, void*)
 *   0x140f9eff7 sub_140fe0b60
 *   0x140f9f00d void AK::MemoryMgr::Free(int, void*)
 *   0x140f9f019 sub_140ff61c0
 *   0x140f9f02a sub_140fb8710
 *   0x140f9f03e sub_140fb0ee0
 *   0x140f9f04b void AK::MemoryMgr::Free(int, void*)
 *   0x140f9f066 (indirect)
 *   0x140f9f07d (indirect)
 *   0x140f9f087 void AK::MemoryMgr::Free(int, void*)
 *   0x140f9f09f sub_140fa5310
 *   0x140f9f0ab sub_140fa5220
 *   0x140f9f0c1 void AK::MemoryMgr::Free(int, void*)
 *   0x140f9f0d9 sub_140fdd250
 *   0x140f9f0ed sub_140fdba60
 *   0x140f9f0fa void AK::MemoryMgr::Free(int, void*)
 *   0x140f9f112 sub_140fe32a0
 *   0x140f9f127 sub_140fe0c60
 *   0x140f9f135 CloseHandle (import)
 *   0x140f9f13f DeleteCriticalSection (import)
 *   0x140f9f14d void AK::MemoryMgr::Free(int, void*)
 *   0x140f9f165 sub_140ff7540
 *   0x140f9f17a DeleteCriticalSection (import)
 *   0x140f9f188 void AK::MemoryMgr::Free(int, void*)
 *   0x140f9f1a0 sub_140ff6bf0
 *   0x140f9f1b6 void AK::MemoryMgr::Free(int, void*)
 *   0x140f9f1ce sub_140fa6c40
 *   0x140f9f1e2 DeleteCriticalSection (import)
 *   0x140f9f1ef void AK::MemoryMgr::Free(int, void*)
 *   0x140f9f207 sub_140fae310
 *   0x140f9f21b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140f9f228 void AK::MemoryMgr::Free(int, void*)
 *   0x140f9f240 sub_140fb0260
 *   0x140f9f254 sub_140fb0260
 *   0x140f9f261 void AK::MemoryMgr::Free(int, void*)
 *   0x140f9f26d sub_140fa2330
 *   0x140f9f276 sub_140fa2ee0
 *   0x140f9f287 sub_140fa54b0
 *   0x140f9f2b0 CloseHandle (import)
 *   0x140f9f2bd DeleteCriticalSection (import)
 *   0x140f9f2d0 void AK::MemoryMgr::Free(int, void*)
 *   0x140f9f2dc sub_140fad3e0
 *   0x140f9f2e1 sub_140fa4c90
 *   0x140f9f2e6 sub_140fa1ac0
 *   0x140f9f2fd CoUninitialize (import)
 * structure: 45 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 write 1
 *   0x142517b95 g_142517b95 write 1
 *   0x142517b98 g_142517b98 read|write 8
 *   0x142517bac g_142517bac write 4
 *   0x142517bd8 g_142517bd8 read|write 8
 *   0x142517be8 g_142517be8 read|write 8
 *   0x142517bf0 g_142517bf0 read|write 8
 *   0x142517bf8 g_142517bf8 read|write 8
 *   0x142517c00 g_pRegistryMgr read|write 8
 *   0x142517c08 g_pGameSyncMgr read|write 8
 *   0x142517c10 g_142517c10 read|write 8
 *   0x142517c18 g_142517c18 read|write 8
 *   0x142517c28 g_142517c28 read|write 8
 *   0x142517c30 g_142517c30 read|write 8
 *   0x142517c38 g_142517c38 read|write 8
 *   0x142517c40 g_142517c40 read|write 8
 *   (3 more)
 * interface:
 *   signature: void AK__SoundEngine__Term()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

struct s_140fb8370_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1ab38; /* likely: a class, its layout is in types.h */

struct s_140f9ee00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140f9ee00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9ee00_32) == 24, "");

struct s_140f9ee00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9ee00_33) == 32, "");

struct s_140f9ee00_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140f9ee00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9ee00_34) == 24, "");

struct s_140f9ee00_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9ee00_35) == 32, "");

struct s_140fe3b30_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe0b90_1; /* likely: accessed elsewhere (types.h) */

struct s_140fb8710_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb0ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa5310_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa5220_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdd250_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdba60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe32a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9ee00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9ee00_36) == 72, "");

struct s_140ff7540_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa6c40_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb0260_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa54b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f9ee00 AK__SoundEngine__Term (1309 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__Term(void)
{
    uint64_t v1, v8, v10, v12, v14, v26, v28, v31, v38, v40;
    void *v2, *v5, *v29, *v32, *v36, *v37, *v39;
    struct class_141f1a6b8 *v3;
    struct s_140fb8370_0 *v4;
    struct class_141f1ab38 *v6;
    struct s_140f9ee00_32 *v7;
    struct s_140f9ee00_33 *v9;
    struct s_140f9ee00_34 *v11;
    struct s_140f9ee00_35 *v13;
    struct s_140fe3b30_0 *v15;
    struct s_140fe0b90_1 *v16;
    struct s_140fb8710_0 *v17;
    struct s_140fb0ee0_0 *v18;
    struct class_141f1a6b8 *v19;
    struct class_141f1a6b8 *v20;
    struct s_140fa5310_0 *v21;
    struct s_140fdd250_0 *v22;
    struct s_140fdba60_0 *v23;
    struct s_140fe32a0_0 *v24;
    struct s_140f9ee00_36 *v25;
    struct s_140ff7540_0 *v27;
    struct s_140fa6c40_0 *v30;
    struct s_140fb0260_0 *v33;
    struct s_140fb0260_0 *v34;
    struct s_140fa54b0_0 *v35;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28;
    uint64_t local_20;

    *(uint8_t *)&g_142517b94 = 0;
    v1 = CoInitializeEx(0, 2) /* likely */;
    v2 = *(ptr_u *)&g_142517c30;
    if (v2 == NULL) {
        sub_140fd2af0();
    } else {
        sub_140fb7ba0(v2);
    }
    v3 = *(ptr_u *)&g_142517c40;
    if (v3 != NULL) {
        v3->vt->vf7_DumpTempAllocsToFile(v3) /* likely */;
    }
    local_30 = 4;
    local_40 = 0;
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    local_48 = 0;
    sub_140ff5c30(&local_48);
    v4 = *(ptr_u *)&g_142517c30;
    if (v4 != NULL) {
        sub_140fb8370(v4, 0, 0, 0);
    }
    v5 = *(ptr_u *)&g_142517b98;
    if (v5 != NULL) {
        sub_140fae360(v5);
    }
    v6 = *(ptr_u *)&g_142518a00;
    if (v6 != NULL) {
        class_141f1ab38__ctor(v6);
    }
    sub_140fd9c60();
    sub_140fa0360(128, 7);
    v7 = (struct s_140f9ee00_32 *)&g_142517d00;
    v8 = 13;
    do {
        v9 = (struct s_140f9ee00_33 *)v7->f0x10_64;
        if (v9 == NULL) goto continue_b20;
        do {
            v10 = v9->f0x18_64;
            if (v10 != 0) {
                v7->f0x10_64 = v10;
            } else {
                v7->f0x10_64 = 0;
                v7->f0x8_64 = 0;
            }
            v9->f0x18_64 = 0;
            v7->f0x0_32 = v7->f0x0_32 - 1;
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 0) /* likely */;
                AK__MemoryMgr__Free(16) /* likely */;
            }
            v9 = (struct s_140f9ee00_33 *)v7->f0x10_64;
        } while (v9 != NULL);
    continue_b20:
        v7->f0x10_64 = 0;
        v7->f0x8_64 = 0;
        v7->f0x0_32 = 0;
        v7 = (void *)v7 + 24;
        v8 = v8 - 1;
    } while (v8 != 0);
    v11 = (struct s_140f9ee00_34 *)&g_142517e40;
    v12 = 13;
    do {
        v13 = (struct s_140f9ee00_35 *)v11->f0x10_64;
        if (v13 == NULL) goto continue_b28;
        do {
            v14 = v13->f0x18_64;
            if (v14 != 0) {
                v11->f0x10_64 = v14;
            } else {
                v11->f0x10_64 = 0;
                v11->f0x8_64 = 0;
            }
            v13->f0x18_64 = 0;
            v11->f0x0_32 = v11->f0x0_32 - 1;
            VCALL(v13, 0)(v13, 0) /* likely */;
            AK__MemoryMgr__Free(16) /* likely */;
            v13 = (struct s_140f9ee00_35 *)v11->f0x10_64;
        } while (v13 != NULL);
    continue_b28:
        v11->f0x10_64 = 0;
        v11->f0x8_64 = 0;
        v11->f0x0_32 = 0;
        v11 = (void *)v11 + 24;
        v12 = v12 - 1;
    } while (v12 != 0);
    v15 = *(ptr_u *)&g_142517c28;
    if (v15 != NULL) {
        sub_140fe3b30(v15);
        if (*(uint64_u *)&g_142517c28 != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
            AK__MemoryMgr__Free(16) /* likely */;
        }
        *(uint64_u *)&g_142517c28 = 0;
    }
    v16 = *(ptr_u *)&g_142517c10;
    if (v16 != NULL) {
        sub_140fe0b60(v16);
        if (*(uint64_u *)&g_142517c10 != 0) {
            AK__MemoryMgr__Free(16) /* likely */;
        }
        *(uint64_u *)&g_142517c10 = 0;
    }
    sub_140ff61c0();
    v17 = *(ptr_u *)&g_142517c30;
    if (v17 != NULL) {
        sub_140fb8710(v17);
        v18 = *(ptr_u *)&g_142517c30;
        if (v18 != NULL) {
            sub_140fb0ee0(v18);
            AK__MemoryMgr__Free(16) /* likely */;
        }
        *(uint64_u *)&g_142517c30 = 0;
    }
    v19 = *(ptr_u *)&g_142517c40;
    if (v19 != NULL) {
        v19->vt->vf2(v19) /* likely */;
        v20 = *(ptr_u *)&g_142517c40;
        if (v20 != NULL) {
            v20->vt->vf0_deleting_dtor(v20, 0) /* likely */;
            AK__MemoryMgr__Free(16) /* likely */;
        }
        *(uint64_u *)&g_142517c40 = 0;
    }
    v21 = *(ptr_u *)&g_142517bf8;
    if (v21 != NULL) {
        sub_140fa5310(v21);
        sub_140fa5220(*(uint64_u *)&g_142517bf8);
    }
    if (*(uint64_u *)&g_142517be8 != 0) {
        AK__MemoryMgr__Free(16) /* likely */;
        *(uint64_u *)&g_142517be8 = 0;
    }
    v22 = *(ptr_u *)&g_pRegistryMgr;
    if (v22 != NULL) {
        sub_140fdd250(v22);
        v23 = *(ptr_u *)&g_pRegistryMgr;
        if (v23 != NULL) {
            sub_140fdba60(v23);
            AK__MemoryMgr__Free(16) /* likely */;
        }
        *(uint64_u *)&g_pRegistryMgr = 0;
    }
    v24 = *(ptr_u *)&g_142517c18;
    if (v24 != NULL) {
        sub_140fe32a0(v24);
        v25 = *(ptr_u *)&g_142517c18;
        if (v25 != NULL) {
            sub_140fe0c60((void *)v25 + 80);
            v26 = v25->f0x40_64;
            if (v26 != 0) {
                CloseHandle(v26) /* likely */;
            }
            DeleteCriticalSection((void *)v25 + 24) /* likely */;
            AK__MemoryMgr__Free(16) /* likely */;
        }
        *(uint64_u *)&g_142517c18 = 0;
    }
    v27 = *(ptr_u *)&g_142517bf0;
    if (v27 != NULL) {
        sub_140ff7540(v27);
        v28 = *(uint64_u *)&g_142517bf0;
        if (v28 != 0) {
            DeleteCriticalSection(v28 + 32) /* likely */;
            AK__MemoryMgr__Free(16) /* likely */;
        }
        *(uint64_u *)&g_142517bf0 = 0;
    }
    v29 = *(ptr_u *)&g_142517bd8;
    if (v29 != NULL) {
        sub_140ff6bf0(v29);
        if (*(uint64_u *)&g_142517bd8 != 0) {
            AK__MemoryMgr__Free(16) /* likely */;
        }
        *(uint64_u *)&g_142517bd8 = 0;
    }
    v30 = *(ptr_u *)&g_142517c38;
    if (v30 != NULL) {
        sub_140fa6c40(v30);
        v31 = *(uint64_u *)&g_142517c38;
        if (v31 != 0) {
            DeleteCriticalSection(v31) /* likely */;
            AK__MemoryMgr__Free(16) /* likely */;
        }
        *(uint64_u *)&g_142517c38 = 0;
    }
    v32 = *(ptr_u *)&g_142517b98;
    if (v32 != NULL) {
        sub_140fae310(v32);
        if (*(uint64_u *)&g_142517b98 != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
            AK__MemoryMgr__Free(16) /* likely */;
        }
        *(uint64_u *)&g_142517b98 = 0;
    }
    v33 = *(ptr_u *)&g_pGameSyncMgr;
    if (v33 != NULL) {
        sub_140fb0260(v33);
        v34 = *(ptr_u *)&g_pGameSyncMgr;
        if (v34 != NULL) {
            sub_140fb0260(v34);
            AK__MemoryMgr__Free(16) /* likely */;
        }
        *(uint64_u *)&g_pGameSyncMgr = 0;
    }
    if ((uint8_t)sub_140fa2330() != 0) {
        sub_140fa2ee0();
    }
    v35 = *(ptr_u *)&g_142517bf8;
    if (v35 != NULL) {
        sub_140fa54b0(v35);
        v36 = *(ptr_u *)&g_142517bf8;
        if (v36 != NULL) {
            v37 = v36 + 1200;
            v38 = 13;
            do {
                v39 = v37 - 88;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    CloseHandle(v40) /* likely */;
                }
                *(uint64_u *)v39 = 0;
                DeleteCriticalSection(v37 - 136) /* likely */;
                v37 = v39;
                v38 = v38 - 1;
            } while (v38 != 0);
            AK__MemoryMgr__Free(16) /* likely */;
        }
        *(uint64_u *)&g_142517bf8 = 0;
    }
    sub_140fad3e0();
    sub_140fa4c90();
    sub_140fa1ac0();
    *(uint32_u *)&g_142517bac = 0;
    *(uint8_t *)&g_142517b95 = 0;
    if ((int32_t)v1 >= 0) {
        CoUninitialize() /* likely */;
    }
    return;
}
