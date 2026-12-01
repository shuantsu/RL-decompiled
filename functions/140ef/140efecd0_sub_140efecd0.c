/* sub_140efecd0 @ 0x140efecd0
 * 478 bytes, 28 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8780, unwind sub_1419f87a0
 * calls:
 *   0x140efed2a sub_140324c10
 *   0x140efed51 memcpy (import)
 *   0x140efed5d atexit
 *   0x140efed9e _wcsnicmp (import)
 *   0x140efee05 sub_140324c10
 *   0x140efee23 sub_140324e20
 *   0x140efee4c sub_1403963c0
 *   0x140efee74 sub_140324c10
 *   0x140efee93 memcpy (import)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141e897f8 u"Record"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1425179a0 g_1425179a0 read|write 8
 *   0x1425179a8 g_1425179a8 read|write 4
 *   0x1425179ac g_1425179ac write 4
 *   0x1425179b0 g_1425179b0 read|write 4
 * interface:
 *   signature: i64@rax sub_140efecd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efecd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efecd0_0) == 16, "");

struct s_140efecd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efecd0_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140efecd0 sub_140efecd0 (478 bytes)
// likely: the result (heuristic)
struct s_140efecd0_0 *sub_140efecd0(struct s_140efecd0_0 *a1, struct s_140efecd0_1 *a2)
{
    uint32_t v1, v4, v8, v10, v19;
    uint64_t v2, v6, v7, v13, v16, v18, v21;
    int32_t v3, v5, v9, v12, v14, v15, v17, v20, v22;
    bool v11;

    v1 = *(uint32_u *)&g_1425179b0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1425179b0 = v1 | 1;
        *(uint64_u *)&g_1425179a0 = 0;
        *(uint32_u *)&g_1425179a8 = 7;
        *(uint32_u *)&g_1425179ac = 7;
        v2 = sub_140324c10(0, 14, 8) /* likely */;
        *(uint64_u *)&g_1425179a0 = v2;
        v3 = *(uint32_u *)&g_1425179a8;
        if (v3 != 0) {
            memcpy(v2, u"Record", (int64_t)v3 << 1) /* likely */;
        }
        atexit(sub_141a49cc0);
    }
    v4 = *(uint32_u *)&g_1425179a8;
    v5 = v4 == 0 ? 0 : v4 - 1;
    if (v5 >= 1) {
        v6 = v4 != 0 ? *(uint64_u *)&g_1425179a0 : (uint64_t)&g_141a682c0;
        if (a2->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = a2->f0x0_64;
        }
        if ((uint32_t)_wcsnicmp(v7, v6, (int64_t)v5) /* likely */ == 0) {
            v8 = *(uint32_u *)&g_1425179a8;
            v9 = v8 == 0 ? 0 : v8 - 1;
            v10 = a2->f0x8_32;
            v11 = v10 == 0;
            v12 = v11 ? 0 : v10 - 1;
            if (v9 < 0 || v9 > v12) {
                if (v11) {
                    v13 = (uint64_t)&g_141a682c0;
                } else {
                    v13 = a2->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v9, 0x7fffffff, v13, v12) /* likely */;
                a1->f0x0_64 = 0;
                a1->f0x8_64 = 0;
                return a1;
            }
            v14 = v12 - v9;
            v15 = v14 < 2147483647 ? v14 : 2147483647;
            if (v11) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = a2->f0x0_64;
            }
            if (v15 != 0) {
                v17 = v15 + 1;
            } else {
                v17 = 0;
            }
            a1->f0x0_64 = 0;
            a1->f0x8_32 = v17;
            a1->f0xc_32 = v17;
            if (v17 < 1) {
                v18 = 0;
            } else {
                v18 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
                a1->f0x0_64 = v18;
            }
            v19 = a1->f0x8_32;
            if (v19 != 0) {
                sub_140324e20(v18, v16 + ((int64_t)v9 << 1), v19) /* likely */;
            }
            return a1;
        }
    }
    v20 = a2->f0x8_32;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v20;
    a1->f0xc_32 = v20;
    if (v20 < 1) {
        v21 = 0;
    } else {
        v21 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
        a1->f0x0_64 = v21;
    }
    v22 = a1->f0x8_32;
    if (v22 == 0) {
        return a1;
    }
    memcpy(v21, a2->f0x0_64, (int64_t)v22 << 1) /* likely */;
    return a1;
}
