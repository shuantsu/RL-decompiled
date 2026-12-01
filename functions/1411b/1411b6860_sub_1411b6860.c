/* sub_1411b6860 @ 0x1411b6860
 * 89 bytes, 10 blocks, 26 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411b6860(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411b6860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[2456];
    uint64_t f0x9f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b6860_0) == 2560, "");

// 0x1411b6860 sub_1411b6860 (89 bytes)
// likely: the result (heuristic)
uint64_t sub_1411b6860(struct s_1411b6860_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x5c_32 - 20;
    if (v1 > 29) {
        return 0;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        return 0x20144;
    case 1: case 2: case 3: case 4: case 5: case 6: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 26: case 27: case 28: case 29:
        break;
    case 7:
        return a1->f0x9f8_64;
    case 8:
        return 2048;
    case 9:
        return 0x4000;
    case 10:
        return 514;
    case 11: case 24:
        return 1;
    case 12:
        return 64;
    default:
        __unreachable();
    }
    return 0;
}
