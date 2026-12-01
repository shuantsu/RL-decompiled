/* sub_140fb3cc0 @ 0x140fb3cc0
 * 539 bytes, 40 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb3d7a EnterCriticalSection (import)
 *   0x140fb3d91 LeaveCriticalSection (import)
 *   0x140fb3dce LeaveCriticalSection (import)
 *   0x140fb3de9 sub_140fb3cc0
 *   0x140fb3e21 SetEvent (import)
 *   0x140fb3e2c sub_1410220c0
 *   0x140fb3e43 (indirect)
 *   0x140fb3e88 sub_140ff91d0
 *   0x140fb3ea3 (indirect)
 * structure: 23 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142518a00 g_142518a00 read 8
 * interface:
 *   signature: i64@rax sub_140fb3cc0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb19d0_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140fb3cc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140fb3cc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3cc0_1) == 40, "");

struct s_140fb3cc0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3cc0_3) == 96, "");

struct s_140fb3cc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3cc0_2) == 28, "");

struct s_140fb3cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fb3cc0_32 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3cc0_32) == 54, "");

struct s_140fb3cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3cc0_33) == 252, "");

struct s_140fb3cc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb3cc0_35 * */
    uint64_t f0x8_64; /* struct s_140fb3cc0_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3cc0_34) == 24, "");

struct s_140fb3cc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3cc0_35) == 32, "");

struct s_140fb3cc0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb3cc0_35 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3cc0_36) == 40, "");

struct s_140ff91d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fb3cc0 sub_140fb3cc0 (539 bytes)
// likely: the result (heuristic)
uint64_t sub_140fb3cc0(void *a1, struct s_140fb3cc0_1 *a2, struct s_140fb3cc0_2 *a3, struct s_140fb3cc0_3 *a4)
{
    struct s_140fb3cc0_32 *v1;
    uint16_t v2;
    struct s_140fb3cc0_36 *v3;
    struct s_140ff91d0_0 *v4;
    uint32_t v5, v9, v12, v13, v17, v18, v22;
    struct s_140fb3cc0_35 *v6, *v23;
    struct s_140fb3cc0_34 *v7, *v14;
    struct s_140fb3cc0_33 *v8;
    int32_t v10, v15, v20, v21;
    void *v11;
    uint64_t v16;
    bool v19;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = (struct s_140fb3cc0_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)ret_addr;
    }
    do {
        v2 = v1->f0x34_16;
        if (v2 == 1027) {
            v3 = (struct s_140fb3cc0_36 *)sub_1410220c0(v1);
            if (v3 == NULL) goto continue_b37;
            if ((uint32_t)VCALL(v3, 15)(v3) /* likely */ - 2 <= 3 && a4 != NULL) {
                v4 = *(ptr_u *)&g_142518a00;
                if (v4 != NULL) {
                    sub_140ff91d0(v4, v3->f0x20_32, a4->f0x58_64, a3->f0x14_32, (void *)a3 + 28, a3->f0x1a_16, a3->f0x18_16 != 0);
                }
            }
            v5 = v3->f0x24_32;
            v3->f0x24_32 = v5 - 1;
            if (v5 != 1) {
                v3 = (struct s_140fb3cc0_36 *)(uint64_t)v5;
                goto continue_b37;
            }
            v6 = (struct s_140fb3cc0_35 *)v3->f0x10_64;
            v7 = (void *)v3 + 16;
            v3 = (struct s_140fb3cc0_36 *)((fn_t)v6->f0x18_64)(v7) /* likely */;
        } else {
            if (v2 != 8451) {
                v3 = (struct s_140fb3cc0_36 *)(uint64_t)v2;
                goto continue_b37;
            }
            v8 = *(ptr_u *)&g_142517bf8;
            v9 = v1->f0x30_32;
            for (;;) {
                v10 = v8->f0xb0_32;
                if (v10 < 0) {
                    v11 = (void *)v8 + 184;
                    EnterCriticalSection(v11) /* likely */;
                    if ((int32_t)v8->f0xb0_32 < 0) break;
                    LeaveCriticalSection(v11) /* likely */;
                } else {
                    v12 = v8->f0xb0_32;
                    v8->f0xb0_32 = (uint32_t)v10 == v12 ? (uint32_t)(v10 + 1) : v12;
                    if ((uint32_t)v10 == v12) break;
                }
            }
            v13 = v8->f0xf8_32;
            if (v13 == 0) {
                v14 = NULL;
            } else {
                v14 = *(ptr_u *)(v8->f0xf0_64 + ((uint64_t)(v9 % v13) << 3));
                if (v14 != NULL) {
                    while (v14->f0x10_32 != v9) {
                        v14 = (struct s_140fb3cc0_34 *)v14->f0x8_64;
                        if (v14 == NULL) break;
                    }
                }
                if (v14 != NULL) {
                    v14->f0x14_32 = v14->f0x14_32 + 1;
                }
            }
            v15 = v8->f0xb0_32;
            if (v15 < 0) {
                v3 = (struct s_140fb3cc0_36 *)LeaveCriticalSection((void *)v8 + 184) /* likely */;
            } else {
                v16 = (uint32_t)v15;
                for (;;) {
                    v17 = v16 - 1;
                    v18 = v8->f0xb0_32;
                    v19 = (uint32_t)v16 == v18;
                    v8->f0xb0_32 = v19 ? v17 : v18;
                    if (v19) break;
                    v20 = v8->f0xb0_32;
                    if (v20 <= -1) {
                        v3 = (struct s_140fb3cc0_36 *)LeaveCriticalSection((void *)v8 + 184) /* likely */;
                        goto L_b22;
                    }
                    v16 = (uint32_t)v20;
                }
                if (v17 != 0) {
                    v3 = (struct s_140fb3cc0_36 *)(v19 ? v16 : (uint64_t)v18);
                } else {
                    v21 = v8->f0xe0_32;
                    if (v21 < 1) {
                        v3 = (struct s_140fb3cc0_36 *)(uint64_t)(uint32_t)v21;
                    } else {
                        v3 = (struct s_140fb3cc0_36 *)SetEvent(v8->f0xe8_64) /* likely */;
                    }
                }
            }
        L_b22:
            if (v14 != NULL) {
                sub_140fb3cc0(a1, v14, a3, a4) /* likely */;
                v22 = v14->f0x14_32;
                v14->f0x14_32 = v22 - 1;
                if (v22 != 1) {
                    v3 = (struct s_140fb3cc0_36 *)(uint64_t)v22;
                    goto continue_b37;
                }
                v23 = (struct s_140fb3cc0_35 *)v14->f0x0_64;
                v3 = (struct s_140fb3cc0_36 *)((fn_t)v23->f0x18_64)(v14) /* likely */;
                goto continue_b37;
            }
        }
    continue_b37:
        v1 = (struct s_140fb3cc0_32 *)v1->f0x18_64;
    } while (v1 != NULL);
    return (uint64_t)v3;
}
