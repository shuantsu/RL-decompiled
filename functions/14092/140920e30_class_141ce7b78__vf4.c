/* class_141ce7b78::vf4 @ 0x140920e30
 * name: class_141ce7b78::vf4 (vtable); C name class_141ce7b78__vf4
 * 149 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140920e49 (indirect)
 *   0x140920e55 (indirect)
 *   0x140920e66 (indirect)
 *   0x140920e8c (indirect)
 *   0x140920e99 sub_140412490
 *   0x140920eb3 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141ce7b78 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141ce7b78 vtable_141ce7b78 [code]
 * interface:
 *   signature: void class_141ce7b78__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce7b78; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct class_141ce82d0; /* likely: a class, its layout is in types.h */

// 0x140920e30 class_141ce7b78__vf4 (149 bytes)
// likely: that there is no result (heuristic)
void class_141ce7b78__vf4(struct class_141ce7b78 *this)
{
    struct class_141ce82d0 *v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct class_141ce82d0 *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = (void *)v1->vt->vf4__purecall(v1) /* likely */;
        if ((uint32_t)VCALL(v2, 1)(v2) /* likely */ != 0) {
            v3 = VCALL(v2, 1)(v2) /* likely */;
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 28)(v4, &shadow_0, (uint32_t)v3, v2, 1) /* likely */;
            sub_140412490((void *)this + 40, &shadow_0);
            v5 = shadow_0;
            if (v5 != 0) {
                v6 = *(ptr_u *)&g_1424f43b0;
                VCALL(v6, 228)(v6, v5) /* likely */;
            }
        }
    }
    return;
}
