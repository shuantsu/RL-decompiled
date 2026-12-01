/* sub_141370ed0 @ 0x141370ed0
 * 138 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141370efe (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141370ed0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141370e30_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141370ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64; /* struct s_141370ed0_16 * */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* struct s_141370ed0_16 * */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64; /* struct s_141370ed0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370ed0_0) == 136, "");

struct s_141370ed0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141370ed0_16 * */
    uint64_t f0x10_64; /* struct s_141370ed0_0 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370ed0_16) == 28, "");

// 0x141370ed0 sub_141370ed0 (138 bytes)
// likely: the result (heuristic)
uint64_t sub_141370ed0(struct s_141370ed0_0 *a1)
{
    struct s_141370ed0_16 *v1, *v3;
    void *v2;

    v1 = (struct s_141370ed0_16 *)a1->f0x80_64;
    if (v1 != NULL) {
        a1->f0x80_64 = 0;
    } else {
        v2 = (void *)a1->f0x10_64;
        v1 = (struct s_141370ed0_16 *)VCALL(v2, 9)(v2, 4096, 16, 0) /* likely */;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    v1->f0x10_64 = (uint64_t)a1;
    v1->f0x18_32 = 4064;
    v1->f0x0_64 = a1->f0x60_64;
    v1->f0x8_64 = (uint64_t)&a1->f0x60_64;
    v3 = (struct s_141370ed0_16 *)a1->f0x60_64;
    v3->f0x8_64 = (uint64_t)v1;
    a1->f0x60_64 = (uint64_t)v1;
    a1->f0x18_64 = a1->f0x18_64 + 4064;
    a1->f0x20_64 = a1->f0x20_64 + 1;
    a1->f0x70_64 = (uint64_t)v1;
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}
