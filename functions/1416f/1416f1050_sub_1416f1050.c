/* sub_1416f1050 @ 0x1416f1050
 * 23 bytes, 2 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1416e33a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416f1050(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e33a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416f1050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64; /* struct s_1416f1050_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f1050_0) == 1080, "");

struct s_1416f1050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f1050_32) == 129, "");

// 0x1416f1050 sub_1416f1050 (23 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f1050(struct s_1416f1050_0 *a1, void *a2)
{
    if ((*(uint8_t *)(a1->f0x430_64 + 128) & 1) != 0) {
        return sub_1416e33a0(a1, a2);
    }
    return 0;
}
