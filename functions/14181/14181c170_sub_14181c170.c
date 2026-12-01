/* sub_14181c170 @ 0x14181c170
 * 141 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181c1cf sub_14181f0b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420822e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14181c170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420822e8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_64, f0x140_8 */

struct s_14181f0b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14181c170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[108];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c170_32) == 153, "");

// 0x14181c170 sub_14181c170 (141 bytes)
// likely: the result (heuristic)
int32_t sub_14181c170(struct class_1420822e8 *this, struct s_14181f0b0_1 *a2)
{
    uint64_t rax; // = rax at entry
    int64_t v1;
    void *v2;
    uint32_t v3;
    struct s_14181c170_32 *v4;

    if (this->f0x140_8 == 0) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v1 = this->f0xe8_64 - this->f0xe0_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v2 = (void *)this->f0xe8_64;
    v3 = v1 >> 3;
    do {
        v2 = v2 - 8;
        v4 = *(ptr_u *)v2;
        if (v4->f0x98_8 == 0) goto continue_b5;
        rax = sub_14181f0b0(v4, a2);
        if ((uint8_t)rax != 0) {
            return ~v4->f0x28_32 & 1;
        }
    continue_b5:
        v3 = v3 - 1;
    } while (v3 != 0);
    return (rax & 0xffffffffffffff00) | 0;
}
