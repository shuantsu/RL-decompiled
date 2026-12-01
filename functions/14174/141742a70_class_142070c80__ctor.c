/* class_142070c80::class_142070c80 @ 0x141742a70
 * name: class_142070c80::class_142070c80 (vtable); C name class_142070c80__ctor
 * 79 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141742a9d sub_1417429d0
 *   0x141742aaf (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142070c80 g_142070c80 stored
 *   0x142070c88 g_142070c88 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142070c80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142070c80__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070c80; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x70_64 */

// 0x141742a70 class_142070c80__ctor (79 bytes)
// likely: the result (heuristic)
struct class_142070c80 *class_142070c80__ctor(struct class_142070c80 *this, void *a2)
{
    void *v1;

    this->f0x8_32 = 1;
    this->f0x18_64 = (uint64_t)a2;
    this->vt = (void *)&g_142070c80;
    this->class_142070c78_base.vt = (void *)&g_142070c88;
    sub_1417429d0((void *)this + 32);
    v1 = *(ptr_u *)&g_14251f348;
    this->f0x70_64 = VCALL(v1, 15)(v1, this) /* likely */;
    return this;
}
