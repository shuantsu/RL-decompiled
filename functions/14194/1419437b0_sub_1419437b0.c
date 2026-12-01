/* sub_1419437b0 @ 0x1419437b0
 * 136 bytes, 4 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419437ec (indirect)
 *   0x1419437fd (indirect)
 *   0x141943809 sub_1409c4930
 *   0x141943819 (indirect)
 *   0x141943828 sub_14185aa50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419437b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419437b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419437b0_0) == 60, "");

struct s_1419437b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419437b0_1) == 24, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_14185aa50_2; /* likely: accessed elsewhere (types.h) */

// 0x1419437b0 sub_1419437b0 (136 bytes)
// likely: that there is no result (heuristic)
void sub_1419437b0(struct s_1419437b0_0 *a1, struct s_1419437b0_1 *a2)
{
    void *v1, *v2;
    uint8_t local_48[12];
    uint8_t local_3c[16];
    uint8_t local_2c[36];

    a2->f0x0_32 = a1->f0x24_32;
    a2->f0x4_32 = a1->f0x28_32;
    a2->f0x8_32 = a1->f0x2c_32;
    a2->f0xc_32 = a1->f0x30_32;
    a2->f0x10_32 = a1->f0x34_32;
    a2->f0x14_32 = a1->f0x38_32;
    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (void *)VCALL(v1, 2)(v1) /* likely */;
        sub_1409c4930(local_2c, VCALL(v2, 2)(v2, local_3c) /* likely */);
        sub_14185aa50(a2, local_2c, VCALL(v2, 1)(v2, local_48) /* likely */);
    }
    return;
}
