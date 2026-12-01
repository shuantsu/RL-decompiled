/* sub_140505eb0 @ 0x140505eb0
 * 408 bytes, 34 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140505eb0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140505eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint8_t f0x500_8;
    uint8_t f0x501_8;
    uint8_t f0x502_8;
    uint8_t _pad_0x503[733];
    uint32_t f0x7e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140505eb0_0) == 2020, "");

// 0x140505eb0 sub_140505eb0 (408 bytes)
// likely: the result (heuristic)
int32_t sub_140505eb0(struct s_140505eb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint8_t v3, v4, v5, v6;

    if (a1 == NULL) {
        return 1;
    }
    v1 = a1->f0x7e0_32;
    v2 = v1 & 0x20000;
    if (a2 > 18) {
        return (uint32_t)(v2 == 0);
    }
    switch ((int64_t)(int32_t)a2) {
    case 0:
        return 1;
    case 1:
        if (v2 != 0) {
            return 0;
        }
        v3 = a1->f0x500_8;
        if (v3 >= 2 && v3 != 6) {
            if (((v3 - 4) & 0xfa) != 0 || v3 == 9) {
                return 1;
            }
            return 0;
        }
        break;
    case 2:
        if (v2 == 0) {
            v4 = a1->f0x500_8;
            if (v4 == 1 || ((v4 - 6) & 0xfd) == 0) {
                return 1;
            }
            return 0;
        }
        break;
    case 3:
        if (v2 == 0) {
            v5 = a1->f0x500_8;
            if (v5 > 8 || !(((uint32_t)323 >> ((uint32_t)v5 & 0x1f)) & 1)) {
                return 1;
            }
        }
        break;
    case 4: case 6: case 7: case 8:
        if (v2 == 0) {
            v6 = a1->f0x501_8;
            if (v6 != 2) {
                if (v6 != 1) {
                    return 1;
                }
                return 0;
            }
        }
        break;
    case 5:
        if (v2 == 0) {
            if (a1->f0x501_8 != 2) {
                return 1;
            }
            return 0;
        }
        break;
    case 9: case 13:
        return (uint32_t)(v2 == 0);
    case 10: case 11:
        if (v2 == 0) {
            if (a1->f0x501_8 == 4) {
                return 1;
            }
            return 0;
        }
        break;
    case 12:
        if (v2 == 0) {
            if (a1->f0x501_8 == 5) {
                return 1;
            }
            return 0;
        }
        break;
    case 14: case 15:
        return a1->f0x502_8 != 0;
    case 16: case 17: case 18:
        return v1 & 1;
    default:
        __unreachable();
    }
    return 0;
}
