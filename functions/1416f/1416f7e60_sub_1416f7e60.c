/* sub_1416f7e60 @ 0x1416f7e60
 * 289 bytes, 5 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142063580 g_142063580 read|addr|indexed 4
 * interface:
 *   signature: void sub_1416f7e60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f7e60_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f7e60_0) == 24, "");

// 0x1416f7e60 sub_1416f7e60 (289 bytes)
// likely: that there is no result (heuristic)
void sub_1416f7e60(struct s_1416f7e60_0 *a1, void *a2)
{
    uint32_t v1;
    int32_t v2, v4, v5, v6;
    uint64_t v3, v7;

    v1 = a1->f0x14_32;
    v2 = a1->f0x10_32;
    if (v2 > -1) {
        if (v2 < 12) {
            v3 = v1;
            v4 = v2;
        } else {
            v3 = v1 - v2 / 12;
            v4 = v2 % 12;
        }
    } else {
        v5 = 11 - v2;
        v3 = v1 + v5 / 12;
        v4 = 11 - v5 % 12;
    }
    v6 = (uint32_t)v3 - (v2 < 2);
    v7 = ((int32_t)a1->f0x8_32 + (v6 / 4 - 477 + (v6 / 400 - v6 / 100) + (int64_t)*(int32_u *)(g_142063580 + ((int64_t)v4 << 2)) + (int64_t)(int32_t)(v3 - 1970) * 365 + ((int64_t)(int32_t)a1->f0xc_32 - 1)) * 24) * 60 + (int32_t)a1->f0x4_32;
    *(uint64_u *)a2 = v7 * 60 + (int32_t)a1->f0x0_32;
    return;
}
