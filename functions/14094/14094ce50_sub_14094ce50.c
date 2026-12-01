/* sub_14094ce50 @ 0x14094ce50
 * 315 bytes, 24 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094ce93 wcslen (import)
 *   0x14094ced4 _wcsnicmp (import)
 *   0x14094cf2b sub_140324c10
 *   0x14094cf4a memcpy (import)
 *   0x14094cf81 wcslen (import)
 * structure: 11 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ced3fc g_141ced3fc addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14094ce50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094ce50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ce50_1) == 16, "");

struct s_14094ce50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ce50_2) == 12, "");

struct s_14094ce50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ce50_32) == 372, "");

// 0x14094ce50 sub_14094ce50 (315 bytes)
// likely: the result (heuristic)
struct s_14094ce50_1 *sub_14094ce50(uint64_t a1, struct s_14094ce50_1 *a2, struct s_14094ce50_2 *a3)
{
    struct s_14094ce50_32 *v1;
    uint64_t v2, v4, v6, v12;
    int32_t v3, v5, v10, v11, v13;
    void *v7, *v8;
    uint16_t v9;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (a3->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a3->f0x0_64;
    }
    v3 = (uint32_t)wcslen(v2) /* likely */;
    if (v3 >= 1) {
        if ((int32_t)v1->f0x170_32 >= 1) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = v1->f0x168_64 + v4;
                if (*(uint32_u *)(v6 + 8) == 0) {
                    v7 = (void *)&g_141a682c0;
                } else {
                    v7 = *(ptr_u *)v6;
                }
                if ((uint32_t)_wcsnicmp(v7, v2, (int64_t)v3) /* likely */ != 0) goto continue_14094cef9;
                v8 = v7 + ((int64_t)v3 << 1);
                if (*(uint16_u *)(v8 - 2) != 61) {
                    v9 = *(uint16_u *)v8;
                    if (v9 != 61 && v9 != 0) goto continue_14094cef9;
                }
                if (v8 == NULL || *(uint16_u *)v8 == 0) goto L_b15;
                v10 = (uint32_t)(wcslen(v8) /* likely */ + 1);
                goto L_b16;
            continue_14094cef9:
                v11 = v5 + 1;
                v4 = v4 + 16;
                v5 = v11;
            } while (v5 < (int32_t)v1->f0x170_32);
        }
    }
    v8 = (void *)&g_141ced3fc;
L_b15:
    v10 = 0;
L_b16:
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v10;
    a2->f0xc_32 = v10;
    if (v10 < 1) {
        v12 = 0;
    } else {
        v12 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
        a2->f0x0_64 = v12;
    }
    v13 = a2->f0x8_32;
    if (v13 != 0) {
        memcpy(v12, v8, (int64_t)v13 << 1) /* likely */;
    }
    return a2;
}
