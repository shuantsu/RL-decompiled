/* sub_1418c7390 @ 0x1418c7390
 * 476 bytes, 58 blocks, 132 instructions; found by CallTarget (High confidence); state ok
 * structure: 21 ifs, 6 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1418c7390(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c7390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7390_1) == 412, "");

struct s_1418c7390_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7390_2) == 412, "");

// 0x1418c7390 sub_1418c7390 (476 bytes)
// likely: the result (heuristic)
int32_t sub_1418c7390(uint64_t a1, struct s_1418c7390_1 *a2, struct s_1418c7390_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = shadow_1;
    v2 = a2->f0x198_32;
    if (v2 > 7) {
        return v1;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0:
        v3 = a3->f0x198_32;
        if (v3 == 1) {
            return 181;
        }
        if (v3 == 2) {
            return 174;
        }
        if (v3 == 3) {
            return 187;
        }
        if (v3 == 4) {
            return 196;
        }
        if (v3 != 5) {
            return v1;
        }
        return 192;
    case 1:
        v4 = a3->f0x198_32;
        if (v4 > 7) {
            return v1;
        }
        switch ((int64_t)(int32_t)v4) {
        case 0:
            return 181;
        case 1:
            return 177;
        case 2:
            return 170;
        case 3:
            return 178;
        case 4:
            return 180;
        case 5:
            return 179;
        case 6:
            return 183;
        case 7:
            return 182;
        default:
            __unreachable();
        }
        break;
    case 2:
        v5 = a3->f0x198_32;
        if (v5 > 7) {
            return v1;
        }
        switch ((int64_t)(int32_t)v5) {
        case 0:
            return 174;
        case 1:
            return 170;
        case 2:
            return 169;
        case 3:
            return 171;
        case 4:
            return 173;
        case 5:
            return 172;
        case 6:
            return 176;
        case 7:
            return 175;
        default:
            __unreachable();
        }
        break;
    case 3:
        v6 = a3->f0x198_32;
        if (v6 > 7) {
            return v1;
        }
        switch ((int64_t)(int32_t)v6) {
        case 0:
            return 187;
        case 1:
            return 178;
        case 2:
            return 171;
        case 3:
            return 184;
        case 4:
            return 186;
        case 5:
            return 185;
        case 6:
            return 189;
        case 7:
            return 188;
        default:
            __unreachable();
        }
        break;
    case 4:
        v7 = a3->f0x198_32;
        if (v7 > 7) {
            return v1;
        }
        switch ((int64_t)(int32_t)v7) {
        case 0:
            return 196;
        case 1:
            return 180;
        case 2:
            return 173;
        case 3:
            return 186;
        case 4:
            return 195;
        case 5:
            return 191;
        case 6:
            return 198;
        case 7:
            return 197;
        default:
            __unreachable();
        }
        break;
    case 5:
        v8 = a3->f0x198_32;
        if (v8 > 7) {
            return v1;
        }
        switch ((int64_t)(int32_t)v8) {
        case 0:
            return 192;
        case 1:
            return 179;
        case 2:
            return 172;
        case 3:
            return 185;
        case 4:
            return 191;
        case 5:
            return 190;
        case 6:
            return 194;
        case 7:
            return 193;
        default:
            __unreachable();
        }
        break;
    case 6:
        v9 = a3->f0x198_32;
        if (v9 == 1) {
            return 183;
        }
        if (v9 == 2) {
            return 176;
        }
        if (v9 == 3) {
            return 189;
        }
        if (v9 == 4) {
            return 198;
        }
        if (v9 != 5) {
            return v1;
        }
        return 194;
    case 7:
        v10 = a3->f0x198_32;
        if (v10 == 1) {
            return 182;
        }
        if (v10 == 2) {
            return 175;
        }
        if (v10 == 3) {
            return 188;
        }
        if (v10 == 4) {
            return 197;
        }
        if (v10 != 5) {
            return v1;
        }
        return 193;
    default:
        __unreachable();
    }
}
