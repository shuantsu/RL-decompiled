/* sub_140f15f40 @ 0x140f15f40
 * 318 bytes, 16 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8e80
 * calls:
 *   0x140f15f77 sub_1403e3320
 *   0x140f15f94 _wcsicmp (import)
 *   0x140f15fc4 sub_140324820
 *   0x140f15ff7 sub_1402d4340
 *   0x140f16008 sub_1402d4220
 *   0x140f1601d sub_140324820
 *   0x140f1604a sub_140324820
 *   0x140f16063 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7fb90 u"FRA"
 *   0x141e7fb98 u" : "
 *   0x141e7fba0 u": "
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142517898 g_142517898 read|write 8
 *   0x1425178a0 g_1425178a0 read|write 4
 * interface:
 *   signature: void sub_140f15f40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140f15f40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15f40_2) == 356, "");

struct s_140f15f40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15f40_1) == 16, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_140f15f40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15f40_32) == 12, "");

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_140f15f40_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f15f40_33) == 16, "");

// 0x140f15f40 sub_140f15f40 (318 bytes)
// likely: that there is no result (heuristic)
void sub_140f15f40(struct s_1402d4220_2 *a1, struct s_140f15f40_1 *a2, struct s_140f15f40_2 *a3)
{
    uint32_t v1, v5;
    struct s_140f15f40_32 *v2;
    uint64_t v3, v4, v7, v8, v9;
    struct s_140f15f40_33 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(uint32_u *)&g_1425178a0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1425178a0 = v1 | 1;
        v2 = (struct s_140f15f40_32 *)sub_1403e3320(&local_38);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        *(uint64_u *)&g_142517898 = (uint32_t)_wcsicmp(v3, u"FRA") /* likely */ == 0 ? (uint64_t)u" : " : (uint64_t)u": ";
        local_30 = 0;
        v4 = local_38;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            local_38 = 0;
        }
    }
    v5 = a3->f0x160_32;
    if ((v5 == 0 ? 0 : v5 - 1) == 0) {
        return;
    }
    v6 = (struct s_140f15f40_33 *)sub_1402d4220(sub_1402d4340((void *)a3 + 344, &local_18, *(uint64_u *)&g_142517898), &local_28, a1);
    if ((void *)a2 != v6) {
        v7 = a2->f0x0_64;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        a2->f0x0_64 = v6->f0x0_64;
        v6->f0x0_64 = 0;
        a2->f0x8_32 = v6->f0x8_32;
        a2->f0xc_32 = v6->f0xc_32;
        v6->f0x8_64 = 0;
    }
    local_20 = 0;
    v8 = local_28;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
