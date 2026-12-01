/* sub_14140f270 @ 0x14140f270
 * 15 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14140f270(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140f270_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint64_t f0x1_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint8_t f0x8_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f270_0) == 9, "");

// 0x14140f270 sub_14140f270 (15 bytes)
// likely: that there is no result (heuristic)
void sub_14140f270(struct s_14140f270_0 *a1)
{
    a1->f0x0_8 = a1->f0x8_8;
    a1->f0x1_64 = 0;
    return;
}
