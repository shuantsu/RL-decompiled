/* sub_141068730 @ 0x141068730
 * 116 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141068780 (indirect)
 *   0x141068793 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141068730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141068730_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141068730_1) == 56, "");

struct s_141068730_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141068730_0) == 56, "");

// 0x141068730 sub_141068730 (116 bytes)
// likely: the result (heuristic)
struct s_141068730_0 *sub_141068730(struct s_141068730_0 *a1, struct s_141068730_1 *a2)
{
    uint64_t v1;
    void *v2, *v3;

    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
    v1 = a2->f0x18_64;
    a1->f0x18_64 = v1;
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    v2 = (void *)a2->f0x30_64;
    if (a1->f0x30_64 == (uint64_t)v2) {
        return a1;
    }
    if (v2 != NULL) {
        VCALL(v2, 1)(v2, v1) /* likely */;
    }
    v3 = (void *)a1->f0x30_64;
    a1->f0x30_64 = (uint64_t)v2;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    return a1;
}
