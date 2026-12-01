/* sub_141094e30 @ 0x141094e30
 * 92 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141094e53 sub_141094ac0
 *   0x141094e77 sub_14108f910
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141094e30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410949d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141094e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_141094e30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094e30_0) == 272, "");

struct s_141094e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094e30_32) == 40, "");

// 0x141094e30 sub_141094e30 (92 bytes)
// likely: that there is no result (heuristic)
void sub_141094e30(struct s_141094e30_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_141094e30_32 *v3;
    uint64_t v4;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_141094e30_32 *)a1->f0x108_64;
    if (v3->f0x20_64 != 0) {
        v4 = sub_141094ac0(a1, a2);
        sub_14108f910(v3, (uint32_t)v4, a3, a4, v2, v1);
    }
    return;
}
