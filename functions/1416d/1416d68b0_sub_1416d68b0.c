/* sub_1416d68b0 @ 0x1416d68b0
 * 124 bytes, 9 blocks, 31 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1416d6210
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d68b0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d5e30_0 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_1416d68b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d68b0_0) == 12, "");

// 0x1416d68b0 sub_1416d68b0 (124 bytes)
// likely: the result (heuristic)
int32_t sub_1416d68b0(struct s_1416d68b0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a2 - 15;
    if (v1 > 26) {
        return sub_1416d6210(a1, (uint32_t)a2);
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        return 39;
    case 1: case 2: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25:
        break;
    case 3: case 26:
        a1->f0x0_64 = (uint64_t)sub_1416d6970;
        return 51;
    case 8:
        a1->f0x8_32 = a1->f0x8_32 + 1;
        return 44;
    case 15:
        a1->f0x0_64 = (uint64_t)sub_1416d6970;
        return 53;
    case 16:
        a1->f0x0_64 = (uint64_t)sub_1416d6970;
        return 52;
    case 17:
        a1->f0x0_64 = (uint64_t)sub_1416d6970;
        return 54;
    default:
        __unreachable();
    }
    return sub_1416d6210(a1, (uint32_t)a2);
}
