/* class_14200d2d0::class_14200d2d0 @ 0x141392ac0
 * name: class_14200d2d0::class_14200d2d0 (vtable); C name class_14200d2d0__ctor
 * 136 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141392b00 (indirect)
 *   0x141392b1c sub_1413741b0
 *   0x141392b35 sub_141374610
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d308 "gfxfontlib.swf"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d2d0 g_14200d2d0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200d2d0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200d2d0__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d2d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64 */

struct s_141392ac0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141392ac0_32) == 24, "");

// 0x141392ac0 class_14200d2d0__ctor (136 bytes)
// likely: the result (heuristic)
struct class_14200d2d0 *class_14200d2d0__ctor(struct class_14200d2d0 *this)
{
    void *v1;
    struct s_141392ac0_32 *v2;

    this->f0x10_32 = 17;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200d2d0;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct s_141392ac0_32 *)VCALL(v1, 10)(v1, 32, 0) /* likely */;
    if (v2 != NULL) {
        v2->f0x0_64 = 0;
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        sub_1413741b0((void *)v2 + 24);
    }
    this->f0x18_64 = (uint64_t)v2;
    sub_141374610((void *)v2 + 24, "gfxfontlib.swf");
    return this;
}
