/* sub_140302cf0 @ 0x140302cf0
 * 334 bytes, 26 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140302d38 wcslen (import)
 *   0x140302d60 sub_140324c10
 *   0x140302d7e memcpy (import)
 *   0x140302db4 sub_140398c20
 *   0x140302dc9 sub_140324820
 *   0x140302ddf wcslen (import)
 *   0x140302e02 sub_140324c10
 *   0x140302e21 memcpy (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140302cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140302cf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140302cf0_1) == 16, "");

struct s_140302cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140302cf0_0) == 44, "");

// 0x140302cf0 sub_140302cf0 (334 bytes)
// likely: the result (heuristic)
struct s_140302cf0_1 *sub_140302cf0(struct s_140302cf0_0 *a1, struct s_140302cf0_1 *a2, void *a3)
{
    uint32_t v1;
    int32_t v2, v3, v5;
    uint64_t v4, v6, v7, v10;
    void *v8, *v9;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a1->f0x18_32;
    v2 = v1 == 0 ? 0 : v1 - 1;
    if (v2 < 1) {
        if (a3 == NULL || *(uint16_u *)a3 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)(wcslen(a3, a2, a3, (uint32_t)v2) /* likely */ + 1);
        }
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v3;
        a2->f0xc_32 = v3;
        if (v3 < 1) {
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            a2->f0x0_64 = v4;
        }
        v5 = a2->f0x8_32;
        if (v5 != 0) {
            memcpy(v4, a3, (int64_t)v5 << 1) /* likely */;
        }
    } else {
        if (a3 == NULL || *(uint16_u *)a3 == 0) {
            v6 = 0;
        } else {
            v6 = (uint32_t)wcslen(a3, a2, a3, (uint32_t)v2) /* likely */ + 1;
        }
        local_20 = 0;
        *(uint32_u *)local_18 = v6;
        *(uint32_u *)&local_18[4] = v6;
        if ((int32_t)v6 < 1) {
            v7 = 0;
        } else {
            v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
            local_20 = v7;
            v6 = *(uint32_u *)local_18;
        }
        if ((uint32_t)v6 != 0) {
            memcpy(v7, a3, (int64_t)(int32_t)v6 << 1) /* likely */;
        }
        if (a1->f0x18_32 == 0) {
            v8 = (void *)&g_141a682c0;
        } else {
            v8 = (void *)a1->f0x10_64;
        }
        if (a1->f0x28_32 == 0) {
            v9 = (void *)&g_141a682c0;
        } else {
            v9 = (void *)a1->f0x20_64;
        }
        sub_140398c20(&local_20, a2, v9, v8, 1);
        *(uint64_u *)local_18 = 0;
        v10 = local_20;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    }
    return a2;
}
