/* sub_140ff3880 @ 0x140ff3880
 * 677 bytes, 48 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff3903 EnterCriticalSection (import)
 *   0x140ff391a LeaveCriticalSection (import)
 *   0x140ff3954 LeaveCriticalSection (import)
 *   0x140ff3975 sub_140fa1b30
 *   0x140ff398d sub_140f92930
 *   0x140ff39af void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff39c3 class_141f1cea8::class_141f1cea8
 *   0x140ff39f6 sub_140f9bc90
 *   0x140ff3a25 SetEvent (import)
 *   0x140ff3a5d sub_141031380
 *   0x140ff3a64 (indirect)
 *   0x140ff3acc LeaveCriticalSection (import)
 *   0x140ff3b07 sub_140fa1ef0
 * structure: 27 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1aaf0 g_141f1aaf0 stored
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_140ff3880(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff3880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff3880_1) == 28, "");

struct s_140ff3880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint32_t f0x420_32;
    uint8_t _pad_0x424[44];
    uint32_t f0x450_32;
    uint8_t _pad_0x454[4];
    uint64_t f0x458_64;
    uint64_t f0x460_64; /* pointer */
    uint32_t f0x468_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff3880_32) == 1132, "");

struct s_140ff3880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ff3880_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff3880_33) == 24, "");

struct s_140ff3880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1120];
    uint64_t f0x460_64; /* pointer */
    uint32_t f0x468_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff3880_34) == 1132, "");

struct class_141f1aaf0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_64, f0x20_64, f0x28_64, f0x30_32 */

struct s_140ff3880_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff3880_35) == 8, "");

// 0x140ff3880 sub_140ff3880 (677 bytes)
// likely: the result (heuristic)
int32_t sub_140ff3880(uint32_t a1, struct s_140ff3880_1 *a2)
{
    struct s_140ff3880_32 *v1;
    int32_t v2, v7, v12;
    void *v3;
    uint32_t v4, v5, v9, v10, v16, v18, v20, v21;
    struct s_140ff3880_33 *v6;
    uint64_t v8, v17;
    bool v11;
    struct s_140ff3880_34 *v13;
    uint8_t v14;
    struct class_141f1aaf0 *v15;
    struct s_140ff3880_35 *v19;
    uint64_t local_48;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x420_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 1064;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x420_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x420_32;
            v1->f0x420_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0x468_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0x460_64 + ((uint64_t)(a1 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a1) {
                v6 = (struct s_140ff3880_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0x420_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 1064) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0x420_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0x420_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0x420_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 1064) /* likely */;
                goto L_b17;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0x450_32 >= 1) {
            SetEvent(v1->f0x458_64) /* likely */;
        }
    }
L_b17:
    if (v6 != NULL) {
        return 1;
    }
    sub_140fa1b30(shadow_3);
    v13 = *(ptr_u *)&g_142517bf8;
    sub_140f92930(&local_48, (void *)v13 + 1056);
    v14 = 0;
    shadow_2 = (uint8_t)(uint64_t)v6;
    if (a1 == 0) {
        v15 = NULL;
    } else {
        v15 = (struct class_141f1aaf0 *)AK__MemoryMgr__Malloc(2, 56) /* likely */;
        if (v15 != NULL) {
            class_141f1cea8__ctor((struct class_141f1cea8 *)v15);
            v15->vt = (void *)&g_141f1aaf0;
            v15->f0x18_64 = (uint64_t)v6;
            v15->f0x20_64 = (uint64_t)v6;
            v15->f0x28_64 = (uint64_t)v6;
            v15->f0x30_32 = 0;
            v15->f0x10_32 = a1;
            if ((uint8_t)sub_140f9bc90((void *)v13 + 1120, v15, &shadow_2) != 0) {
                v14 = 1;
                goto L_b39;
            }
            v15->f0x10_32 = 0;
            v16 = v15->f0x14_32;
            v15->f0x14_32 = v16 - 1;
            if (v16 == 1) {
                v17 = (uint64_t)v15->vt->vf3__purecall;
                if (v17 != (uint64_t)class_141f1aaf0__vf3) {
                    ((fn_t)v17)(v15) /* likely */;
                } else {
                    sub_141031380(v15, 12);
                }
            }
            v6 = (struct s_140ff3880_33 *)(uint64_t)shadow_2;
        }
        if ((uint8_t)(uint64_t)v6 == 0) {
            v15 = NULL;
        } else {
            v18 = v13->f0x468_32;
            if (v18 == 0) {
                v15 = NULL;
            } else {
                v15 = *(ptr_u *)(v13->f0x460_64 + ((uint64_t)(a1 % v18) << 3));
                if (v15 != NULL) {
                    while (v15->f0x10_32 != a1) {
                        v15 = (struct class_141f1aaf0 *)v15->f0x8_64;
                        if (v15 == NULL) break;
                    }
                }
                if (v15 != NULL) {
                    v15->f0x14_32 = v15->f0x14_32 + 1;
                }
            }
        }
    }
L_b39:
    v19 = (struct s_140ff3880_35 *)local_48;
    v20 = v19->f0x0_32;
    v19->f0x0_32 = v20 + 1;
    if (v20 == -1) {
        v19->f0x4_32 = 0;
    }
    LeaveCriticalSection((void *)v19 + 8) /* likely */;
    if (v15 != NULL) {
        if (v14 == 0) {
            v21 = 1;
        } else {
            *(uint128_u *)&v15->f0x18_64 = *(uint128_u *)a2;
            v15->f0x28_64 = a2->f0x10_64;
            v15->f0x30_32 = a2->f0x18_32;
            v21 = 1;
        }
    } else {
        v21 = 52;
    }
    sub_140fa1ef0(shadow_3) /* likely */;
    return v21;
}
