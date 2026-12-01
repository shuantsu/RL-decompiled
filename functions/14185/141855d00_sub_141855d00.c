/* sub_141855d00 @ 0x141855d00
 * 102 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141855d40 sub_141753c30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142090558 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141855d00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142090558; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x38_32 */

struct s_141855d00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141855d00_1) == 32, "");

// 0x141855d00 sub_141855d00 (102 bytes)
// likely: the result (heuristic)
int8_t sub_141855d00(struct class_142090558 *this, struct s_141855d00_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x1c_32 + this->f0x38_32;
    if (v1 > 4096) {
        return 0;
    }
    this->f0x38_32 = v1;
    v2 = this->f0x10_64;
    if (this->f0x18_64 <= v2) {
        sub_141753c30((void *)this + 8, (uint32_t)(((int64_t)(v2 - this->f0x8_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)this->f0x10_64 = a2;
    this->f0x10_64 = this->f0x10_64 + 8;
    return 1;
}
