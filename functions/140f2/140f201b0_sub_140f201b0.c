/* sub_140f201b0 @ 0x140f201b0
 * 530 bytes, 37 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f201f1 sub_1403a6150
 *   0x140f202ea sub_140324c10
 *   0x140f20308 sub_140324e20
 *   0x140f20336 sub_1403963c0
 *   0x140f20360 sub_140398300
 *   0x140f2036e sub_140324820
 *   0x140f2038d sub_140396550
 *   0x140f203a2 sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141e85790 u"[GFx] %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140f201b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f201b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f201b0_2) == 12, "");

struct s_140f201b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f201b0_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f201b0 sub_140f201b0 (530 bytes)
// likely: that there is no result (heuristic)
void sub_140f201b0(uint64_t a1, struct s_140f201b0_1 *a2, struct s_140f201b0_2 *a3)
{
    uint64_t v1, v6, v14, v15, v16, v19, v20, v21;
    uint32_t v2, v5, v9;
    bool v3;
    int32_t v4, v8, v13, v17, v18;
    uint16_t v7, v12;
    void *v10;
    int64_t v11;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    sub_1403a6150(&shadow_1, v1, 1);
    v2 = a3->f0x8_32;
    v3 = v2 == 0;
    v4 = v3 ? 0 : v2 - 1;
    v5 = 0;
    v6 = 0;
    for (;;) {
        if ((int32_t)v5 >= v4) break;
        v7 = *(uint16_u *)(v6 + a3->f0x0_64);
        if (v7 != 32 && (((v7 - 9) & 0xfffa) != 0 || v7 == 14)) break;
        v5 = v5 + 1;
        v6 = v6 + 2;
    }
    v8 = v3 ? 0xffffffff : v2 - 2;
    if (v8 < 0) {
        v9 = v8;
    } else {
        v10 = (void *)(a3->f0x0_64 + ((int64_t)v8 << 1));
        v9 = v8;
        v11 = v8;
        do {
            v12 = *(uint16_u *)v10;
            if (v12 != 32 && (((v12 - 9) & 0xfffa) != 0 || v12 == 14)) break;
            v9 = v9 - 1;
            v11 = v11 - 1;
            v10 = v10 - 2;
        } while (v11 > -1);
    }
    v13 = v9 - v5 + 1;
    if ((int32_t)v5 < 0 || (int32_t)v5 > v4 || v13 < 1) {
        if (v3) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = a3->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v5, (uint32_t)v13, v14, v4) /* likely */;
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        v15 = 0;
        v16 = 0;
    } else {
        v17 = v4 - v5;
        v18 = v13 > v17 ? v17 : v13;
        if (v3) {
            v19 = (uint64_t)&g_141a682c0;
        } else {
            v19 = a3->f0x0_64;
        }
        if (v18 != 0) {
            v15 = (uint32_t)(v18 + 1);
        } else {
            v15 = 0;
        }
        local_38 = 0;
        *(uint32_u *)local_30 = v15;
        *(uint32_u *)&local_30[4] = v15;
        if ((int32_t)v15 < 1) {
            v20 = 0;
            v16 = 0;
        } else {
            v20 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
            local_38 = v20;
            v16 = v20;
        }
        if ((uint32_t)v15 != 0) {
            sub_140324e20(v20, v19 + ((int64_t)(int32_t)v5 << 1), (uint32_t)v15) /* likely */;
        }
    }
    sub_140398300(&local_28, u"[GFx] %s", (uint32_t)v15 != 0 ? v16 : (uint64_t)&g_141a682c0) /* likely */;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, shadow_1, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_20 = 0;
    v21 = local_28;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
