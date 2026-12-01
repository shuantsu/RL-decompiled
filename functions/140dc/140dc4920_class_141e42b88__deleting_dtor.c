/* class_141e42b88::~class_141e42b88 (deleting) @ 0x140dc4920
 * name: class_141e42b88::~class_141e42b88 (deleting) (vtable); C name class_141e42b88__deleting_dtor
 * 88 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc4940 sub_140324820
 *   0x140dc4965 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd5a80 g_141bd5a80 stored
 * class: class_141e42b88 (slot 1 * destructor of class_141e42b88 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141e42b88 vtable_141e42b88 [code]
 *   slot 1 of 0x141e42c20 vtable_141e42c20 [code]
 *   slot 1 of 0x141e42ce8 vtable_141e42ce8 [code]
 *   slot 1 of 0x141e42d50 vtable_141e42d50 [code]
 *   slot 1 of 0x141e42df8 vtable_141e42df8 [code]
 *   slot 1 of 0x141e42ec8 vtable_141e42ec8 [code]
 *   slot 1 of 0x141e42f48 vtable_141e42f48 [code]
 *   slot 1 of 0x141e43070 vtable_141e43070 [code]
 *   slot 1 of 0x141e43120 vtable_141e43120 [code]
 * interface:
 *   signature: i64@rax class_141e42b88__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e42b88; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x140dc4920 class_141e42b88__deleting_dtor (88 bytes)
// likely: the result (heuristic)
struct class_141e42b88 *class_141e42b88__deleting_dtor(struct class_141e42b88 *this, uint8_t a2)
{
    uint64_t v1;

    this->f0x18_64 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x10_64 = 0;
    }
    this->vt = (void *)&g_141bd5a80;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
