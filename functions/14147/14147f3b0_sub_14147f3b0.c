/* sub_14147f3b0 @ 0x14147f3b0
 * 58 bytes, 3 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14147f3b0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147f3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14147f3b0_0 * */
    uint64_t f0x18_64; /* struct s_14147f3b0_32 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147f3b0_0) == 36, "");

struct s_14147f3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4672];
    uint64_t f0x1240_64; /* struct s_14147f3b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147f3b0_32) == 4680, "");

// 0x14147f3b0 sub_14147f3b0 (58 bytes)
// likely: that there is no result (heuristic)
void sub_14147f3b0(struct s_14147f3b0_0 *a1)
{
    uint32_t v1;
    struct s_14147f3b0_32 *v2;

    v1 = a1->f0x20_32;
    if (((uint8_t)v1 & 6) == 0) {
        v2 = (struct s_14147f3b0_32 *)a1->f0x18_64;
        a1->f0x20_32 = v1 | 2;
        a1->f0x8_64 = v2->f0x1240_64;
        a1->f0x10_64 = (uint64_t)v2 + 4664;
        *(ptr_u *)(v2->f0x1240_64 + 16) = a1;
        v2->f0x1240_64 = (uint64_t)a1;
    }
    return;
}
