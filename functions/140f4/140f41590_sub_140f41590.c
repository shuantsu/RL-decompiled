/* sub_140f41590 @ 0x140f41590
 * 438 bytes, 25 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f415f9 sub_140324c10
 *   0x140f41621 memcpy (import)
 *   0x140f41633 sub_140e9dbf0
 *   0x140f416a7 sub_1402d3fe0
 *   0x140f416d9 sub_1403c4d50
 *   0x140f416fc sub_1403963c0
 *   0x140f41715 sub_140324820
 *   0x140f41723 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e99730 u"Could not find param %s for message \"%s\""
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140f41590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f41590_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f41590_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41590_2) == 12, "");

struct s_140f41590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[28];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41590_0) == 224, "");

struct s_140f41590_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41590_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f41590 sub_140f41590 (438 bytes)
// likely: the result (heuristic)
struct s_140f41590_0 *sub_140f41590(struct s_140f41590_0 *a1, uint64_t a2, struct s_140f41590_2 *a3)
{
    uint64_t v1, v4, v5, v6, v8, v9, v10, v14, v16, v17;
    int32_t v2, v12;
    bool v3;
    uint32_t v7;
    void *v11, *v13;
    struct s_140f41590_32 *v15;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    *(uint128_u *)local_48 = 0;
    local_38 = 0;
    *(uint128_u *)local_28 = 0;
    v1 = *(uint64_u *)local_48;
    if ((void *)local_48 != a3) {
        v2 = a3->f0x8_32;
        *(uint32_u *)&local_48[12] = v2;
        *(uint32_u *)&local_48[8] = v2;
        if (v1 == 0) {
            if (v2 < 1) {
                v3 = v2 == 0;
                v4 = 0;
                goto L_b4;
            }
        }
        v4 = sub_140324c10(v1, (uint32_t)(v2 << 1), 8) /* likely */;
        *(uint64_u *)local_48 = v4;
        v3 = v2 == 0;
        v1 = v4;
    L_b4:
        if (!v3) {
            if (a3->f0x8_32 == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = a3->f0x0_64;
            }
            memcpy(v4, v5, (int64_t)v2 << 1) /* likely */;
        }
    }
    v6 = shadow_1;
    *(uint64_u *)local_28 = v6;
    v7 = (uint32_t)sub_140e9dbf0();
    *(uint32_u *)&local_28[8] = v7;
    v8 = a1->f0xb0_64;
    v9 = v8 + ((int64_t)(int32_t)a1->f0xb8_32 << 3);
    v10 = shadow_1;
    v11 = (void *)v8;
    while ((uint64_t)v11 < v9) {
        if (*(uint64_u *)v11 != v10) goto continue_140f41666;
        v12 = (uint32_t)(((uint64_t)v11 - v8) >> 3);
        if (v12 == -1) break;
        v13 = (void *)((int64_t)v12 * 48 + a1->f0xd8_64);
        sub_1402d3fe0(v13, local_48);
        *(uint32_u *)(v13 + 16) = 0;
        *(uint64_u *)(v13 + 24) = 0;
        *(uint64_u *)(v13 + 32) = v6;
        *(uint32_u *)(v13 + 40) = v7;
        goto L_b22;
    continue_140f41666:
        v11 = v11 + 8;
    }
    if (a1->f0xa8_32 == 0) {
        v14 = (uint64_t)&g_141a682c0;
    } else {
        v14 = a1->f0xa0_64;
    }
    v15 = (struct s_140f41590_32 *)sub_1403c4d50(&shadow_1, &local_58);
    if (v15->f0x8_32 == 0) {
        v16 = (uint64_t)&g_141a682c0;
    } else {
        v16 = v15->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Could not find param %s for message \"%s\"", v16, v14) /* likely */;
    local_50 = 0;
    v17 = local_58;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
L_b22:
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return a1;
}
