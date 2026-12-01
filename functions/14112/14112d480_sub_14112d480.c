/* sub_14112d480 @ 0x14112d480
 * 99 bytes, 6 blocks, 26 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14112d480(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14112d480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14112d480_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d480_0) == 24, "");

struct s_14112d480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d480_32) == 40, "");

// 0x14112d480 sub_14112d480 (99 bytes)
// likely: that there is no result (heuristic)
void sub_14112d480(struct s_14112d480_0 *a1)
{
    struct s_14112d480_32 *v1;
    uint64_t v2, v3;
    void *v4;

    v1 = (struct s_14112d480_32 *)a1->f0x0_64;
    v2 = v1->f0x20_64;
    if (v2 == 0) {
        v1->f0x8_64 = a1->f0x8_64;
        return;
    }
    if (v1->f0x8_64 != v2) {
        do {
            v3 = a1->f0x0_64 + 8;
            v4 = *(ptr_u *)v3;
            *(ptr_u *)v3 = v4 - *(uint64_u *)(v4 - 16) - 16;
            v1 = (struct s_14112d480_32 *)a1->f0x0_64;
        } while (v1->f0x8_64 != v1->f0x20_64);
    }
    v1->f0x20_64 = a1->f0x10_64;
    *(uint64_u *)(a1->f0x0_64 + 8) = a1->f0x8_64;
    return;
}
