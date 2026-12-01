/* sub_1411c7e30 @ 0x1411c7e30
 * 130 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c7e35 __chkstk
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411c7e30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {rdx, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c7e30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7e30_1) == 16, "");

// 0x1411c7e30 sub_1411c7e30 (130 bytes)
// likely: the result (heuristic)
int32_t sub_1411c7e30(void *a1, struct s_1411c7e30_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v4, v6;
    void *v3, *v5;
    uint8_t local_18[16];

    __chkstk();
    v1 = *(uint128_u *)a1;
    *(uint128_u *)local_18 = v1;
    v2 = v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v2 >= 2) {
        v3 = *(ptr_u *)local_18;
        v4 = v2 - 2;
        *(uint64_u *)&local_18[8] = v4;
        v5 = v3 + 2;
        v6 = ((uint64_t)*(uint8_t *)v3 << 8) | *(uint8_t *)(v3 + 1);
        *(ptr_u *)local_18 = v5;
        if (v4 >= v6) {
            *(ptr_u *)local_18 = v5 + v6;
            *(uint64_u *)&local_18[8] = v4 - v6;
            if (v4 == v6) {
                *(uint128_u *)a1 = *(uint128_u *)local_18;
                a2->f0x0_64 = (uint64_t)v5;
                a2->f0x8_64 = v6;
                return 1;
            }
        }
    }
    return 0;
}
