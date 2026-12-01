/* sub_1416d67e0 @ 0x1416d67e0
 * 86 bytes, 8 blocks, 22 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1416d6210
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d67e0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d5e30_0 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_1416d67e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d67e0_0) == 16, "");

// 0x1416d67e0 sub_1416d67e0 (86 bytes)
// likely: the result (heuristic)
int32_t sub_1416d67e0(struct s_1416d67e0_0 *a1, uint32_t a2)
{
    if (a2 == 15) {
        return 39;
    }
    if (a2 != 21) {
        if (a2 == 24) {
            a1->f0xc_32 = 39;
            a1->f0x0_64 = (uint64_t)sub_1416d6330;
            return 45;
        }
        if (a2 != 36) {
            return sub_1416d6210(a1, a2);
        }
        a1->f0xc_32 = 39;
        a1->f0x0_64 = (uint64_t)sub_1416d6330;
        return 46;
    }
    a1->f0x0_64 = (uint64_t)sub_1416d6840;
    return 39;
}
