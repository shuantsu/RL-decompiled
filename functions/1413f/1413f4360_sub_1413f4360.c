/* sub_1413f4360 @ 0x1413f4360
 * 203 bytes, 19 blocks, 58 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413f4360(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f4360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4360_0) == 13, "");

// 0x1413f4360 sub_1413f4360 (203 bytes)
// likely: the result (heuristic)
int32_t sub_1413f4360(struct s_1413f4360_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = a1->f0x8_32 - 8;
    if (v1 > 38) {
        v2 = a1->f0xc_8;
        if (v2 < 32) {
            v3 = 0;
        } else {
            v3 = v2;
        }
        return v3;
    }
    switch ((uint64_t)v1) {
    case 0:
        return 8;
    case 1:
        return 18;
    case 2: case 3: case 4: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 20: case 21: case 22: case 23: case 24: case 33: case 34: case 35: case 36:
        break;
    case 5:
        return 13;
    case 19:
        return 19;
    case 25:
        return 16;
    case 26:
        return 17;
    case 27:
        return 4;
    case 28:
        return 3;
    case 29:
        return 1;
    case 30:
        return 14;
    case 31:
        return 2;
    case 32:
        return 15;
    case 37:
        return 5;
    case 38:
        return 6;
    default:
        __unreachable();
    }
    v2 = a1->f0xc_8;
    if (v2 < 32) {
        v3 = 0;
    } else {
        v3 = v2;
    }
    return v3;
}
