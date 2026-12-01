/* sub_141765bc0 @ 0x141765bc0
 * 183 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb7d0
 * calls:
 *   0x141765bea class_142074030::class_142074030 (3)
 *   0x141765c4a sub_141785940
 *   0x141765c5b class_142074030::class_142074030 (4)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141765bc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765bc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141765bc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141765bc0_2) == 12, "");

struct s_141765bc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141765bc0_1) == 12, "");

struct s_141765bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141785940_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141765bc0_0) == 88, "");

struct s_141785940_2; /* likely: accessed elsewhere (types.h) */

// 0x141765bc0 sub_141765bc0 (183 bytes)
// likely: the result (heuristic)
int32_t sub_141765bc0(struct s_141765bc0_0 *a1, struct s_141765bc0_1 *a2, struct s_141765bc0_2 *a3)
{
    uint32_t v1;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_cc;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint32_t local_38;
    uint32_t local_1c;
    uint8_t local_13;

    local_c0 = 0xfffffffffffffffe;
    class_142074030__ctor_3((struct class_142074030 *)local_b8);
    local_b0 = local_b0 & 0xfffffffc;
    local_13 = 0;
    local_1c = 0x7f7fffff;
    local_d8 = a2->f0x0_64;
    local_d0 = a2->f0x8_32;
    local_cc = a3->f0x0_64;
    local_c4 = a3->f0x8_32;
    sub_141785940(local_b8, &local_d8, a1->f0x50_64, 0, 0);
    v1 = local_38;
    class_142074030__ctor_4((struct class_142074030 *)local_b8);
    return v1;
}
