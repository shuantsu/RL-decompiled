/* sub_140526870 @ 0x140526870
 * 316 bytes, 8 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405268cc sub_140450250
 *   0x1405268e8 (indirect)
 *   0x1405268eb sub_14041a790
 *   0x140526907 (indirect)
 *   0x14052690a sub_14041a690
 *   0x140526926 (indirect)
 *   0x140526937 sub_140527270
 *   0x140526942 sub_140526e80
 *   0x14052694d sub_1405269b0
 *   0x140526977 sub_140527c40
 *   0x140526982 sub_140527840
 *   0x14052699c sub_1405275f0
 * tail calls:
 *   (through a pointer)
 *   sub_140528040
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140526870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140526870_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140526870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526870_0) == 8, "");

struct s_140526870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140526870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526870_1) == 24, "");

struct s_140526870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526870_32) == 48, "");

// 0x140526870 sub_140526870 (316 bytes)
// likely: that there is no result (heuristic)
void sub_140526870(struct s_140526870_0 *a1, struct s_140526870_1 *a2)
{
    struct s_140526870_32 *v1;
    uint128_t v2;
    uint64_t v3, v5, v7;
    void *v4, *v6, *v8, *v10;
    uint32_t v9;
    uint8_t local_18[16];

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = (struct s_140526870_32 *)a2->f0x10_64;
    *(uint64_u *)local_18 = 0;
    *(uint64_u *)&local_18[8] = v1->f0x28_64 & 0x400000000000;
    v2 = *(uint128_u *)local_18;
    if ((uint64_t)(v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return;
    }
    v3 = sub_140450250();
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 149)(v4, v3) /* likely */;
    v5 = sub_14041a790();
    v6 = *(ptr_u *)&g_1424f43b0;
    VCALL(v6, 91)(v6, v5) /* likely */;
    v7 = sub_14041a690();
    v8 = *(ptr_u *)&g_1424f43b0;
    VCALL(v8, 151)(v8, v7) /* likely */;
    v9 = a1->f0x4_32;
    if (v9 == 7) {
        sub_140527270(a1, a2);
        sub_140526e80(a1, a2);
        sub_1405269b0(a1, a2);
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 156)(v10, 15) /* likely */; return;
    }
    if (v9 == 8) {
        sub_140527c40(a1, a2);
        sub_140527840(a1, a2);
        sub_140528040(__noarg, a2); return;
    }
    sub_1405275f0(a1, a2);
    return;
}
