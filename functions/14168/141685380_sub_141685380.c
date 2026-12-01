/* sub_141685380 @ 0x141685380
 * 454 bytes, 31 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168543c sub_14160dfd0
 *   0x141685446 sub_14160dfd0
 *   0x141685470 sub_14160dfd0
 *   0x141685492 sub_14160dfd0
 *   0x14168549d sub_14160dfd0
 *   0x1416854be sub_14160dfd0
 *   0x1416854df sub_14160dfd0
 *   0x1416854fb sub_14160dfd0
 *   0x14168550c sub_14160dfd0
 * structure: 9 ifs, 2 switches, 0 loops, 11 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141685380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141685380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685380_0) == 16, "");

struct s_141685380_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685380_2) == 16, "");

struct s_141685380_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685380_1) == 144, "");

// 0x141685380 sub_141685380 (454 bytes)
// likely: the result (heuristic)
int8_t sub_141685380(struct s_141685380_0 *a1, struct s_141685380_1 *a2, struct s_141685380_2 *a3)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v6;
    uint32_t v4, v5;

    v1 = (void *)a1->f0x8_64;
    v2 = 1;
    v3 = *(uint8_t *)v1;
    a1->f0x8_64 = (uint64_t)v1 + 1;
    v4 = v3 - 7;
    if (v4 <= 22) {
        switch ((int64_t)(int32_t)v4) {
        case 0:
            v5 = 0;
            goto L_b14;
        case 1: case 3: case 4: case 5: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19:
            break;
        case 2:
            v5 = 2;
            goto L_b14;
        case 6:
            v5 = 8;
            goto L_b14;
        case 7:
            v5 = 10;
            goto L_b14;
        case 8:
            v5 = 1;
            goto L_b14;
        case 9:
            v5 = 9;
            goto L_b14;
        case 10:
            v5 = 5;
            goto L_b14;
        case 11:
            v5 = 13;
            goto L_b14;
        case 20:
            v5 = 6;
            goto L_b14;
        case 21:
            v5 = 14;
            goto L_b14;
        case 22:
            v5 = 16;
            goto L_b14;
        default:
            __unreachable();
        }
    }
    v5 = 32;
    v2 = 0;
L_b14:
    a3->f0xc_32 = v5;
    if (v5 <= 16) {
        switch ((int64_t)(int32_t)v5) {
        case 0: case 8:
            if (v2 == 0) {
                a3->f0xc_32 = 32;
                return v2;
            }
            a3->f0x0_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
            a3->f0x8_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
            return 1;
        case 1: case 9:
            if (v2 == 0) {
                a3->f0xc_32 = 32;
                return v2;
            }
            a3->f0x8_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
            return 1;
        case 2: case 10:
            if (v2 == 0) {
                a3->f0xc_32 = 32;
                return v2;
            }
            a3->f0x8_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
            a3->f0x0_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
            return 1;
        case 3: case 4: case 5: case 7: case 11: case 12: case 13: case 15:
            break;
        case 6: case 14:
            if (v2 == 0) {
                a3->f0xc_32 = 32;
                return v2;
            }
            a3->f0x0_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
            return 1;
        case 16:
            if (v2 == 0) {
                a3->f0xc_32 = 32;
                return v2;
            }
            v6 = sub_14160dfd0((void *)a1 + 8);
            *(uint128_u *)a3 = *(uint128_u *)(a2->f0x88_64 + ((int64_t)(int32_t)v6 << 4));
            if ((uint32_t)sub_14160dfd0((void *)a1 + 8) != 1) {
                v2 = __clobbered_r9;
                v2 = 0;
                a3->f0xc_32 = 32;
                return v2;
            }
            a3->f0x4_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
            return 1;
        default:
            __unreachable();
        }
    }
    if (v2 != 0) {
        return v2;
    }
    a3->f0xc_32 = 32;
    return v2;
}
