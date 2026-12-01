/* sub_140d69e60 @ 0x140d69e60
 * 351 bytes, 24 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d69e92 wcslen (import)
 *   0x140d69ec5 sub_140324c10
 *   0x140d69ee2 memcpy (import)
 *   0x140d69f02 sub_1402d9420
 *   0x140d69f5c _wcsicmp (import)
 *   0x140d69f90 sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i8@rax sub_140d69e60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d69e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[56];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d69e60_0) == 172, "");

struct s_140d69e60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d69e60_1) == 12, "");

// 0x140d69e60 sub_140d69e60 (351 bytes)
// likely: the result (heuristic)
int8_t sub_140d69e60(struct s_140d69e60_0 *a1, struct s_140d69e60_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v6, v7, v10, v11, v12;
    int32_t v5, v9;
    uint32_t v8, v13;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
        v2 = 0;
    } else {
        v1 = (void *)a2->f0x0_64;
        if (v1 == NULL) {
            v2 = 0;
        } else if (*(uint16_u *)v1 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
        }
    }
    local_28 = 0;
    local_20 = v2;
    local_1c = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_28 = v3;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v5 = a1->f0xa8_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = a1->f0xa0_64;
        v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)a1 + 152 : 0) | v7) + (((int32_t)sub_1402d9420(&local_28) & ((int64_t)v5 - 1)) << 2));
        if (v8 == -1) {
            v6 = 0;
        } else {
            v9 = v8;
            do {
                v10 = (int64_t)v9 << 5;
                v11 = v10 + a1->f0x60_64;
                if (*(uint32_u *)(v11 + 8) == 0) {
                    v12 = (uint64_t)&g_141a682c0;
                } else {
                    v12 = *(uint64_u *)v11;
                }
                if ((uint32_t)_wcsicmp(v12, (uint32_t)v2 != 0 ? v4 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_140d69f66;
                if (v9 == -1) {
                    v6 = 0;
                    goto L_b19;
                }
                v6 = a1->f0x60_64 + v10;
                goto L_b19;
            continue_140d69f66:
                v13 = *(uint32_u *)(a1->f0x60_64 + v10 + 24);
                v9 = v13;
            } while (v9 != -1);
            v6 = 0;
        }
    }
L_b19:
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return (v6 == 0 ? 0 : v6 + 16) != 0;
}
