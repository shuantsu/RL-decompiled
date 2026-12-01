/* sub_141410030 @ 0x141410030
 * 150 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141410083 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141410030(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141410030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141410030_16 * */
    uint64_t f0x8_64; /* struct s_141410030_16 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141410030_0) == 40, "");

struct s_141410030_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5600];
    uint64_t f0x15e0_64; /* struct s_141410030_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141410030_16) == 5608, "");

// 0x141410030 sub_141410030 (150 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141410030(struct s_141410030_0 *a1)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    struct s_141410030_16 *v5, *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        a1->f0x18_64 = *(uint64_u *)v1;
        return v1;
    }
    v2 = a1->f0x10_32;
    if (v2 <= 49) {
        v3 = (void *)((uint64_t)v2 * 112 + a1->f0x8_64);
        a1->f0x10_32 = v2 + 1;
        return v3;
    }
    v4 = (void *)a1->f0x20_64;
    shadow_0 = 2;
    v5 = (struct s_141410030_16 *)VCALL(v4, 10)(v4, 5608, &shadow_0) /* likely */;
    v5->f0x15e0_64 = 0;
    v6 = (struct s_141410030_16 *)a1->f0x8_64;
    if (v6 == NULL) {
        a1->f0x0_64 = (uint64_t)v5;
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x10_32 = 1;
        return (void *)v5;
    }
    v6->f0x15e0_64 = (uint64_t)v5;
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x10_32 = 1;
    return (void *)v5;
}
