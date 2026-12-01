/* class_141b8dc40::class_141b8dc40 (4) @ 0x1407280f0
 * name: class_141b8dc40::class_141b8dc40 (4) (vtable); C name class_141b8dc40__ctor_4
 * 120 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072810a class_141b72ed8::class_141b72ed8 (2)
 *   0x14072813c sub_140324c10
 *   0x14072814f sub_1406d2ec0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8dc40 g_141b8dc40 stored
 * constructor candidate of class_141b8dc40 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b8dc40__ctor_4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8dc40; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64 */

struct s_1406d2ec0_1; /* likely: accessed elsewhere (types.h) */

// 0x1407280f0 class_141b8dc40__ctor_4 (120 bytes)
// likely: the result (heuristic)
struct class_141b8dc40 *class_141b8dc40__ctor_4(struct class_141b8dc40 *this, struct s_1406d2ec0_1 *a2)
{
    uint64_t v1;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b8dc40;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        this->f0x60_64 = sub_140324c10(v1, 0, 8) /* likely */;
    }
    this->f0x70_64 = (uint64_t)this;
    sub_1406d2ec0((void *)this + 120, a2);
    return this;
}
