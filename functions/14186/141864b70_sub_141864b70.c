/* sub_141864b70 @ 0x141864b70
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141864ba6 sub_141753c30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141864b70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141864b70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[320];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864b70_0) == 348, "");

struct class_142091e00; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x48_32 */

// 0x141864b70 sub_141864b70 (91 bytes)
// likely: that there is no result (heuristic)
void sub_141864b70(struct s_141864b70_0 *a1, struct class_142091e00 *a2)
{
    uint64_t v1;

    a2->f0x8_32 = (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3);
    v1 = a1->f0x8_64;
    if (a1->f0x10_64 <= v1) {
        sub_141753c30(a1, (uint32_t)(((int64_t)(v1 - a1->f0x0_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)a1->f0x8_64 = a2;
    a1->f0x8_64 = a1->f0x8_64 + 8;
    a2->f0x48_32 = a1->f0x158_32;
    return;
}
