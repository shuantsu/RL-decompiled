/* sub_140c4bda0 @ 0x140c4bda0
 * 109 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4bdd5 (indirect)
 *   0x140c4bddf sub_140cfc610
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140c4bda0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfc610_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c4bda0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4bda0_1) == 48, "");

struct s_140c4bda0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4bda0_2) == 44, "");

struct s_140cfc610_0; /* likely: accessed elsewhere (types.h) */

struct s_140c4bda0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4bda0_32) == 44, "");

// 0x140c4bda0 sub_140c4bda0 (109 bytes)
// likely: that there is no result (heuristic)
void sub_140c4bda0(struct s_140cfc610_0 *a1, struct s_140c4bda0_1 *a2, struct s_140c4bda0_2 *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_140c4bda0_32 *v4;
    uint8_t local_38[48];

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140c4bda0_32 *)sub_140cfc610(a1, local_38);
    *(uint128_u *)a3 = *(uint128_u *)v4;
    *(uint128_u *)((void *)a3 + 16) = *(uint128_u *)((void *)v4 + 16);
    a3->f0x20_64 = v4->f0x20_64;
    a3->f0x28_32 = v4->f0x28_32;
    return;
}
