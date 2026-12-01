/* class_141e4b820::~class_141e4b820 (deleting) @ 0x140ddba40
 * name: class_141e4b820::~class_141e4b820 (deleting) (vtable); C name class_141e4b820__deleting_dtor
 * 124 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddba58 sub_14032b9b0
 *   0x140ddba6d sub_140324820
 *   0x140ddba7e sub_140548120
 *   0x140ddba91 class_141e4b7b8::~class_141e4b7b8
 *   0x140ddbaa4 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141beffe0 g_141beffe0 stored
 * class: class_141e4b820 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141e4b820 vtable_141e4b820 [code]
 *   slot 0 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 * interface:
 *   signature: i64@rax class_141e4b820__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b820; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x68_64, f0x70_32 */

// 0x140ddba40 class_141e4b820__deleting_dtor (124 bytes)
// likely: the result (heuristic)
struct class_141e4b820 *class_141e4b820__deleting_dtor(struct class_141e4b820 *this, uint8_t a2)
{
    uint64_t v1;

    sub_14032b9b0((void *)this + 120);
    this->f0x70_32 = 0;
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x68_64 = 0;
    }
    sub_140548120((void *)this + 40);
    this->f0x8_64 = (uint64_t)&g_141beffe0;
    class_141e4b7b8__dtor((struct class_141e4b7b8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
