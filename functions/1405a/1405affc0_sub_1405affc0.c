/* sub_1405affc0 @ 0x1405affc0
 * 54 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405affd4 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405affc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405affc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405affc0_1) == 28, "");

struct s_1405affc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405affc0_32) == 28, "");

// 0x1405affc0 sub_1405affc0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_1405affc0(void *a1, struct s_1405affc0_1 *a2)
{
    struct s_1405affc0_32 *v1;
    uint8_t local_28[32];

    v1 = (struct s_1405affc0_32 *)VCALL(a1, 79)(a1, local_28, 0) /* likely */;
    *(uint128_u *)a2 = *(uint128_u *)v1;
    a2->f0x10_64 = v1->f0x10_64;
    a2->f0x18_32 = v1->f0x18_32;
    return;
}
