/* sub_140d638f0 @ 0x140d638f0
 * 420 bytes, 21 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6395e sub_140396550
 *   0x140d6396a EOS_EResult_ToString (import)
 *   0x140d63978 sub_14038eaa0
 *   0x140d63998 sub_140396550
 *   0x140d639c0 sub_14038f780
 *   0x140d63a0a sub_140324c10
 *   0x140d63a31 memcpy (import)
 *   0x140d63a42 sub_140467610
 *   0x140d63a52 sub_140c46840
 *   0x140d63a67 sub_140324820
 *   0x140d63a78 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2cee0 u"PlayerDataStorage_QueryFileList: Finished querying files. Us..."
 *   0x141e2cf90 u"PlayerDataStorage_QueryFileList: Error=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d638f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d638f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d638f0_0) == 20, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d638f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d638f0_32) == 264, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d638f0 sub_140d638f0 (420 bytes)
// likely: that there is no result (heuristic)
void sub_140d638f0(struct s_140d638f0_0 *a1, void *a2)
{
    uint32_t v1, v2, v11;
    uint64_t v3, v7, v10, v12, v14;
    struct s_140d638f0_32 *v4;
    void *v5;
    int32_t v6, v9;
    bool v8;
    struct s_140467610_0 *v13;
    uint8_t local_178[16];
    uint8_t local_168[8];
    uint8_t local_160[24];
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = *(uint32_u *)a2;
    if (v1 == 0 || v1 == 18) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (a1->f0x10_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a1->f0x8_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PlayerDataStorage_QueryFileList: Finished querying files. User=(%s) Success=(%u)", v3, v2) /* likely */;
    if (v2 == 0) {
        v4 = (struct s_140d638f0_32 *)sub_14038eaa0(local_148, EOS_EResult_ToString(*(uint32_u *)a2) /* likely */);
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PlayerDataStorage_QueryFileList: Error=%s", v4->f0x100_64) /* likely */;
        v5 = (void *)local_48;
        if (v5 != NULL) {
            *(uint16_u *)v5 = 0;
            if (local_48 != (uint64_t)local_148) {
                sub_14038f780();
            }
        }
    }
    *(uint128_u *)local_178 = 0;
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)local_178 = v2;
    if ((void *)&local_178[8] != &a1->f0x8_64) {
        v6 = a1->f0x10_32;
        *(uint32_u *)&local_168[4] = v6;
        *(uint32_u *)local_168 = v6;
        v7 = *(uint64_u *)&local_178[8];
        if (v7 == 0) {
            if (v6 < 1) {
                v8 = v6 == 0;
                v9 = v6;
                v10 = 0;
                goto L_b14;
            }
        }
        v10 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
        *(uint64_u *)&local_178[8] = v10;
        v11 = *(uint32_u *)local_168;
        v8 = v11 == 0;
        v9 = v11;
    L_b14:
        if (!v8) {
            if (a1->f0x10_32 == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = a1->f0x8_64;
            }
            memcpy(v10, v12, (int64_t)v9 << 1) /* likely */;
        }
    }
    v13 = (struct s_140467610_0 *)sub_140467610(local_160, a1->f0x0_64 + 120);
    sub_140c46840(a1->f0x0_64, v13, local_178) /* likely */;
    *(uint64_u *)local_168 = 0;
    v14 = *(uint64_u *)&local_178[8];
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
