/* sub_140fa4d30 @ 0x140fa4d30
 * 327 bytes, 31 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa4e2e void AK::MemoryMgr::Free(int, void*)
 *   0x140fa4e43 sub_140fa4bb0
 *   0x140fa4e60 sub_141009020
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518358 g_142518358 read|arg 8
 *   0x142518360 g_142518360 read 4
 *   0x142518368 g_142518368 read|write 4
 * interface:
 *   signature: void sub_140fa4d30(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa4d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141009020_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4d30_0) == 88, "");

struct s_140fa4d30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fa4d30_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_140fa4d30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4d30_32) == 32, "");

struct s_140fa4d30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_140fa4d30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4d30_33) == 80, "");

struct s_141009020_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa4d30 sub_140fa4d30 (327 bytes)
// likely: that there is no result (heuristic)
void sub_140fa4d30(struct s_140fa4d30_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v3, v4, v12, v13;
    uint32_t v2, v9, v14, v15;
    struct s_140fa4d30_32 *v5, *v6, *v7;
    struct s_140fa4d30_33 *v8, *v10, *v11;

    v1 = a1->f0x50_64;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_142518360;
    if (v2 != 0) {
        v3 = (uint32_t)v1 % v2;
        v4 = v3 << 3;
        v5 = *(ptr_u *)(*(uint64_u *)&g_142518358 + v4);
        if (v5 != NULL) {
            v6 = NULL;
            while (v5->f0x8_32 != (uint32_t)v1) {
                v7 = (struct s_140fa4d30_32 *)v5->f0x0_64;
                if (v7 == NULL) {
                    v6 = v5;
                    v5 = v7;
                    break;
                }
                v6 = v5;
                v5 = v7;
            }
            if (v5 != NULL) {
                v8 = (struct s_140fa4d30_33 *)v5->f0x18_64;
                if (v8 == NULL) {
                    v9 = v2;
                } else {
                    v10 = NULL;
                    while ((void *)v8 != a1) {
                        v11 = (struct s_140fa4d30_33 *)v8->f0x48_64;
                        if (v11 == NULL) {
                            v9 = v2;
                            goto L_b16;
                        }
                        v10 = v8;
                        v8 = v11;
                    }
                    if (v8 == NULL) {
                        v9 = v2;
                    } else {
                        v12 = v8->f0x48_64;
                        if ((uint64_t)v8 != v5->f0x18_64) {
                            v10->f0x48_64 = v12;
                        } else {
                            v5->f0x18_64 = v12;
                        }
                        v9 = *(uint32_u *)&g_142518360;
                    }
                }
            L_b16:
                if (v5->f0x18_64 == 0) {
                    v13 = v5->f0x0_64;
                    if (v13 == 0) {
                        do {
                            v14 = (uint32_t)v3 + 1;
                            v3 = v14;
                        } while (v14 < v9 && *(uint64_u *)(*(uint64_u *)&g_142518358 + ((uint64_t)v14 << 3)) == 0);
                    }
                    if (v6 == NULL) {
                        *(uint64_u *)(*(uint64_u *)&g_142518358 + v4) = v13;
                    } else {
                        v6->f0x0_64 = v13;
                    }
                    AK__MemoryMgr__Free(0) /* likely */;
                    v15 = *(uint32_u *)&g_142518368;
                    *(uint32_u *)&g_142518368 = v15 - 1;
                    if (v15 == 1) {
                        sub_140fa4bb0(&g_142518358);
                    }
                }
            }
        }
    }
    sub_141009020(a1->f0x50_64, a1, a2, a3);
    a1->f0x50_64 = 0;
    return;
}
