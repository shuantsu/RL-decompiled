/* sub_1413957c0 @ 0x1413957c0
 * 112 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413957c0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413957c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413957c0_32) == 16, "");

// 0x1413957c0 sub_1413957c0 (112 bytes)
// likely: that there is no result (heuristic)
void sub_1413957c0(uint64_t a1)
{
    uint64_t v1, v3;
    struct s_1413957c0_32 *v2;

    v1 = (a1 + 4095) & 0xfffffffffffff000;
    if (v1 - ((a1 + 15) & 0xfffffffffffffff0) > 16) {
        v2 = (struct s_1413957c0_32 *)(v1 - 16);
    } else {
        v2 = NULL;
    }
    v3 = ((a1 + 4096) & 0xfffffffffffffff0) - v1 > 16 ? v1 : 0;
    if (v2 != NULL) {
        v2->f0x0_64 = 0;
        v2->f0x8_64 = 0;
    }
    if (v3 != 0) {
        *(uint64_u *)v3 = 0;
        *(uint64_u *)(v3 + 8) = 0;
    }
    return;
}
