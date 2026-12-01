/* sub_140a8f710 @ 0x140a8f710
 * 132 bytes, 10 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140a8f710(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a8f0f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140a8f710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f710_0) == 2784, "");

// 0x140a8f710 sub_140a8f710 (132 bytes)
// likely: the result (heuristic)
void *sub_140a8f710(struct s_140a8f710_0 *a1, uint32_t a2)
{
    if (a2 > 14) {
        return (void *)(a1->f0xad8_64 + 16);
    }
    switch ((int64_t)(int32_t)a2) {
    case 0: case 1: case 4:
        break;
    case 2: case 5:
        return (void *)(a1->f0xad8_64 + 48);
    case 3: case 6:
        return (void *)(a1->f0xad8_64 + 80);
    case 7: case 10:
        return (void *)(a1->f0xad8_64 + 112);
    case 8: case 11:
        return (void *)(a1->f0xad8_64 + 144);
    case 9: case 12:
        return (void *)(a1->f0xad8_64 + 176);
    case 13:
        return (void *)(a1->f0xad8_64 + 2064);
    case 14:
        return (void *)(a1->f0xad8_64 + 2096);
    default:
        __unreachable();
    }
    return (void *)(a1->f0xad8_64 + 16);
}
