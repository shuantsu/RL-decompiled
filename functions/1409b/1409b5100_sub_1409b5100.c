/* sub_1409b5100 @ 0x1409b5100
 * 210 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b5134 sub_1409ae260
 *   0x1409b5196 sub_1409acb90
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f6818 g_1424f6818 read 4
 *   0x1424f6820 g_1424f6820 read 4
 *   0x1424f7130 g_1424f7130 arg
 *   0x142500380 g_142500380 read|addr|indexed 8
 *   0x1425003b8 g_1425003b8 addr
 *   0x1425003c0 g_1425003c0 read|addr|indexed 8
 *   0x1425003c8 g_1425003c8 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1409b5100(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140505450_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409b5100_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b5100_0) == 4, "");

// 0x1409b5100 sub_1409b5100 (210 bytes)
// likely: the result (heuristic)
void *sub_1409b5100(struct s_1409b5100_0 *a1, int32_t a2)
{
    uint64_t v1, v3;
    int32_t v2, v6;
    uint32_t v4, v8;
    void *v5, *v7;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1424f6818 != 0 && *(uint32_u *)&g_1424f6820 != 0) {
        sub_1409ae260(&g_1424f7130, shadow_1, a1, 0);
    }
    v1 = (int64_t)a2 * 80;
    v2 = *(uint32_u *)(g_1425003c8 + v1);
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(uint64_u *)(g_1425003c0 + v1);
    v4 = *(uint32_u *)(((v3 == 0 ? v1 + (uint64_t)&g_1425003b8 : 0) | v3) + ((((int64_t)v2 - 1) & (int32_t)a1->f0x0_32) << 2));
    if (v4 == -1) {
        return NULL;
    }
    v5 = *(ptr_u *)(g_142500380 + v1);
    v6 = v4;
    for (;;) {
        v7 = v5 + (int64_t)v6 * 96;
        if ((uint32_t)sub_1409acb90(v7, a1) != 0) break;
        v8 = *(uint32_u *)(v7 + 88);
        if (v8 == -1) {
            return NULL;
        }
        v6 = v8;
    }
    if (v7 != NULL) {
        return *(ptr_u *)(v7 + 80);
    }
    return NULL;
}
