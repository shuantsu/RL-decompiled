/* sub_140f98250 @ 0x140f98250
 * 1675 bytes, 72 blocks, 389 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f98280 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f982a6 memset (import)
 *   0x140f982bf InitializeCriticalSection (import)
 *   0x140f982d3 CreateEventW (import)
 *   0x140f98306 sub_140fa5190
 *   0x140f98334 sub_140fa2330
 *   0x140f98341 sub_140fa20b0
 *   0x140f98368 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f98390 memset (import)
 *   0x140f983eb sub_140faf880
 *   0x140f98412 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f98486 sub_140ff66d0
 *   0x140f984c4 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f984d1 class_141f1a728::class_141f1a728
 *   0x140f98509 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f98516 class_141f1a6b8::class_141f1a6b8
 *   0x140f9853c (indirect)
 *   0x140f98561 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f985b6 InitializeCriticalSection (import)
 *   0x140f985c8 sub_140fe0c20
 *   0x140f985d7 sub_140fe2140
 *   0x140f985fa void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f98636 InitializeCriticalSection (import)
 *   0x140f98646 sub_140ff7300
 *   0x140f98669 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f9867a sub_140fdba30
 *   0x140f98692 sub_140fdc1f0
 *   0x140f986b5 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f986d0 sub_140fae150
 *   0x140f986f3 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f9873b void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f9874c sub_1405a7a60
 *   0x140f9876a sub_140fe36f0
 *   0x140f9878d void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f9879e sub_140fa5bd0
 *   0x140f987b6 sub_140fa63a0
 *   0x140f987cf sub_140ff8e70
 *   0x140f98848 _time64 (import)
 * structure: 46 ifs, 0 switches, 3 loops, 25 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b98 g_142517b98 read|write 8
 *   0x142517bd8 g_142517bd8 read|write 8
 *   0x142517be0 g_142517be0 write 8
 *   0x142517bf0 g_142517bf0 read|write 8
 *   0x142517bf8 g_142517bf8 read|write 8
 *   0x142517c00 g_pRegistryMgr read|write 8
 *   0x142517c08 g_pGameSyncMgr read|write 8
 *   0x142517c10 g_142517c10 read|write 8
 *   0x142517c18 g_142517c18 read|write 8
 *   0x142517c28 g_142517c28 read|write 8
 *   0x142517c38 g_142517c38 read|write 8
 *   0x142517c40 g_142517c40 read|write 8
 *   0x142517c48 g_142517c48 write 8
 *   0x142517c50 g_142517c50 read 16
 *   0x142517c58 g_142517c58 read 4
 *   0x142517c60 g_142517c60 read 16
 *   (11 more)
 * interface:
 *   signature: i32@rax sub_140f98250(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f98250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f98250_32) == 76, "");

struct s_140f98250_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f98250_33) == 74, "");

struct s_140f98250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f98250_34) == 152, "");

struct s_140f98250_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f98250_35) == 20, "");

struct class_141f1a728; /* likely: a class, its layout is in types.h */

struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

struct s_140f98250_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[88];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f98250_36) == 168, "");

struct s_140f98250_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f98250_37) == 80, "");

struct s_140fdba30_0; /* likely: accessed elsewhere (types.h) */

struct s_140f98250_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint32_t f0x21_32;
    uint16_t f0x25_16;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f98250_38) == 40, "");

