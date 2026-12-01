/* sub_140e553d0 @ 0x140e553d0
 * 266 bytes, 8 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e55407 sub_140b67400
 *   0x140e5542a sub_1403963c0
 *   0x140e55441 sub_140324820
 *   0x140e55447 sub_140e37150
 *   0x140e5549c sub_1402d3fe0
 *   0x140e554bc sub_140e71b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4f2b0 u"ReportNetworkError: Player=%s Reason=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140e553d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404695c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e553d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e553d0_1) == 12, "");

struct s_140e553d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e553d0_0) == 66, "");

struct s_140e553d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e553d0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e71b40_0; /* likely: accessed elsewhere (types.h) */

// 0x140e553d0 sub_140e553d0 (266 bytes)
// likely: that there is no result (heuristic)
void sub_140e553d0(struct s_140e553d0_0 *a1, struct s_140e553d0_1 *a2)
{
    uint64_t v1, v3, v4;
    struct s_140e553d0_32 *v2;
    struct s_140e71b40_0 *v5;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint128_t local_50;
    uint128_t local_40;
    uint8_t local_30[16];
    uint8_t local_20[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    v2 = (struct s_140e553d0_32 *)sub_140b67400(a1, &local_68);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"ReportNetworkError: Player=%s Reason=%s", v3, v1) /* likely */;
    local_60 = 0;
    v4 = local_68;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v5 = (struct s_140e71b40_0 *)sub_140e37150();
    shadow_0 = (uint64_t)&local_58;
    *(uint128_u *)local_30 = 0;
    *(uint128_u *)local_20 = 0;
    local_58 = a1->f0x0_64;
    local_50 = *(uint128_u *)((void *)a1 + 8);
    local_40 = *(uint128_u *)((void *)a1 + 24);
    *(uint64_u *)local_30 = a1->f0x28_64;
    sub_1402d3fe0(&local_30[8], (void *)a1 + 48);
    *(uint8_t *)&local_20[8] = a1->f0x40_8;
    *(uint8_t *)&local_20[9] = a1->f0x41_8;
    sub_140e71b40(v5, &local_58, a2);
    return;
}
