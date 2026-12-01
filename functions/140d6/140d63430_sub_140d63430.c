/* sub_140d63430 @ 0x140d63430
 * 631 bytes, 35 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d63486 sub_140d75aa0
 *   0x140d63491 sub_140d7ce50
 *   0x140d63499 EOS_PlayerDataStorageFileTransferRequest_Release (import)
 *   0x140d634df sub_140396550
 *   0x140d634ed EOS_EResult_ToString (import)
 *   0x140d634fb sub_14038eaa0
 *   0x140d6351b sub_140396550
 *   0x140d6353f sub_14038f780
 *   0x140d63594 sub_140324c10
 *   0x140d635bd memcpy (import)
 *   0x140d635f4 sub_140324c10
 *   0x140d6361b memcpy (import)
 *   0x140d63630 sub_140467610
 *   0x140d63641 sub_140c46840
 *   0x140d6365a sub_140324820
 *   0x140d63677 sub_140324820
 *   0x140d63687 __security_check_cookie
 * structure: 18 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2d100 u"PlayerDataStorage_WriteFile: File upload complete. User=(%s)..."
 *   0x141e2d1b0 u"PlayerDataStorage_WriteFile: Error=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d63430(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d5dfd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d63430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d63430_0) == 36, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d63430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d63430_32) == 264, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d63430 sub_140d63430 (631 bytes)
// likely: that there is no result (heuristic)
void sub_140d63430(struct s_140d63430_0 *a1, void *a2)
{
    uint32_t v1, v14, v21;
    bool v2, v11, v18;
    uint64_t v3, v4, v5, v6, v10, v13, v15, v17, v20, v22, v24, v25;
    struct s_140d63430_32 *v7;
    void *v8;
    int32_t v9, v12, v16, v19;
    struct s_140467610_0 *v23;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[8];
    uint8_t local_170[24];
    uint8_t local_158[256];
    uint64_t local_58;

    v1 = *(uint32_u *)a2;
    v2 = v1 == 0;
    if (v1 == 0) {
        sub_140d75aa0((void *)a1 + 8, (void *)a1 + 24);
    }
    v3 = sub_140d7ce50((void *)a1 + 8, (void *)a1 + 24);
    EOS_PlayerDataStorageFileTransferRequest_Release(v3) /* likely */;
    if (a1->f0x20_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = a1->f0x18_64;
    }
    if (a1->f0x10_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = a1->f0x8_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PlayerDataStorage_WriteFile: File upload complete. User=(%s) FileName=(%s) Success=(%u)", v5, v4, v2) /* likely */;
    if (v2) {
        v6 = 0;
    } else {
        v7 = (struct s_140d63430_32 *)sub_14038eaa0(local_158, EOS_EResult_ToString(*(uint32_u *)a2) /* likely */);
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PlayerDataStorage_WriteFile: Error=%s", v7->f0x100_64) /* likely */;
        v8 = (void *)local_58;
        if (v8 == NULL) {
            v6 = 0;
        } else {
            *(uint16_u *)v8 = 0;
            if (local_58 == (uint64_t)local_158) {
                v6 = 0;
            } else {
                sub_14038f780();
                v6 = 0;
            }
        }
    }
    *(uint128_u *)local_198 = 0;
    *(uint128_u *)local_188 = 0;
    *(uint64_u *)local_178 = 0;
    *(uint32_u *)local_198 = v2;
    if ((void *)&local_198[8] != &a1->f0x8_64) {
        v9 = a1->f0x10_32;
        *(uint32_u *)&local_188[4] = v9;
        *(uint32_u *)local_188 = v9;
        v10 = *(uint64_u *)&local_198[8];
        if (v10 == 0) {
            if (v9 < 1) {
                v11 = v9 == 0;
                v12 = v9;
                v13 = v6;
                goto L_b17;
            }
        }
        v13 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
        *(uint64_u *)&local_198[8] = v13;
        v14 = *(uint32_u *)local_188;
        v11 = v14 == 0;
        v12 = v14;
    L_b17:
        if (!v11) {
            if (a1->f0x10_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = a1->f0x8_64;
            }
            memcpy(v13, v15, (int64_t)v12 << 1) /* likely */;
        }
    }
    if ((void *)&local_188[8] != &a1->f0x18_64) {
        v16 = a1->f0x20_32;
        *(uint32_u *)&local_178[4] = v16;
        *(uint32_u *)local_178 = v16;
        v17 = *(uint64_u *)&local_188[8];
        if (v17 == 0) {
            if (v16 < 1) {
                v18 = v16 == 0;
                v19 = v16;
                v20 = v6;
                goto L_b26;
            }
        }
        v20 = sub_140324c10(v17, (uint32_t)(v16 << 1), 8) /* likely */;
        *(uint64_u *)&local_188[8] = v20;
        v21 = *(uint32_u *)local_178;
        v18 = v21 == 0;
        v19 = v21;
    L_b26:
        if (!v18) {
            if (a1->f0x20_32 == 0) {
                v22 = (uint64_t)&g_141a682c0;
            } else {
                v22 = a1->f0x18_64;
            }
            memcpy(v20, v22, (int64_t)v19 << 1) /* likely */;
        }
    }
    v23 = (struct s_140467610_0 *)sub_140467610(local_170, a1->f0x0_64 + 152);
    sub_140c46840(a1->f0x0_64, v23, local_198) /* likely */;
    *(uint64_u *)local_178 = 0;
    v24 = *(uint64_u *)&local_188[8];
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        *(uint64_u *)&local_188[8] = v6;
    }
    *(uint64_u *)local_188 = 0;
    v25 = *(uint64_u *)&local_198[8];
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    return;
}
