/* sub_14173a570 @ 0x14173a570
 * 95 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173a58f sub_141739f70
 *   0x14173a5b7 sub_141738f90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14173a570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_14173a570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14173a570_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a570_0) == 8, "");

struct s_14173a570_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a570_16) == 80, "");

struct s_14173a570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127632];
    uint64_t f0x1f290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a570_32) == 127640, "");

// 0x14173a570 sub_14173a570 (95 bytes)
// likely: the result (heuristic)
struct s_14173a570_16 *sub_14173a570(struct s_14173a570_0 *a1, uint64_t a2)
{
    struct s_14173a570_16 *v1;
    struct s_14173a570_32 *v2;

    v1 = (struct s_14173a570_16 *)sub_141739f70(a1, 1, a2, 0);
    if (v1 != NULL) {
        v1->f0x48_64 = a2;
        v2 = (struct s_14173a570_32 *)a1->f0x0_64;
        if (v2->f0x1f290_64 != 0) {
            sub_141738f90((void *)v2 + 0x1f280, v1);
        }
    }
    return v1;
}
