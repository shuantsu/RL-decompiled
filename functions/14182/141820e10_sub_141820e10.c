/* sub_141820e10 @ 0x141820e10
 * 100 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141820e2d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141820e10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141820e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[84];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141820e10_0) == 128, "");

struct s_141820e10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141820e10_1) == 12, "");

// 0x141820e10 sub_141820e10 (100 bytes)
// likely: the result (heuristic)
struct s_141820e10_1 *sub_141820e10(struct s_141820e10_0 *a1, struct s_141820e10_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = a1->f0x78_32;
        local_18 = a1->f0x74_32;
        local_10 = a1->f0x7c_32;
        local_14 = v2;
        v3 = (uint64_t)&local_18;
    } else {
        v3 = VCALL(v1, 1)(v1, &local_18) /* likely */;
    }
    a2->f0x0_32 = *(uint32_u *)v3;
    a2->f0x4_32 = *(uint32_u *)(v3 + 4);
    a2->f0x8_32 = *(uint32_u *)(v3 + 8);
    return a2;
}
