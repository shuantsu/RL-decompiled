/* sub_1413167d0 @ 0x1413167d0
 * 57 bytes, 8 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413167d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413167d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413167d0_0) == 256, "");

// 0x1413167d0 sub_1413167d0 (57 bytes)
// likely: the result (heuristic)
int32_t sub_1413167d0(struct s_1413167d0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0xf8_64;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v2 + 40) == 0) goto continue_1413167e6;
        return 0;
    continue_1413167e6:
        v2 = v2 + 1;
        if (v2 >= 64) {
            v3 = 0;
            do {
                if (*(uint8_t *)(v1 + v3 + 104) != 0) {
                    return 0;
                }
                v3 = v3 + 1;
            } while (v3 < 64);
            return 1;
        }
    }
}
