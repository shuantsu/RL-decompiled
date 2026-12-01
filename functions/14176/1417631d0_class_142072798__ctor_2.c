/* class_142072798::class_142072798 (2) @ 0x1417631d0
 * name: class_142072798::class_142072798 (2) (vtable); C name class_142072798__ctor_2
 * 123 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176321b sub_141763c50
 *   0x141763230 memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142072798 g_142072798 stored
 * constructor candidate of class_142072798 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142072798__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142072798; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x6c_32, f0x70_64, f0x78_64 */

struct s_1417631d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417631d0_1) == 128, "");

// 0x1417631d0 class_142072798__ctor_2 (123 bytes)
// likely: the result (heuristic)
struct class_142072798 *class_142072798__ctor_2(struct class_142072798 *this, struct s_1417631d0_1 *a2)
{
    this->f0x8_32 = 0x7f7fffff;
    this->f0xc_32 = 0x7f7fffff;
    this->f0x10_32 = 0x7f7fffff;
    this->vt = (void *)&g_142072798;
    this->f0x14_32 = 0xff7fffff;
    this->f0x18_32 = 0xff7fffff;
    this->f0x1c_32 = 0xff7fffff;
    sub_141763c50(this, a2->f0x5c_32, (void *)a2 + 8);
    memcpy(this->f0x70_64, a2->f0x70_64, (uint64_t)this->f0x6c_32 << 2) /* likely */;
    this->f0x78_64 = a2->f0x78_64;
    return this;
}
