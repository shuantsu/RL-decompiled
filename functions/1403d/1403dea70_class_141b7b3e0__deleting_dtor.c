/* class_141b7b3e0::~class_141b7b3e0 (deleting) @ 0x1403dea70
 * name: class_141b7b3e0::~class_141b7b3e0 (deleting) (vtable); C name class_141b7b3e0__deleting_dtor
 * 137 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1403dea9c void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1403deab5 sub_1417096b8
 *   0x1403deae1 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1403dea70: likely: the text leaves out a computation its likely facts hide: add at 0x1403deaa9 from shl at 0x1403deaa9 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1403deab5
 * globals:
 *   0x141b7b3e0 g_141b7b3e0 stored
 * class: class_141b7b3e0 (slot 0 * destructor of class_141b7b3e0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141b7b3e0 vtable_141b7b3e0 [code]
 * interface:
 *   signature: i64@rax class_141b7b3e0__deleting_dtor(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b3e0; /* likely: a class, its layout is in types.h */

// 0x1403dea70 class_141b7b3e0__deleting_dtor (137 bytes)
// likely: the result (heuristic)
void *class_141b7b3e0__deleting_dtor(struct class_141b7b3e0 *this, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint128_t v3;

    v1 = a2 & 1;
    if (((uint8_t)a2 & 2) == 0) {
        this->vt = (void *)&g_141b7b3e0;
        if (v1 != 0) {
            sub_14038f780();
        }
        return (void *)this;
    }
    v2 = (void *)this - 8;
    eh_vector_destructor_iterator(this, 8, *(uint64_u *)v2, Scaleform__AcquireInterface__dtor, /*out xmm0*/ &v3);
    if (v1 != 0) {
        sub_14038f780(v2, (*(uint64_u *)v2 << 3) + 8, v3);
    }
    return v2;
}
