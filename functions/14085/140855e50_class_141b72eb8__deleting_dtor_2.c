/* class_141b72eb8::~class_141b72eb8 (deleting) @ 0x140855e50
 * name: class_141b72eb8::~class_141b72eb8 (deleting) (vtable); C name class_141b72eb8__deleting_dtor_2
 * 106 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140855e81 sub_140324820
 *   0x140855ea2 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141b72eb8 g_141b72eb8 stored
 * destructor of class_141b72eb8 (deleting) [likely: installs, frees, returns-this]
 * interface:
 *   signature: i64@rax class_141b72eb8__deleting_dtor_2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b72eb8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x60_64, f0x68_64 */

// 0x140855e50 class_141b72eb8__deleting_dtor_2 (106 bytes)
// likely: the result (heuristic)
struct class_141b72eb8 *class_141b72eb8__deleting_dtor_2(struct class_141b72eb8 *this, uint8_t a2)
{
    uint64_t v1;

    this->f0x30_64 = 0;
    this->vt = (void *)&g_141b72eb8;
    this->f0x68_64 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x60_64 = 0;
    }
    this->vt = (void *)&g_141a68160;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
