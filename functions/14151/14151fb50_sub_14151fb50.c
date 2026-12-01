/* sub_14151fb50 @ 0x14151fb50
 * 57 bytes, 3 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14151fb50(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14151fb50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_14151fb50_33 * */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* struct s_14151fb50_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fb50_0) == 28, "");

struct s_14151fb50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fb50_32) == 16, "");

struct s_14151fb50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fb50_33) == 24, "");

// 0x14151fb50 sub_14151fb50 (57 bytes)
// likely: that there is no result (heuristic)
void sub_14151fb50(struct s_14151fb50_0 *a1)
{
    uint8_t v1;

    *(uint64_u *)(a1->f0x10_64 + 8) = a1->f0x8_64;
    *(uint64_u *)(a1->f0x8_64 + 16) = a1->f0x10_64;
    a1->f0x18_32 = a1->f0x18_32 & 0x77ffffff;
    v1 = a1->f0x18_32 >> 27;
    a1->f0x8_64 = 0;
    if ((v1 & 1) == 0) {
        a1->f0x10_32 = 0xffffffff;
    }
    return;
}
