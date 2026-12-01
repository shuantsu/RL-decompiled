/* sub_14104ba40 @ 0x14104ba40
 * 39 bytes, 4 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14104ba40(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104ba40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14104ba40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ba40_0) == 64, "");

struct s_14104ba40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14104ba40_32 * */
    uint8_t _pad_0x20[392];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ba40_32) == 428, "");

// 0x14104ba40 sub_14104ba40 (39 bytes)
// likely: that there is no result (heuristic)
void sub_14104ba40(struct s_14104ba40_0 *a1, uint8_t a2)
{
    struct s_14104ba40_32 *v1;

    v1 = (struct s_14104ba40_32 *)a1->f0x38_64;
    while (v1 != NULL) {
        v1->f0x1a8_32 = v1->f0x1a8_32 & 0xfffffffd;
        v1->f0x1a8_32 = v1->f0x1a8_32 | ((uint32_t)a2 << 1);
        v1 = (struct s_14104ba40_32 *)v1->f0x18_64;
    }
    return;
}
