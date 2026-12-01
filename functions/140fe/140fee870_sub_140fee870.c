/* sub_140fee870 @ 0x140fee870
 * 488 bytes, 33 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fee8d4 sub_141008c40
 *   0x140fee8f8 sub_141050da0
 *   0x140fee90b sub_140fed180
 *   0x140fee98a EnterCriticalSection (import)
 *   0x140fee9a1 LeaveCriticalSection (import)
 *   0x140fee9de LeaveCriticalSection (import)
 *   0x140fee9ef sub_140fee870
 *   0x140feea09 (indirect)
 *   0x140feea50 SetEvent (import)
 * structure: 20 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: void sub_140fee870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fee870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140fee870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee870_1) == 40, "");

struct s_140fee870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fee870_32 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee870_32) == 64, "");

struct s_140fed180_0; /* likely: accessed elsewhere (types.h) */

struct s_140fee870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee870_33) == 252, "");

struct s_140fee870_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fee870_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee870_34) == 24, "");

// 0x140fee870 sub_140fee870 (488 bytes)
// likely: that there is no result (heuristic)
void sub_140fee870(void *a1, struct s_140fee870_1 *a2)
{
    struct s_140fee870_32 *v1, *v3;
    uint16_t v2;
    struct s_140fee870_33 *v4;
    uint32_t v5, v8, v9, v13, v14, v17;
    int32_t v6, v11, v16;
    void *v7;
    struct s_140fee870_34 *v10;
    uint64_t v12;
    bool v15;
    struct s_140fed180_0 *v18;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;

    v1 = (struct s_140fee870_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = v1->f0x34_16;
        v3 = (struct s_140fee870_32 *)v1->f0x18_64;
        if (v2 != 1027) {
            if (v2 != 8451) goto continue_b27;
            v4 = *(ptr_u *)&g_142517bf8;
            v5 = v1->f0x30_32;
            for (;;) {
                v6 = v4->f0xb0_32;
                if (v6 < 0) {
                    v7 = (void *)v4 + 184;
                    EnterCriticalSection(v7) /* likely */;
                    if ((int32_t)v4->f0xb0_32 < 0) break;
                    LeaveCriticalSection(v7) /* likely */;
                } else {
                    v8 = v4->f0xb0_32;
                    v4->f0xb0_32 = (uint32_t)v6 == v8 ? (uint32_t)(v6 + 1) : v8;
                    if ((uint32_t)v6 == v8) break;
                }
            }
            v9 = v4->f0xf8_32;
            if (v9 == 0) {
                v10 = NULL;
            } else {
                v10 = *(ptr_u *)(v4->f0xf0_64 + ((uint64_t)(v5 % v9) << 3));
                if (v10 != NULL) {
                    while (v10->f0x10_32 != v5) {
                        v10 = (struct s_140fee870_34 *)v10->f0x8_64;
                        if (v10 == NULL) break;
                    }
                }
                if (v10 != NULL) {
                    v10->f0x14_32 = v10->f0x14_32 + 1;
                }
            }
            v11 = v4->f0xb0_32;
            if (v11 < 0) {
                LeaveCriticalSection((void *)v4 + 184) /* likely */;
            } else {
                v12 = (uint32_t)v11;
                for (;;) {
                    v13 = v12 - 1;
                    v14 = v4->f0xb0_32;
                    v15 = (uint32_t)v12 == v14;
                    v4->f0xb0_32 = v15 ? v13 : v14;
                    if (v15) break;
                    v16 = v4->f0xb0_32;
                    if (v16 <= -1) {
                        LeaveCriticalSection((void *)v4 + 184) /* likely */;
                        goto L_b24;
                    }
                    v12 = (uint32_t)v16;
                }
                if (v13 == 0) {
                    if ((int32_t)v4->f0xe0_32 >= 1) {
                        SetEvent(v4->f0xe8_64) /* likely */;
                    }
                }
            }
        L_b24:
            if (v10 == NULL) goto continue_b27;
            sub_140fee870(a1, v10) /* likely */;
            v17 = v10->f0x14_32;
            v10->f0x14_32 = v17 - 1;
            if (v17 == 1) {
                VCALL(v10, 3)(v10) /* likely */;
            }
        } else {
            sub_141008c40(v1->f0x30_32);
            local_38 = v1->f0x38_32;
            local_34 = v1->f0x3c_32;
            local_30 = 0;
            v18 = (struct s_140fed180_0 *)sub_141050da0(a1 + 160, &local_38);
            if (v18 != NULL) {
                sub_140fed180(v18, 0);
            }
        }
    continue_b27:
        v1 = v3;
    } while (v1 != NULL);
    return;
}
