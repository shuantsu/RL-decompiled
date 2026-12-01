/* sub_140f42430 @ 0x140f42430
 * 253 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f424ab sub_1402d3fe0
 *   0x140f424e2 sub_1403c4d50
 *   0x140f42505 sub_1403963c0
 *   0x140f4251c sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e99730 u"Could not find param %s for message \"%s\""
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140f42430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f42430_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f42430_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42430_2) == 44, "");

struct s_140f42430_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42430_1) == 8, "");

struct s_140f42430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[28];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42430_0) == 224, "");

struct s_140f42430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42430_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f42430 sub_140f42430 (253 bytes)
// likely: the result (heuristic)
uint64_t sub_140f42430(struct s_140f42430_0 *a1, struct s_140f42430_1 *a2, struct s_140f42430_2 *a3)
{
    uint64_t v1, v2, v3, v8, v10, v11, v12;
    void *v4, *v6;
    int32_t v5;
    uint32_t v7;
    struct s_140f42430_32 *v9;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a1->f0xb0_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0xb8_32 << 3);
    v3 = a2->f0x0_64;
    v4 = (void *)v1;
    while ((uint64_t)v4 < v2) {
        if (*(uint64_u *)v4 != v3) goto continue_140f42465;
        v5 = (uint32_t)(((uint64_t)v4 - v1) >> 3);
        if (v5 == -1) break;
        v6 = (void *)((int64_t)v5 * 48 + a1->f0xd8_64);
        sub_1402d3fe0(v6, a3);
        *(uint32_u *)(v6 + 16) = a3->f0x10_32;
        *(uint64_u *)(v6 + 24) = a3->f0x18_64;
        *(uint64_u *)(v6 + 32) = a3->f0x20_64;
        v7 = a3->f0x28_32;
        *(uint32_u *)(v6 + 40) = v7;
        return v7;
    continue_140f42465:
        v4 = v4 + 8;
    }
    if (a1->f0xa8_32 == 0) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = a1->f0xa0_64;
    }
    v9 = (struct s_140f42430_32 *)sub_1403c4d50(a2, &local_18);
    if (v9->f0x8_32 == 0) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = v9->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Could not find param %s for message \"%s\"", v10, v8) /* likely */;
    local_10 = 0;
    v11 = local_18;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = sub_140324820(v11) /* likely */;
    }
    return v12;
}
