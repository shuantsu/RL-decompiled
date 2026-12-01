/* class_141c08f88::vf98 @ 0x140596dc0
 * name: class_141c08f88::vf98 (vtable); C name class_141c08f88__vf98
 * 93 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140596ddc sub_14094d270
 *   0x140596e0c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc4f0 g_1424fc4f0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c08f88 (slot 98, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 98 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 98 of 0x141ebdd50 vtable_141ebdd50 [code]
 *   slot 98 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: void class_141c08f88__vf98(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08f88; /* likely: a class, its layout is in types.h */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x140596dc0 class_141c08f88__vf98 (93 bytes)
// likely: that there is no result (heuristic)
void class_141c08f88__vf98(struct class_141c08f88 *this, uint64_t a2)
{
    struct s_14094d270_0 *v1;
    void *v2;
    uint64_t v3;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        if ((uint32_t)sub_14094d270(v1) != 0) {
            v2 = (void *)(uint64_t)this->vt;
            v3 = *(uint64_u *)&g_1424fc4f0;
            shadow_2 = a2;
            ((struct class_141c08f88_vtbl *)v2)->vf69(this, v3, (void *)this + 424, &shadow_2, 0) /* likely */;
        }
    }
    return;
}
