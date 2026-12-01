/* class_141edfcd0::~class_141edfcd0 (deleting) (2) @ 0x140eadae0
 * name: class_141edfcd0::~class_141edfcd0 (deleting) (2) (vtable); C name class_141edfcd0__deleting_dtor_2
 * 123 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eadaf8 sub_1402d35a0
 *   0x140eadb0c sub_140324820
 *   0x140eadb2c sub_140324820
 *   0x140eadb43 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edfcd0 g_141edfcd0 stored
 * destructor of class_141edfcd0 (deleting) [likely: installs, frees, returns-this]
 * interface:
 *   signature: i64@rax class_141edfcd0__deleting_dtor_2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edfcd0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x140eadae0 class_141edfcd0__deleting_dtor_2 (123 bytes)
// likely: the result (heuristic)
struct class_141edfcd0 *class_141edfcd0__deleting_dtor_2(struct class_141edfcd0 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3;

    sub_1402d35a0((void *)this + 64);
    *(uint64_u *)((void *)this + 56) = 0;
    v1 = (void *)this + 48;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    this->vt = (void *)&g_141edfcd0;
    this->f0x18_64 = 0;
    v3 = this->f0x10_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x10_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
