/* sub_141806fa0 @ 0x141806fa0
 * 73 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141806fb7 sub_141807f90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141806fa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141806fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_141806fa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806fa0_0) == 192, "");

struct s_141806fa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806fa0_32) == 28, "");

// 0x141806fa0 sub_141806fa0 (73 bytes)
// likely: the result (heuristic)
uint64_t sub_141806fa0(struct s_141806fa0_0 *a1)
{
    struct s_141806fa0_32 *v1;

    if (a1->f0xb8_64 == 0) {
        sub_141807f90((void *)a1 + 160);
    }
    v1 = (struct s_141806fa0_32 *)a1->f0xb8_64;
    a1->f0xb8_64 = v1->f0x0_64;
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0xffffffff;
    }
    return (uint64_t)v1;
}
