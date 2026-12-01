/* class_142081468::vf0 @ 0x141812e20
 * name: class_142081468::vf0 (vtable); C name class_142081468__vf0
 * 169 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141812e6c (indirect)
 *   0x141812e9f (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142081468 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142081468 vtable_142081468 [code]
 * interface:
 *   signature: void class_142081468__vf0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081468; /* likely: a class, its layout is in types.h */

// 0x141812e20 class_142081468__vf0 (169 bytes)
// likely: that there is no result (heuristic)
void class_142081468__vf0(struct class_142081468 *this, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v6, v7;
    void *v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (v3 != 0) {
        v4 = v3;
        do {
            this->vt->vf2(this, a2, v2) /* likely */;
            v2 = v2 + 24;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (v1 == 0) {
        return;
    }
    v5 = a4;
    v6 = v1;
    do {
        if (a4 == NULL) {
            v7 = 0;
        } else {
            v7 = *(uint64_u *)v5;
        }
        this->vt->vf1(this, a2, a3, v7) /* likely */;
        v5 = v5 + 8;
        a3 = a3 + 24;
        v6 = v6 - 1;
    } while (v6 != 0);
    return;
}
