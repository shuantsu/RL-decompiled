/* sub_14104b360 @ 0x14104b360
 * 573 bytes, 41 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104b384 (indirect)
 *   0x14104b389 (indirect)
 *   0x14104b39b (indirect)
 *   0x14104b3aa sub_14100eec0
 *   0x14104b3cc sub_14100de20
 *   0x14104b3df (indirect)
 *   0x14104b491 EnterCriticalSection (import)
 *   0x14104b4a2 LeaveCriticalSection (import)
 *   0x14104b4d9 LeaveCriticalSection (import)
 *   0x14104b4f2 sub_140fbca30
 *   0x14104b504 sub_140fd6520
 *   0x14104b51f (indirect)
 *   0x14104b57d SetEvent (import)
 * structure: 22 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i8@rax sub_14104b360(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104b360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3479 * */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* struct s_14104b360_32 * */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b360_0) == 76, "");

struct class_141f1dac0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x1b8_64, f0x1f0_8 */

struct s_14104b360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b360_32) == 20, "");

struct s_14104b360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b360_33) == 96, "");

struct s_14104b360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b360_34) == 164, "");

struct s_14104b360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14104b360_35 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b360_35) == 24, "");

// 0x14104b360 sub_14104b360 (573 bytes)
// likely: the result (heuristic)
int8_t sub_14104b360(struct s_14104b360_0 *a1)
{
    struct class_141f1dac0 *v1, *v3;
    void *v2, *v5, *v11, *v21, *v22, *v23;
    uint64_t v4, v6, v16;
    struct s_14104b360_32 *v7;
    struct s_14104b360_34 *v8;
    uint32_t v9, v12, v13, v17, v18, v24;
    int32_t v10, v15, v20;
    struct s_14104b360_35 *v14;
    bool v19;

    v1 = (struct class_141f1dac0 *)a1->f0x8_64;
    v2 = (void *)(uint64_t)v1->vt;
    if ((v1->f0x1f0_8 & 1) != 0) {
        ((struct class_141f1dac0_vtbl *)v2)->vf14__purecall(v1) /* likely */;
        if ((v1->f0x1f0_8 & 0x10) != 0) {
            v1->vt->vf15(v1) /* likely */;
        }
    } else {
        ((struct class_141f1dac0_vtbl *)v2)->vf13__purecall(v1, 0) /* likely */;
    }
    v3 = (struct class_141f1dac0 *)a1->f0x8_64;
    a1->f0x48_32 = 0;
    v4 = sub_14100eec0(v3);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    sub_14100de20(a1->f0x8_64, (void *)a1 + 64);
    v5 = *(ptr_u *)(a1->f0x8_64 + 440);
    v6 = VCALL(v5, 15)(v5) /* likely */;
    v7 = (struct s_14104b360_32 *)a1->f0x40_64;
    if ((uint64_t)v7 != ((uint64_t)a1->f0x48_32 << 5) + (uint64_t)v7) {
        do {
            if (*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + 88) == v7->f0x0_64 && v7->f0x10_32 != 2 && (uint32_t)v6 == 10) goto continue_b33;
            v8 = *(ptr_u *)&g_142517bf8;
            v9 = v7->f0x8_32;
            for (;;) {
                v10 = v8->f0x58_32;
                if (v10 < 0) {
                    v11 = (void *)v8 + 96;
                    EnterCriticalSection(v11) /* likely */;
                    if ((int32_t)v8->f0x58_32 < 0) break;
                    LeaveCriticalSection(v11) /* likely */;
                } else {
                    v12 = v8->f0x58_32;
                    v8->f0x58_32 = (uint32_t)v10 == v12 ? (uint32_t)(v10 + 1) : v12;
                    if ((uint32_t)v10 == v12) break;
                }
            }
            v13 = v8->f0xa0_32;
            if (v13 == 0) {
                v14 = NULL;
            } else {
                v14 = *(ptr_u *)(v8->f0x98_64 + ((uint64_t)(v9 % v13) << 3));
                if (v14 != NULL) {
                    while (v14->f0x10_32 != v9) {
                        v14 = (struct s_14104b360_35 *)v14->f0x8_64;
                        if (v14 == NULL) break;
                    }
                }
                if (v14 != NULL) {
                    v14->f0x14_32 = v14->f0x14_32 + 1;
                }
            }
            v15 = v8->f0x58_32;
            if (v15 < 0) {
                LeaveCriticalSection((void *)v8 + 96) /* likely */;
            } else {
                v16 = (uint32_t)v15;
                for (;;) {
                    v17 = v16 - 1;
                    v18 = v8->f0x58_32;
                    v19 = (uint32_t)v16 == v18;
                    v8->f0x58_32 = v19 ? v17 : v18;
                    if (v19) break;
                    v20 = v8->f0x58_32;
                    if (v20 <= -1) {
                        LeaveCriticalSection((void *)v8 + 96) /* likely */;
                        goto L_b28;
                    }
                    v16 = (uint32_t)v20;
                }
                if (v17 == 0) {
                    if ((int32_t)v8->f0x88_32 >= 1) {
                        SetEvent(v8->f0x90_64) /* likely */;
                    }
                }
            }
        L_b28:
            v21 = (void *)(v14 == NULL ? 0 : (uint64_t)v14 - 16);
            if (v21 == NULL) goto continue_b33;
            if ((uint8_t)sub_140fbca30(v21) != 0) {
                sub_140fd6520(v21, v7, a1);
            }
            v22 = v21 + 16;
            v23 = v21 + 36;
            v24 = *(uint32_u *)v23;
            *(uint32_u *)v23 = v24 - 1;
            if (v24 == 1) {
                VCALL(v22, 3)(v22) /* likely */;
            }
        continue_b33:
            v7 = (void *)v7 + 32;
        } while ((uint64_t)v7 != ((uint64_t)a1->f0x48_32 << 5) + a1->f0x40_64);
        return v4;
    }
    return (uint64_t)(uint8_t)v4;
}
