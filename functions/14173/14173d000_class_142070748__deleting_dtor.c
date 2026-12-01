/* class_142070748::~class_142070748 (deleting) @ 0x14173d000
 * name: class_142070748::~class_142070748 (deleting) (vtable); C name class_142070748__deleting_dtor
 * 140 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x14173d053 sub_1417096b8
 *   0x14173d07e sub_1417096b8
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x14173d000: likely: the text leaves out a computation its likely facts hide: add at 0x14173d04f from shl at 0x14173d04b (a likely result or argument list); taken back: the likely argument lists of the calls at 0x14173d053
 * globals:
 *   0x142070748 g_142070748 stored
 * class: class_142070748 (slot 1 * destructor of class_142070748 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x142070748 vtable_142070748 [code]
 * interface:
 *   signature: i64@rax class_142070748__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070748; /* likely: a class, its layout is in types.h */

// 0x14173d000 class_142070748__deleting_dtor (140 bytes)
// likely: the result (heuristic)
void *class_142070748__deleting_dtor(struct class_142070748 *this, uint8_t a2)
{
    uint64_t r9; // = r9 at entry
    uint128_t xmm0; // = xmm0 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    void *v1, *v3;
    uint64_t v2, v4;

    if ((a2 & 2) == 0) {
        this->vt = (void *)&g_142070748;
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
            *(ptr_u *)v3 = (void *)&g_142070748;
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
