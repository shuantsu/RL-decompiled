/* sub_141808170 @ 0x141808170
 * 127 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180818e sub_141807d20
 *   0x1418081b4 sub_1418c72d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141808170(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141807d20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141808170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141808170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808170_0) == 32, "");

struct s_141808170_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808170_32) == 130, "");

// 0x141808170 sub_141808170 (127 bytes)
// likely: the result (heuristic)
uint64_t sub_141808170(struct s_141808170_0 *a1)
{
    struct s_141808170_32 *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x18_64 == 0) {
        sub_141807d20(a1);
    }
    v1 = (struct s_141808170_32 *)a1->f0x18_64;
    a1->f0x18_64 = v1->f0x0_64;
    if (v1 != NULL) {
        sub_1418c72d0(v1);
        v1->f0x50_64 = 0xffffffffffffffff;
        v1->f0x58_64 = 0;
        v1->f0x60_64 = 0;
        v1->f0x68_64 = 0;
        v1->f0x70_32 = 0xffffffff;
        v1->f0x78_64 = 0;
        v1->f0x80_16 = 0;
    }
    return (uint64_t)v1;
}
