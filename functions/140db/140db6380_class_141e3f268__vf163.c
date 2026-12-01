/* class_141e3f268::vf163 @ 0x140db6380
 * name: class_141e3f268::vf163 (vtable); C name class_141e3f268__vf163
 * 48 bytes, 4 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e3f268 (slot 163, overrides _purecall) [likely]
 * vtable slots:
 *   slot 163 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf163(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x140db6380 class_141e3f268__vf163 (48 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf163(struct class_141e3f268 *this, void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0xa8_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(a2 == NULL ? 24 : (uint64_t)a2 + 8);
        if (v2 != 0) {
            VCALL(v1, 28)(v1, v2, 24) /* likely */; return;
        }
    }
    return;
}
