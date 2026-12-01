/* sub_14105d710 @ 0x14105d710
 * 115 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105d727 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14105d710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105d1e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14105d710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[112];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[4];
    uint64_t f0x8c_64;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d710_0) == 176, "");

struct s_14105d710_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d710_1) == 32, "");

// 0x14105d710 sub_14105d710 (115 bytes)
// likely: the result (heuristic)
int32_t sub_14105d710(struct s_14105d710_0 *a1, struct s_14105d710_1 *a2)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    VCALL(v1, 2)(v1) /* likely */;
    a1->f0x8c_64 = 43;
    a1->f0x80_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0xffffffff;
    a1->f0xa4_32 = 0x3f800000;
    a1->f0xa8_32 = 0xffffffff;
    a1->f0xac_32 = 1;
    a2->f0x0_64 = 0;
    a2->f0x12_16 = 0;
    a2->f0x18_64 = 0;
    return 0;
}
