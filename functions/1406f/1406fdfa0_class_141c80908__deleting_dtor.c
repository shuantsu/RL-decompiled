/* class_141c80908::~class_141c80908 (deleting) @ 0x1406fdfa0
 * name: class_141c80908::~class_141c80908 (deleting) (vtable); C name class_141c80908__deleting_dtor
 * 132 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fdfc8 sub_1406fc510
 *   0x1406fdffd free (import)
 *   0x1406fe011 sub_1417096b8
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c80908 g_141c80908 stored
 *   0x141c80988 g_141c80988 stored
 * class: class_141c80908 (slot 0 * destructor of class_141c80908 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141c80908 vtable_141c80908 [code]
 * interface:
 *   signature: i64@rax class_141c80908__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c80908; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64, f0x28_64 */

// 0x1406fdfa0 class_141c80908__deleting_dtor (132 bytes)
// likely: the result (heuristic)
struct class_141c80908 *class_141c80908__deleting_dtor(struct class_141c80908 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    this->vt = (void *)&g_141c80908;
    this->f0x8_64 = (uint64_t)&g_141c80988;
    sub_1406fc510((void *)this + 64);
    v1 = this->f0x20_64;
    v2 = this->f0x28_64;
    v3 = this->f0x18_64 < v1 ? this->f0x18_64 : v1;
    v4 = (void *)(v2 + v3);
    while (v3 != 0) {
        v4 = v4 - 1;
        *(uint8_t *)v4 = 0;
        v3 = v3 - 1;
    }
    free(v2, v4) /* likely */;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
