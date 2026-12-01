/* sub_140d616f0 @ 0x140d616f0
 * 595 bytes, 33 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6177b sub_140396550
 *   0x140d61789 EOS_EResult_ToString (import)
 *   0x140d61797 sub_14038eaa0
 *   0x140d617b7 sub_140396550
 *   0x140d617db sub_14038f780
 *   0x140d61830 sub_140324c10
 *   0x140d61859 memcpy (import)
 *   0x140d61890 sub_140324c10
 *   0x140d618b7 memcpy (import)
 *   0x140d618cc sub_140467610
 *   0x140d618dd sub_140c46840
 *   0x140d618f6 sub_140324820
 *   0x140d61913 sub_140324820
 *   0x140d61923 __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2d200 u"PlayerDataStorage_DeleteFile: Delete file complete. User=(%s..."
 *   0x141e2d2c0 u"PlayerDataStorage_DeleteFile: Error=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d616f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d5ddf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d616f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d616f0_0) == 36, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d616f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d616f0_32) == 264, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d616f0 sub_140d616f0 (595 bytes)
// likely: that there is no result (heuristic)
void sub_140d616f0(struct s_140d616f0_0 *a1, void *a2)
{
    bool v1, v9, v16;
    uint64_t v2, v3, v4, v8, v11, v13, v15, v18, v20, v22, v23;
    struct s_140d616f0_32 *v5;
    void *v6;
    int32_t v7, v10, v14, v17;
    uint32_t v12, v19;
    struct s_140467610_0 *v21;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[8];
    uint8_t local_170[24];
    uint8_t local_158[256];
    uint64_t local_58;

    v1 = *(uint32_u *)a2 == 0;
    if (a1->f0x20_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a1->f0x18_64;
    }
    if (a1->f0x10_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a1->f0x8_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PlayerDataStorage_DeleteFile: Delete file complete. User=(%s) FileName=(%s) Success=(%u)", v3, v2, v1) /* likely */;
    if (v1) {
        v4 = 0;
    } else {
        v5 = (struct s_140d616f0_32 *)sub_14038eaa0(local_158, EOS_EResult_ToString(*(uint32_u *)a2) /* likely */);
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PlayerDataStorage_DeleteFile: Error=%s", v5->f0x100_64) /* likely */;
        v6 = (void *)local_58;
        if (v6 == NULL) {
            v4 = 0;
        } else {
            *(uint16_u *)v6 = 0;
            if (local_58 == (uint64_t)local_158) {
                v4 = 0;
            } else {
                sub_14038f780();
                v4 = 0;
            }
        }
    }
    *(uint128_u *)local_198 = 0;
    *(uint128_u *)local_188 = 0;
    *(uint64_u *)local_178 = 0;
    *(uint32_u *)local_198 = v1;
    if ((void *)&local_198[8] != &a1->f0x8_64) {
        v7 = a1->f0x10_32;
        *(uint32_u *)&local_188[4] = v7;
        *(uint32_u *)local_188 = v7;
        v8 = *(uint64_u *)&local_198[8];
        if (v8 == 0) {
            if (v7 < 1) {
                v9 = v7 == 0;
                v10 = v7;
                v11 = v4;
                goto L_b15;
            }
        }
        v11 = sub_140324c10(v8, (uint32_t)(v7 << 1), 8) /* likely */;
        *(uint64_u *)&local_198[8] = v11;
        v12 = *(uint32_u *)local_188;
        v9 = v12 == 0;
        v10 = v12;
    L_b15:
        if (!v9) {
            if (a1->f0x10_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = a1->f0x8_64;
            }
            memcpy(v11, v13, (int64_t)v10 << 1) /* likely */;
        }
    }
    if ((void *)&local_188[8] != &a1->f0x18_64) {
        v14 = a1->f0x20_32;
        *(uint32_u *)&local_178[4] = v14;
        *(uint32_u *)local_178 = v14;
        v15 = *(uint64_u *)&local_188[8];
        if (v15 == 0) {
            if (v14 < 1) {
                v16 = v14 == 0;
                v17 = v14;
                v18 = v4;
                goto L_b24;
            }
        }
        v18 = sub_140324c10(v15, (uint32_t)(v14 << 1), 8) /* likely */;
        *(uint64_u *)&local_188[8] = v18;
        v19 = *(uint32_u *)local_178;
        v16 = v19 == 0;
        v17 = v19;
    L_b24:
        if (!v16) {
            if (a1->f0x20_32 == 0) {
                v20 = (uint64_t)&g_141a682c0;
            } else {
                v20 = a1->f0x18_64;
            }
            memcpy(v18, v20, (int64_t)v17 << 1) /* likely */;
        }
    }
    v21 = (struct s_140467610_0 *)sub_140467610(local_170, a1->f0x0_64 + 168);
    sub_140c46840(a1->f0x0_64, v21, local_198) /* likely */;
    *(uint64_u *)local_178 = 0;
    v22 = *(uint64_u *)&local_188[8];
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        *(uint64_u *)&local_188[8] = v4;
    }
    *(uint64_u *)local_188 = 0;
    v23 = *(uint64_u *)&local_198[8];
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
