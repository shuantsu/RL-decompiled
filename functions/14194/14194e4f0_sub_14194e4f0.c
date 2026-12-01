/* sub_14194e4f0 @ 0x14194e4f0
 * 144 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194e50f (indirect)
 *   0x14194e524 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14194e4f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14194e4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14194e4f0_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e4f0_0) == 80, "");

struct s_14194e4f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e4f0_1) == 52, "");

struct s_14194e4f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8912];
    uint32_t f0x22d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e4f0_32) == 8924, "");

// 0x14194e4f0 sub_14194e4f0 (144 bytes)
// likely: that there is no result (heuristic)
void sub_14194e4f0(struct s_14194e4f0_0 *a1, struct s_14194e4f0_1 *a2)
{
    struct s_14194e4f0_32 *v1, *v3;
    uint32_t v2, v4, v5, v6;

    v1 = (struct s_14194e4f0_32 *)a1->f0x8_64;
    a1->f0x20_64 = VCALL(v1, 11)(v1, a2->f0x14_32) /* likely */;
    v2 = a2->f0x10_32;
    if (v2 == 0) {
        a1->f0x18_64 = 0;
    } else {
        v3 = (struct s_14194e4f0_32 *)a1->f0x8_64;
        a1->f0x18_64 = VCALL(v3, 14)(v3, v2) /* likely */;
    }
    a1->f0x28_64 = a2->f0x8_64;
    a1->f0x30_32 = *(uint32_u *)(a1->f0x8_64 + 8920);
    v4 = a2->f0x30_32;
    v5 = a2->f0x28_32;
    v6 = a2->f0x2c_32;
    *(uint128_u *)((void *)a1 + 52) = *(uint128_u *)((void *)a2 + 24);
    a1->f0x44_32 = v5;
    a1->f0x48_32 = v6;
    a1->f0x4c_32 = v4;
    return;
}
