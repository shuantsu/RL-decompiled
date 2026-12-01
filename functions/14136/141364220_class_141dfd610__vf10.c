/* class_141dfd610::vf10 @ 0x141364220
 * name: class_141dfd610::vf10 (vtable); C name class_141dfd610__vf10
 * 118 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141364239 (indirect)
 *   0x141364245 sub_1413a5360
 *   0x141364252 EnterCriticalSection (import)
 *   0x141364260 (indirect)
 *   0x14136427b (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfd610 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141dfd610 vtable_141dfd610 [code]
 * interface:
 *   signature: void class_141dfd610__vf10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd610; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x38_32 */

struct s_141364220_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364220_32) == 8, "");

// 0x141364220 class_141dfd610__vf10 (118 bytes)
// likely: that there is no result (heuristic)
void class_141dfd610__vf10(struct class_141dfd610 *this)
{
    struct s_141364220_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_141364220_32 *)this->f0x28_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 3)(v1) /* likely */ == 6) {
            sub_1413a5360(this->f0x28_64);
        }
    }
    v2 = this->f0x20_64 + 24;
    EnterCriticalSection(v2) /* likely */;
    this->vt->vf11__purecall(this, 0) /* likely */;
    v3 = (struct s_141364220_32 *)this->f0x28_64;
    this->f0x38_32 = 3;
    if (v3 != NULL) {
        VCALL(v3, 24)(v3, 1) /* likely */;
    }
    LeaveCriticalSection(v2) /* likely */; return;
}
