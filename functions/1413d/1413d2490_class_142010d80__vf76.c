/* class_142010d80::vf76 @ 0x1413d2490
 * name: class_142010d80::vf76 (vtable); C name class_142010d80__vf76
 * 80 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d24ae sub_1413d2660
 *   0x1413d24b9 sub_1413900b0
 *   0x1413d24c9 sub_14138dd10
 * tail calls:
 *   class_142010a78::vf76
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010d80 (slot 76, overrides class_142010a78::vf76; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 76 of 0x142010d80 vtable_142010d80 [code]
 *   slot 76 of 0x142011168 vtable_142011168 [code]
 *   slot 76 of 0x142052d08 vtable_142052d08 [code]
 *   slot 76 of 0x142053880 vtable_142053880 [code]
 *   slot 76 of 0x142053f30 vtable_142053f30 [code]
 * interface:
 *   signature: void class_142010d80__vf76(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x6a_16 */

struct s_1413d2490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14138dd10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2490_32) == 24, "");

struct s_14138dd10_0; /* likely: accessed elsewhere (types.h) */

// 0x1413d2490 class_142010d80__vf76 (80 bytes)
// likely: that there is no result (heuristic)
void class_142010d80__vf76(struct class_142010d80 *this)
{
    struct s_14138dd10_0 *v1;

    this->f0x6a_16 = this->f0x6a_16 | 0x1000;
    v1 = *(ptr_u *)(this->f0x20_64 + 16);
    sub_1413d2660(this);
    sub_1413900b0(v1, this);
    if (v1 != NULL) {
        sub_14138dd10(v1, this);
    }
    class_142010a78__vf76((struct class_142010a78 *)this); return;
}
