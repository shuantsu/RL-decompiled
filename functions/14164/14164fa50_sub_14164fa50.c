/* sub_14164fa50 @ 0x14164fa50
 * 157 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164fab3 sub_141651140
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14164fa50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x58_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0xd0_64 */

struct s_14164fa50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fa50_32) == 16, "");

// 0x14164fa50 sub_14164fa50 (157 bytes)
// likely: that there is no result (heuristic)
void sub_14164fa50(struct class_142051ec8 *this, uint64_t a2)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;

    if (a2 >= this->f0x58_64) {
        return;
    }
    this->f0x38_64 = a2;
    v1 = (void *)this->f0x88_64;
    v2 = this->f0x78_64 + 1;
    if (v2 >= this->f0x78_64) {
        if (v2 > this->f0x80_64) {
            v3 = (v2 >> 2) + v2;
            sub_141651140((void *)this + 112, v1, v3);
        }
    } else if (v2 < this->f0x80_64 >> 1) {
        v4 = v2;
        sub_141651140((void *)this + 112, v1, v4);
    }
    v5 = (void *)this->f0x70_64;
    this->f0x78_64 = v2;
    *(uint64_u *)(v5 + (v2 << 3) - 8) = a2;
    *(uint64_u *)(this->f0xd0_64 + (a2 << 3)) = *(uint64_u *)(this->f0x28_64 + 8);
    return;
}