struct s_1405a7a60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa5bd0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f98250 sub_140f98250 (1675 bytes)
// likely: the result (heuristic)
int32_t sub_140f98250(void *a1)
{
    void *v1, *v7, *v25;
    uint32_t v2, v5, v9, v13, v17, v19, v21, v24, v26, v30, v33;
    struct s_140f98250_32 *v3;
    uint64_t v4, v8, v12;
    struct s_140f98250_33 *v6;
    struct s_140f98250_34 *v10;
    struct s_140f98250_35 *v11;
    struct class_141f1a6b8 *v14;
    struct class_141f1a6b8 *v15;
    struct class_141f1a728 *v16;
    struct s_140f98250_36 *v18;
    struct s_140f98250_37 *v20;
    struct s_140fdba30_0 *v22;
    struct s_140fdba30_0 *v23;
    struct s_140f98250_38 *v27;
    struct s_1405a7a60_0 *v28;
    struct s_1405a7a60_0 *v29;
    struct s_140fa5bd0_0 *v31;
    struct s_140fa5bd0_0 *v32;

    if (*(uint64_u *)&g_142517bf8 == 0) {
        v1 = (void *)AK__MemoryMgr__Malloc(16, 1144) /* likely */;
        if (v1 == NULL) {
            *(uint64_u *)&g_142517bf8 = 0;
            v2 = 52;
            goto L_b69;
        }
        memset(v1, 0, 1144) /* likely */;
        v3 = v1 + 8;
        v4 = 13;
        do {
            *(uint32_u *)((void *)v3 - 8) = 0;
            *(uint32_u *)((void *)v3 - 4) = 0;
            InitializeCriticalSection(v3) /* likely */;
            v3->f0x28_32 = 0;
            v3->f0x30_64 = CreateEventW(0, 0, 0, 0) /* likely */;
            v3->f0x38_64 = 0;
            v3->f0x40_64 = 0;
            v3->f0x48_32 = 0;
            v3 = (void *)v3 + 88;
            v4 = v4 - 1;
        } while (v4 != 0);
        *(ptr_u *)&g_142517bf8 = v1;
        if ((uint8_t)sub_140fa5190(v1) == 0) {
            return 52;
        }
    }
    if ((uint8_t)sub_140fa2330() != 0) {
        v2 = 1;
    } else {
        v5 = (uint32_t)sub_140fa20b0(a1 + 56);
        if (v5 != 1) {
            v2 = v5;
            goto L_b69;
        }
        v2 = v5;
    }
    if (*(uint64_u *)&g_pGameSyncMgr == 0) {
        v6 = (struct s_140f98250_33 *)AK__MemoryMgr__Malloc(16, 240) /* likely */;
        if (v6 == NULL) {
            *(uint64_u *)&g_pGameSyncMgr = 0;
            v2 = 52;
            goto L_b69;
        }
        v6->f0x14_32 = 0;
        v6->f0x2c_32 = 0;
        v6->f0x44_32 = 0;
        memset((void *)v6 + 74, 0, 166) /* likely */;
        v6->f0x0_64 = 0;
        v6->f0x8_64 = 0;
        v6->f0x10_32 = 0;
        v6->f0x18_64 = 0;
        v6->f0x20_64 = 0;
        v6->f0x28_32 = 0;
        v6->f0x30_64 = 0;
        v6->f0x38_64 = 0;
        v6->f0x40_32 = 0;
        v6->f0x48_16 = 0;
        v7 = (void *)v6 + 80;
        v8 = 10;
        do {
            *(uint64_u *)v7 = 0;
            *(uint64_u *)(v7 + 8) = 0;
            v7 = v7 + 16;
            v8 = v8 - 1;
        } while (v8 != 0);
        *(ptr_u *)&g_pGameSyncMgr = v6;
        v9 = (uint32_t)sub_140faf880(v6);
        if (v9 != 1) {
            v2 = v9;
            goto L_b69;
        }
        v2 = v9;
    }
    if (*(uint64_u *)&g_142517bd8 == 0) {
        v10 = (struct s_140f98250_34 *)AK__MemoryMgr__Malloc(16, 152) /* likely */;
        if (v10 == NULL) {
            *(uint64_u *)&g_142517bd8 = 0;
            v2 = 52;
            goto L_b69;
        }
        *(uint128_u *)v10 = 0;
        *(uint128_u *)((void *)v10 + 16) = 0;
        *(uint128_u *)((void *)v10 + 32) = 0;
        *(uint128_u *)((void *)v10 + 48) = 0;
        *(uint128_u *)((void *)v10 + 64) = 0;
        *(uint128_u *)((void *)v10 + 80) = 0;
        *(uint128_u *)((void *)v10 + 96) = 0;
        *(uint128_u *)((void *)v10 + 112) = 0;
        *(uint128_u *)((void *)v10 + 128) = 0;
        v10->f0x90_64 = 0;
        v11 = (void *)v10 + 8;
        v12 = 6;
        do {
            v11->f0x0_64 = 0;
            v11->f0x8_32 = 0;
            v11->f0xc_8 = 0;
            v11->f0x10_32 = 1;
            v11 = (void *)v11 + 24;
            v12 = v12 - 1;
        } while (v12 != 0);
        *(ptr_u *)&g_142517bd8 = v10;
        v13 = (uint32_t)sub_140ff66d0(v10);
        if (v13 != 1) {
            v2 = v13;
            goto L_b69;
        }
        v2 = v13;
    }
    if (*(uint64_u *)&g_142517c40 == 0) {
        if (*(uint8_t *)&g_142517cb4 == 0) {
            *(uint64_u *)&g_142517be0 = 0;
            v14 = (struct class_141f1a6b8 *)AK__MemoryMgr__Malloc(16, 248) /* likely */;
            if (v14 == NULL) {
                v15 = NULL;
            } else {
                v15 = (struct class_141f1a6b8 *)class_141f1a6b8__ctor(v14);
            }
        } else {
            *(ptr_u *)&g_142517be0 = (void *)SetEvent;
            v16 = (struct class_141f1a728 *)AK__MemoryMgr__Malloc(16, 344) /* likely */;
            if (v16 == NULL) {
                v15 = NULL;
            } else {
                v15 = (struct class_141f1a6b8 *)class_141f1a728__ctor(v16);
            }
        }
        *(ptr_u *)&g_142517c40 = v15;
        if (v15 == NULL) {
            v2 = 52;
            goto L_b69;
        }
        v17 = (uint32_t)v15->vt->vf1(v15) /* likely */;
        if (v17 != 1) {
            v2 = v17;
            goto L_b69;
        }
        v2 = v17;
    }
    if (*(uint64_u *)&g_142517c18 == 0) {
        v18 = (struct s_140f98250_36 *)AK__MemoryMgr__Malloc(16, 168) /* likely */;
        if (v18 == NULL) {
            *(uint64_u *)&g_142517c18 = 0;
            v2 = 52;
            goto L_b69;
        }
        *(uint128_u *)((void *)v18 + 20) = 0;
        *(uint128_u *)((void *)v18 + 36) = 0;
        *(uint128_u *)((void *)v18 + 52) = 0;
        *(uint128_u *)((void *)v18 + 68) = 0;
        *(uint128_u *)((void *)v18 + 84) = 0;
        *(uint128_u *)((void *)v18 + 100) = 0;
        *(uint128_u *)((void *)v18 + 116) = 0;
        *(uint128_u *)((void *)v18 + 132) = 0;
        *(uint128_u *)((void *)v18 + 148) = 0;
        v18->f0xa4_32 = 0;
        v18->f0x0_64 = 0;
        v18->f0x8_64 = 0;
        v18->f0x10_32 = 0;
        InitializeCriticalSection((void *)v18 + 24) /* likely */;
        v18->f0x40_64 = 0;
        v18->f0x48_32 = 0;
        sub_140fe0c20((void *)v18 + 80);
        *(ptr_u *)&g_142517c18 = v18;
        v19 = (uint32_t)sub_140fe2140(v18);
        if (v19 != 1) {
            v2 = v19;
            goto L_b69;
        }
        v2 = v19;
    }
    if (*(uint64_u *)&g_142517bf0 == 0) {
        v20 = (struct s_140f98250_37 *)AK__MemoryMgr__Malloc(16, 80) /* likely */;
        if (v20 == NULL) {
            *(uint64_u *)&g_142517bf0 = 0;
            v2 = 52;
            goto L_b69;
        }
        v20->f0x20_64 = 0;
        v20->f0x28_64 = 0;
        v20->f0x30_64 = 0;
        v20->f0x38_64 = 0;
        v20->f0x40_64 = 0;
        v20->f0x48_64 = 0;
        v20->f0x0_64 = 0;
        v20->f0x8_64 = 0;
        v20->f0x10_64 = 0;
        v20->f0x18_64 = 0;
        InitializeCriticalSection((void *)v20 + 32) /* likely */;
        *(ptr_u *)&g_142517bf0 = v20;
        v21 = (uint32_t)sub_140ff7300(v20);
        if (v21 != 1) {
            v2 = v21;
            goto L_b69;
        }
        v2 = v21;
    }
    if (*(uint64_u *)&g_pRegistryMgr == 0) {
        v22 = (struct s_140fdba30_0 *)AK__MemoryMgr__Malloc(16, 64) /* likely */;
        if (v22 == NULL) {
            *(uint64_u *)&g_pRegistryMgr = 0;
        } else {
            v23 = (struct s_140fdba30_0 *)sub_140fdba30(v22);
            *(ptr_u *)&g_pRegistryMgr = v23;
            if (v23 != NULL) {
                v24 = (uint32_t)sub_140fdc1f0(v23);
                if (v24 != 1) {
                    v2 = v24;
                    goto L_b69;
                }
                v2 = v24;
                goto L_b41;
            }
        }
        v2 = 52;
        goto L_b69;
    }
L_b41:
    if (*(uint64_u *)&g_142517b98 == 0) {
        v25 = (void *)AK__MemoryMgr__Malloc(16, 8) /* likely */;
        if (v25 == NULL) {
            *(uint64_u *)&g_142517b98 = 0;
            v2 = 52;
            goto L_b69;
        }
        *(uint64_u *)v25 = 0;
        *(ptr_u *)&g_142517b98 = v25;
        v26 = (uint32_t)sub_140fae150(v25);
        if (v26 != 1) {
            v2 = v26;
            goto L_b69;
        }
        v2 = v26;
    }
    if (*(uint64_u *)&g_142517c10 == 0) {
        v27 = (struct s_140f98250_38 *)AK__MemoryMgr__Malloc(16, 40) /* likely */;
        if (v27 == NULL) {
            *(uint64_u *)&g_142517c10 = 0;
            v2 = 52;
            goto L_b69;
        }
        v27->f0x21_32 = 0;
        v27->f0x25_16 = 0;
        v27->f0x27_8 = 0;
        v27->f0x0_64 = 0;
        v27->f0x8_64 = 0;
        v27->f0x10_64 = 0;
        v27->f0x18_64 = 0;
        v27->f0x20_8 = 0;
        *(ptr_u *)&g_142517c10 = v27;
    }
    if (*(uint64_u *)&g_142517c28 == 0) {
        v28 = (struct s_1405a7a60_0 *)AK__MemoryMgr__Malloc(16, 24) /* likely */;
        if (v28 == NULL) {
            *(uint64_u *)&g_142517c28 = 0;
        } else {
            v29 = (struct s_1405a7a60_0 *)sub_1405a7a60(v28);
            *(ptr_u *)&g_142517c28 = v29;
            if (v29 != NULL) {
                v30 = (uint32_t)sub_140fe36f0(v29, *(uint32_u *)&g_142517c58);
                if (v30 != 1) {
                    v2 = v30;
                    goto L_b69;
                }
                v2 = v30;
                goto L_b51;
            }
        }
        v2 = 52;
        goto L_b69;
    }
L_b51:
    if (*(uint64_u *)&g_142517c38 == 0) {
        v31 = (struct s_140fa5bd0_0 *)AK__MemoryMgr__Malloc(16, 176) /* likely */;
        if (v31 == NULL) {
            *(uint64_u *)&g_142517c38 = 0;
        } else {
            v32 = (struct s_140fa5bd0_0 *)sub_140fa5bd0(v31);
            *(ptr_u *)&g_142517c38 = v32;
            if (v32 != NULL) {
                v33 = (uint32_t)sub_140fa63a0(v32);
                if (v33 != 1) {
                    v2 = v33;
                    goto L_b69;
                }
                v2 = v33;
                goto L_b55;
            }
        }
        v2 = 52;
        goto L_b69;
    }
L_b55:
    if (*(uint64_u *)&g_142518a00 == 0) {
        sub_140ff8e70();
        if (*(uint64_u *)&g_142518a00 == 0) {
            v2 = 52;
            goto L_b69;
        }
    }
    *(uint64_u *)&g_142517c48 = _time64(0) /* likely */;
L_b69:
    if (a1 != NULL) {
        *(uint128_u *)a1 = *(uint128_u *)&g_142517c50;
        *(uint128_u *)(a1 + 16) = *(uint128_u *)&g_142517c60;
        *(uint128_u *)(a1 + 32) = *(uint128_u *)&g_142517c70;
        *(uint128_u *)(a1 + 48) = *(uint128_u *)&g_142517c80;
        *(uint128_u *)(a1 + 64) = *(uint128_u *)&g_142517c90;
        *(uint128_u *)(a1 + 80) = *(uint128_u *)&g_142517ca0;
        *(uint128_u *)(a1 + 96) = *(uint128_u *)&g_142517cb0;
        *(uint128_u *)(a1 + 112) = *(uint128_u *)&g_142517cc0;
        *(uint128_u *)(a1 + 128) = *(uint128_u *)&g_142517cd0;
        *(uint128_u *)(a1 + 144) = *(uint128_u *)&g_142517ce0;
        *(uint128_u *)(a1 + 160) = *(uint128_u *)&g_142517cf0;
    }
    return v2;
}
