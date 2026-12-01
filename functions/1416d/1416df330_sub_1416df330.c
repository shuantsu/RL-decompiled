/* sub_1416df330 @ 0x1416df330
 * 98 bytes, 7 blocks, 28 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416df330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416df330_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416df330_3) == 192, "");

// 0x1416df330 sub_1416df330 (98 bytes)
// likely: the result (heuristic)
uint64_t sub_1416df330(void *a1, uint64_t a2, uint64_t a3, struct s_1416df330_3 *a4)
{
    uint64_t v1, v2, v3;
    int8_t v4;

    v1 = a4->f0xb8_64 - a4->f0xb0_64;
    v2 = a2 > v1 ? v1 : a2;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint8_t *)((void *)a4 + 168 + a4->f0xb0_64 + 24);
        *(uint8_t *)a1 = v4;
        if (v4 < 0) break;
        a4->f0xb0_64 = a4->f0xb0_64 + 1;
        v3 = v3 + 1;
        if (v3 >= v2) {
            return v3;
        }
        a1 = a1 + 1;
    }
    return v3 != 0 ? v3 : 0xffffffffffffffff;
}
