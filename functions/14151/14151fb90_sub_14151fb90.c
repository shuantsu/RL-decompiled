/* sub_14151fb90 @ 0x14151fb90
 * 132 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151fbf1 sub_1415205f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14151fb90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14151fb90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fb90_1) == 28, "");

struct s_14151fb90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fb90_0) == 64, "");

// 0x14151fb90 sub_14151fb90 (132 bytes)
// likely: that there is no result (heuristic)
void sub_14151fb90(struct s_14151fb90_0 *a1, struct s_14151fb90_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x18_32;
    if ((uint8_t)(v1 >> 31) == 0) {
        return;
    }
    if (((uint8_t)(v1 >> 27) & 1) != 0) {
        return;
    }
    v2 = a2->f0x10_32;
    if (v2 + 1 == a1->f0x18_64) {
        sub_1415205f0((void *)a1 + 16, v2);
    } else {
        *(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + ((uint64_t)v2 >> 10 << 3)) + ((uint64_t)(v2 & 0x3ff) << 3)) = (a1->f0x38_64 << 1) | 1;
        a1->f0x38_64 = a2->f0x10_32;
    }
    a2->f0x18_32 = a2->f0x18_32 & 0x7fffffff;
    if (((uint8_t)(a2->f0x18_32 >> 27) & 1) == 0) {
        a2->f0x10_32 = 0xffffffff;
    }
    return;
}
