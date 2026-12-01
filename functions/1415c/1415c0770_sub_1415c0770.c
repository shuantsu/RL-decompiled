/* sub_1415c0770 @ 0x1415c0770
 * 16 bytes, 1 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415c0770(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c0770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1415c0770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0770_0) == 72, "");

struct s_1415c0770_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52];
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[55];
            uint8_t f0x37_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0770_32) == 56, "");

// 0x1415c0770 sub_1415c0770 (16 bytes)
// likely: that there is no result (heuristic)
void sub_1415c0770(struct s_1415c0770_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1415c0770_32 *v1;
    uint8_t v2;

    v1 = (struct s_1415c0770_32 *)a1->f0x40_64;
    v2 = v1->f0x37_8;
    v1->f0x34_32 = a3;
    v1->f0x37_8 = v2;
    return;
}
