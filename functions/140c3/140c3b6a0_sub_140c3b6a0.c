/* sub_140c3b6a0 @ 0x140c3b6a0
 * 480 bytes, 18 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3b6d1 sub_1403c4d50
 *   0x140c3b700 sub_140396550
 *   0x140c3b718 sub_140324820
 *   0x140c3b73e sub_140324c10
 *   0x140c3b7cd (indirect)
 *   0x140c3b7e3 (indirect)
 *   0x140c3b7f8 sub_1403c4d50
 *   0x140c3b828 sub_140396550
 *   0x140c3b83d sub_140324820
 *   0x140c3b861 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d770a0 u"Beacon (%s) sending reservation count update to clients (%d)"
 *   0x141d77120 u"Beacon (%s) failed to send reservation update to client with..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i64@rax sub_140c3b6a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3b6a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b6a0_0) == 208, "");

struct s_140c3b6a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b6a0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c3b6a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b6a0_33) == 12, "");

// 0x140c3b6a0 sub_140c3b6a0 (480 bytes)
// likely: the result (heuristic)
uint64_t sub_140c3b6a0(struct s_140c3b6a0_0 *a1)
{
    uint32_t v1;
    void *v2, *v6, *v11, *v12;
    struct s_140c3b6a0_32 *v3;
    uint64_t v4, v5, v7, v8, v10, v13, v15, v16;
    int32_t v9, v17;
    struct s_140c3b6a0_33 *v14;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0xc8_32 - a1->f0xcc_32;
    v2 = (void *)a1 + 132;
    v3 = (struct s_140c3b6a0_32 *)sub_1403c4d50(v2, &local_58);
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) sending reservation count update to clients (%d)", v4, v1) /* likely */;
    local_50 = 0;
    v5 = local_58;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    local_48 = 0;
    *(uint64_u *)local_3c = 64;
    local_40 = 0;
    v6 = (void *)sub_140324c10(0, 64, 8) /* likely */;
    local_48 = (uint64_t)v6;
    local_40 = 64;
    *(uint128_u *)v6 = 0;
    *(uint128_u *)(v6 + 16) = 0;
    *(uint128_u *)(v6 + 32) = 0;
    *(uint128_u *)(v6 + 48) = 0;
    *(uint8_t *)v6 = 5;
    *(uint8_t *)(v6 + 1) = (uint8_t)(v1 >> 24);
    *(uint8_t *)(v6 + 2) = (uint8_t)(v1 >> 16);
    *(uint8_t *)(v6 + 3) = (uint8_t)(v1 >> 8);
    *(uint8_t *)(v6 + 4) = v1;
    *(uint32_u *)&local_3c[4] = 5;
    if ((int32_t)a1->f0xb8_32 < 1) {
        v7 = v1 >> 8;
    } else {
        v8 = 0;
        v9 = 0;
        do {
            v7 = a1->f0xb0_64;
            v10 = v8 + v7;
            if (*(uint64_u *)v10 == 0) goto continue_b14;
            v11 = *(ptr_u *)(v10 + 80);
            v7 = VCALL(v11, 13)(v11, v6, 5, shadow_0) /* likely */;
            if ((uint32_t)v7 != 0) goto continue_b14;
            v12 = *(ptr_u *)&g_14250ade0;
            v13 = VCALL(v12, 18)(v12, 0xffffffff) /* likely */;
            v14 = (struct s_140c3b6a0_33 *)sub_1403c4d50(v2, &local_58);
            if (v14->f0x8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = v14->f0x0_64;
            }
            v7 = sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to send reservation update to client with (%s)", v15, v13) /* likely */;
            local_50 = 0;
            v16 = local_58;
            if (v16 != 0) {
                v7 = sub_140324820(v16) /* likely */;
                local_58 = 0;
            }
        continue_b14:
            v17 = v9 + 1;
            v8 = v8 + 88;
            v9 = v17;
        } while (v9 < (int32_t)a1->f0xb8_32);
    }
    if (v6 != NULL) {
        v7 = sub_140324820(v6) /* likely */;
    }
    return v7;
}
