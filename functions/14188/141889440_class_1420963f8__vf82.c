/* class_1420963f8::vf82 @ 0x141889440
 * name: class_1420963f8::vf82 (vtable); C name class_1420963f8__vf82
 * 73 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188945a (indirect)
 *   0x141889469 (indirect)
 * tail calls:
 *   sub_1417dec70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420963f8 (slot 82, overrides _purecall) [likely]
 * vtable slots:
 *   slot 82 of 0x1420963f8 vtable_1420963f8 [code]
 * interface:
 *   signature: void class_1420963f8__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420963f8; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x1d8_64 */

struct s_1417dec70_0; /* likely: accessed elsewhere (types.h) */

// 0x141889440 class_1420963f8__vf82 (73 bytes)
// likely: that there is no result (heuristic)
void class_1420963f8__vf82(struct class_1420963f8 *this, void *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    this->f0x1d8_64 = (uint64_t)a2;
    v1 = VCALL(a2, 13)(a2) /* likely */;
    v2 = (void *)this->f0x1d8_64;
    v3 = (uint32_t)VCALL(v2, 12)(v2) /* likely */;
    sub_1417dec70(this->f0x180_64, v3 < (uint32_t)v1 ? (uint32_t)v1 : v3); return;
}
