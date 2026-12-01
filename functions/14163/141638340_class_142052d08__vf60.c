/* class_142052d08::vf60 @ 0x141638340
 * name: class_142052d08::vf60 (vtable); C name class_142052d08__vf60
 * 106 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141638350 sub_1413d2660
 *   0x14163835f sub_14145e190
 *   0x141638367 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14163837b (indirect)
 *   0x14163838d sub_14135f720
 * tail calls:
 *   class_142011168::vf60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142052d08 (slot 60, overrides class_142011168::vf60) [likely]
 * vtable slots:
 *   slot 60 of 0x142052d08 vtable_142052d08 [code]
 * interface:
 *   signature: void class_142052d08__vf60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052d08; /* likely: a class, its layout is in types.h; fields used here: f0x110_64, f0x118_64 */

struct s_1413d2660_0; /* likely: accessed elsewhere (types.h) */

struct s_141638340_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638340_32) == 8, "");

// 0x141638340 class_142052d08__vf60 (106 bytes)
// likely: that there is no result (heuristic)
void class_142052d08__vf60(struct class_142052d08 *this)
{
    struct s_141638340_32 *v1, *v2;

    sub_1413d2660(this->f0x118_64);
    sub_14145e190((void *)this + 216, this);
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_141638340_32 *)this->f0x110_64;
    if (v1 != NULL) {
        VCALL(v1, 60)(v1) /* likely */;
    }
    v2 = (struct s_141638340_32 *)this->f0x110_64;
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    this->f0x110_64 = 0;
    class_142011168__vf60((struct class_142011168 *)this); return;
}
