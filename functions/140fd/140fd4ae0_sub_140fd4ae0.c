/* sub_140fd4ae0 @ 0x140fd4ae0
 * 21 bytes, 1 blocks, 6 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fd4ae0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fd4ae0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fd4ae0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4ae0_0) == 16, "");

// 0x140fd4ae0 sub_140fd4ae0 (21 bytes)
// likely: the result (heuristic)
int32_t sub_140fd4ae0(struct s_140fd4ae0_0 *a1)
{
    a1->f0xc_8 = 0;
    a1->f0xc_32 = a1->f0xc_32 & 0xff;
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    return 0;
}
