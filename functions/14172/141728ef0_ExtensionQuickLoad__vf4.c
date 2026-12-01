/* ExtensionQuickLoad::vf4 @ 0x141728ef0
 * name: ExtensionQuickLoad::vf4 (vtable); C name ExtensionQuickLoad__vf4
 * 114 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141728f28 (indirect)
 *   0x141728f34 (indirect)
 *   0x141728f58 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x14206e9c0 "..\\..\\src\\ExtensionQuickLoad.cpp"
 *   0x14206ea70 "NxQuickLoad alreay initialized."
 * class: ExtensionQuickLoad (slot 4, overrides _purecall)
 * vtable slots:
 *   slot 4 of 0x14206e848 ExtensionQuickLoad [msvc]
 * interface:
 *   signature: i8@rax ExtensionQuickLoad__vf4(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionQuickLoad; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x141728ef0 ExtensionQuickLoad__vf4 (114 bytes)
// likely: the result (heuristic)
int8_t ExtensionQuickLoad__vf4(struct ExtensionQuickLoad *this, uint64_t a2, uint32_t a3)
{
    void *v1, *v2, *v3;

    if (a3 != 0x2080400) {
        return 0;
    }
    if (this->f0x10_64 != 0) {
        v1 = (void *)this->f0x18_64;
        if (v1 != NULL) {
            v2 = (void *)VCALL(v1, 34)(v1) /* likely */;
            v3 = (void *)VCALL(v2, 2)(v2) /* likely */;
            VCALL(v3, 0)(v3, 4, "NxQuickLoad alreay initialized.", "..\\..\\src\\ExtensionQuickLoad.cpp", 804) /* likely */;
            return 1;
        }
        this->f0x18_64 = a2;
        return 1;
    }
    return 0;
}
