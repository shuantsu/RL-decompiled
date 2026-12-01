/* sub_1413781b0 @ 0x1413781b0
 * 37 bytes, 4 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413781b0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413781b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413781b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413781b0_0) == 24, "");

struct s_1413781b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413781b0_32 * */
    uint64_t f0x10_64; /* struct s_1413781b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413781b0_32) == 24, "");

struct s_1413781b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[145];
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413781b0_33) == 146, "");

// 0x1413781b0 sub_1413781b0 (37 bytes)
// likely: that there is no result (heuristic)
void sub_1413781b0(struct s_1413781b0_0 *a1)
{
    struct s_1413781b0_32 *v1;
    void *v2;

    v1 = (struct s_1413781b0_32 *)a1->f0x10_64;
    v2 = (void *)a1 + 8;
    while (v1 != v2) {
        *(uint8_t *)(v1->f0x10_64 + 145) = 0;
        v1 = (struct s_1413781b0_32 *)v1->f0x8_64;
    }
    return;
}
