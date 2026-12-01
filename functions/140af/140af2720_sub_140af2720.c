/* sub_140af2720 @ 0x140af2720
 * 228 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af2730 sub_140af25b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140af2720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af2720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[3];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
    uint8_t _pad_0x9d[3];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint64_t f0xac_64;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af2720_1) == 192, "");

struct s_140af2720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[3];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
    uint8_t _pad_0x9d[3];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint64_t f0xac_64;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af2720_0) == 192, "");

// 0x140af2720 sub_140af2720 (228 bytes)
// likely: the result (heuristic)
struct s_140af2720_0 *sub_140af2720(struct s_140af2720_0 *a1, struct s_140af2720_1 *a2)
{
    sub_140af25b0(a1, a2);
    a1->f0x70_8 = a2->f0x70_8;
    a1->f0x74_32 = a2->f0x74_32;
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x7c_32 = a2->f0x7c_32;
    a1->f0x80_32 = a2->f0x80_32;
    a1->f0x84_8 = a2->f0x84_8;
    a1->f0x88_32 = a2->f0x88_32;
    a1->f0x8c_32 = a2->f0x8c_32;
    a1->f0x90_32 = a2->f0x90_32;
    a1->f0x94_32 = a2->f0x94_32;
    a1->f0x98_32 = a2->f0x98_32;
    a1->f0x9c_8 = a2->f0x9c_8;
    a1->f0xa0_64 = a2->f0xa0_64;
    a1->f0xa8_32 = a2->f0xa8_32;
    a1->f0xac_64 = a2->f0xac_64;
    a1->f0xb4_32 = a2->f0xb4_32;
    a1->f0xb8_64 = a2->f0xb8_64;
    return a1;
}
