/* sub_1416855f0 @ 0x1416855f0
 * 334 bytes, 12 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168562b sub_14160dfd0
 *   0x14168564a sub_14166b370
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb stored
 * interface:
 *   signature: i8@rax sub_1416855f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416855f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416855f0_0) == 16, "");

struct s_1416855f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416855f0_1) == 72, "");

// 0x1416855f0 sub_1416855f0 (334 bytes)
// likely: the result (heuristic)
int8_t sub_1416855f0(struct s_1416855f0_0 *a1, struct s_1416855f0_1 *a2, void *a3)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v5;
    uint128_t v4;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = (void *)a1->f0x8_64;
    *(uint64_u *)&local_28[8] = 0;
    v2 = *(uint8_t *)v1;
    a1->f0x8_64 = (uint64_t)v1 + 1;
    *(ptr_u *)local_28 = (void *)&g_141f45ceb;
    v3 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    if (v3 != 0) {
        sub_14166b370(a2->f0x40_64 + ((uint64_t)v3 << 3), local_28);
        *(uint64_u *)local_18 = *(uint64_u *)local_28;
        *(uint64_u *)&local_18[8] = *(uint64_u *)&local_28[8];
        v4 = *(uint128_u *)local_18;
    } else {
        v4 = *(uint128_u *)local_28;
    }
    v5 = (uint32_t)v2 - 5;
    *(uint128_u *)(a3 + 8) = v4;
    if (v5 > 21) {
        return 0;
    }
    switch ((int64_t)(int32_t)v5) {
    case 0:
        *(uint32_u *)a3 = 3;
        return 1;
    case 1: case 2: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16:
        break;
    case 3: case 17:
        *(uint32_u *)a3 = 0;
        return 1;
    case 18:
        *(uint32_u *)a3 = 5;
        return 1;
    case 19:
        *(uint32_u *)a3 = 1;
        return 1;
    case 20:
        *(uint32_u *)a3 = 4;
        return 1;
    case 21:
        *(uint32_u *)a3 = 2;
        return 1;
    default:
        __unreachable();
    }
    return 0;
}
