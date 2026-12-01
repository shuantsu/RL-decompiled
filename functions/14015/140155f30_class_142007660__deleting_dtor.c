/* class_142007660::~class_142007660 (deleting) @ 0x140155f30
 * name: class_142007660::~class_142007660 (deleting) (vtable); C name class_142007660__deleting_dtor
 * 75 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140155f80
 * calls:
 *   0x140155f5e CryptReleaseContext (import)
 *   0x140155f6b sub_14038f780
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142007660 g_142007660 stored
 * class: class_142007660 (slot 0 * destructor of class_142007660 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x142007660 vtable_142007660 [code]
 * interface:
 *   signature: i64@rax class_142007660__deleting_dtor(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142007660; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140155f30 class_142007660__deleting_dtor (75 bytes)
// likely: the result (heuristic)
struct class_142007660 *class_142007660__deleting_dtor(struct class_142007660 *this, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142007660;
    v1 = this->f0x8_64;
    if (v1 != 0) {
        CryptReleaseContext(v1, 0) /* likely */;
    }
    if (a2 != 0) {
        sub_14038f780();
    }
    return this;
}
