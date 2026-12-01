/* sub_140fce880 @ 0x140fce880
 * 148 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fce897 (indirect)
 *   0x140fce8a1 sub_140fd2d00
 *   0x140fce8ad sub_141038180
 *   0x140fce8f5 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a368 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140fce880(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x50_32, f0x1d0_64, f0x1d8_64, f0x308_16 */

struct s_140fce880_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fce880_32) == 24, "");

// 0x140fce880 sub_140fce880 (148 bytes)
// likely: that there is no result (heuristic)
void sub_140fce880(struct class_141f1a368 *this)
{
    struct s_140fce880_32 *v1;
    uint32_t v2;
    uint8_t local_18[16];

    VCALL(&this->f0x1d8_64, 2)((void *)this + 472) /* likely */;
    sub_140fd2d00((void *)this + 640);
    sub_141038180((void *)this + 144);
    this->f0x308_16 = 0;
    *(uint64_u *)local_18 = 0;
    *(uint32_u *)&local_18[8] = 0;
    *(uint16_u *)&local_18[12] = 0;
    *(uint128_u *)((void *)this + 128) = *(uint128_u *)local_18;
    v1 = (struct s_140fce880_32 *)this->f0x1d0_64;
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        v1->f0x14_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 3)(v1) /* likely */;
        }
        this->f0x1d0_64 = 0;
    }
    this->f0x28_32 = 0xffffffff;
    this->f0x50_32 = 0;
    return;
}
