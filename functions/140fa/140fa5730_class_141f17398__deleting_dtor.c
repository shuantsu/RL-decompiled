/* class_141f17398::~class_141f17398 (deleting) @ 0x140fa5730
 * name: class_141f17398::~class_141f17398 (deleting) (vtable); C name class_141f17398__deleting_dtor
 * 140 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140fa5783 sub_1417096b8
 *   0x140fa57ae sub_1417096b8
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140fa5730: likely: the text leaves out a computation its likely facts hide: add at 0x140fa577f from shl at 0x140fa577b (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140fa5783
 * globals:
 *   0x141f17398 g_141f17398 stored
 * class: class_141f17398 (slot 1 * destructor of class_141f17398 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141f17398 vtable_141f17398 [code]
 * interface:
 *   signature: i64@rax class_141f17398__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17398; /* likely: a class, its layout is in types.h */

// 0x140fa5730 class_141f17398__deleting_dtor (140 bytes)
// likely: the result (heuristic)
void *class_141f17398__deleting_dtor(struct class_141f17398 *this, uint8_t a2)
{
    uint64_t r9; // = r9 at entry
    uint128_t xmm0; // = xmm0 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    void *v1, *v3;
    uint64_t v2, v4;

    if ((a2 & 2) == 0) {
        this->vt = (void *)&g_141f17398;
        if ((a2 & 1) != 0) {
            sub_14038f780();
        }
        return (void *)this;
    }
    v1 = (void *)this - 8;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        v3 = (void *)this + (v2 << 5);
        for (;;) {
            v3 = v3 - 32;
            *(ptr_u *)v3 = (void *)&g_141f17398;
            v4 = v2 - 1;
            if (v2 != 1) {
                v2 = v4;
            } else {
                v2 = v4;
                break;
            }
        }
    }
    if ((a2 & 1) != 0) {
        sub_14038f780(v1, (*(uint64_u *)v1 << 5) + 8, v2, r9, xmm0, xmm1, xmm2, xmm3);
    }
    return v1;
}
