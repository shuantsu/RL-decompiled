/* sub_141370f60 @ 0x141370f60
 * 116 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141370f7b (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141370f60(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141370f60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141370f60_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370f60_0) == 40, "");

struct s_141370f60_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141370f60_16 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141370f60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370f60_16) == 40, "");

// 0x141370f60 sub_141370f60 (116 bytes)
// likely: the result (heuristic)
uint64_t sub_141370f60(struct s_141370f60_0 *a1)
{
    void *v1, *v3, *v4;
    struct s_141370f60_16 *v2, *v6;
    uint64_t v5;

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_141370f60_16 *)VCALL(v1, 9)(v1, 2032, 2048, 0) /* likely */;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2->f0x20_64 = (uint64_t)a1;
    v2->f0x10_32 = 0;
    v3 = NULL;
    v4 = (void *)v2 + 2024;
    v5 = 249;
    for (;;) {
        *(ptr_u *)v4 = v3;
        if (v5 != 1) {
            v3 = v4;
            v4 = v4 - 8;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    v2->f0x18_64 = (uint64_t)v4;
    v2->f0x0_64 = a1->f0x20_64;
    v2->f0x8_64 = (uint64_t)&a1->f0x20_64;
    v6 = (struct s_141370f60_16 *)a1->f0x20_64;
    v6->f0x8_64 = (uint64_t)v2;
    a1->f0x20_64 = (uint64_t)v2;
    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
}
