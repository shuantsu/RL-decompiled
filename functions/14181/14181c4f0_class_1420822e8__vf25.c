/* class_1420822e8::vf25 @ 0x14181c4f0
 * name: class_1420822e8::vf25 (vtable); C name class_1420822e8__vf25
 * 173 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181c521 (indirect)
 *   0x14181c532 (indirect)
 *   0x14181c55f (indirect)
 *   0x14181c56d (indirect)
 *   0x14181c57f __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_1420822e8 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: void class_1420822e8__vf25(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420822e8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x14181c4f0 class_1420822e8__vf25 (173 bytes)
// likely: that there is no result (heuristic)
void class_1420822e8__vf25(struct class_1420822e8 *this, uint32_t a2)
{
    void *v1, *v4;
    struct class_14207a490 *v2;
    uint32_t v3, v5;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;

    v1 = (void *)(uint64_t)this->vt;
    this->f0x70_32 = a2;
    v2 = (struct class_14207a490 *)((struct class_1420822e8_vtbl *)v1)->vf33(this) /* likely */;
    if ((uint32_t)v2->vt->vf171(v2) /* likely */ != 0) {
        v3 = 0;
        for (;;) {
            v4 = (void *)(uint64_t)v2->vt;
            local_68 = 143;
            local_60 = (uint64_t)this;
            local_58 = a2;
            ((struct class_14207a490_vtbl *)v4)->vf172(v2, &local_68, v3) /* likely */;
            v5 = v3 + 1;
            if (v5 != (uint32_t)v2->vt->vf171(v2) /* likely */) {
                v3 = v5;
            } else {
                break;
            }
        }
    }
    return;
}
