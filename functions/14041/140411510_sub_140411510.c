/* sub_140411510 @ 0x140411510
 * 233 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be1b0, unwind sub_1419be1c0, unwind sub_1419be1d0, unwind sub_1419be1e0
 * calls:
 *   0x14041153f (indirect)
 *   0x14041155d (indirect)
 *   0x14041157b (indirect)
 *   0x140411599 (indirect)
 *   0x1404115b7 (indirect)
 *   0x1404115d5 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140411510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140411510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411510_0) == 72, "");

struct s_140411510_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411510_1) == 72, "");

// 0x140411510 sub_140411510 (233 bytes)
// likely: the result (heuristic)
struct s_140411510_0 *sub_140411510(struct s_140411510_0 *a1, struct s_140411510_1 *a2)
{
    uint64_t v1, v3, v5, v7, v9, v11;
    void *v2, *v4, *v6, *v8, *v10, *v12;

    v1 = a2->f0x0_64;
    a1->f0x0_64 = v1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 211)(v2, v1) /* likely */;
    }
    v3 = a2->f0x8_64;
    a1->f0x8_64 = v3;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 210)(v4, v3) /* likely */;
    }
    v5 = a2->f0x10_64;
    a1->f0x10_64 = v5;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 207)(v6, v5) /* likely */;
    }
    v7 = a2->f0x18_64;
    a1->f0x18_64 = v7;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 209)(v8, v7) /* likely */;
    }
    v9 = a2->f0x20_64;
    a1->f0x20_64 = v9;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 208)(v10, v9) /* likely */;
    }
    v11 = a2->f0x28_64;
    a1->f0x28_64 = v11;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 206)(v12, v11) /* likely */;
    }
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 48);
    a1->f0x40_64 = a2->f0x40_64;
    return a1;
}
