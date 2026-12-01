/* class_141e1c868::vf7 @ 0x140d4b1e0
 * name: class_141e1c868::vf7 (vtable); C name class_141e1c868__vf7
 * 223 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4b24e sub_1402d3fe0
 *   0x140d4b28a (indirect)
 *   0x140d4b2a0 sub_140324820
 *   0x140d4b2b1 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e1c868 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1c868 vtable_141e1c868 [code]
 * interface:
 *   signature: void class_141e1c868__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1c868; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x40_64, f0x58_8, f0x59_8 */

// 0x140d4b1e0 class_141e1c868__vf7 (223 bytes)
// likely: that there is no result (heuristic)
void class_141e1c868__vf7(struct class_141e1c868 *this)
{
    void *v1;
    uint64_t v2;
    uint64_t local_78;
    uint8_t local_68[48];
    uint8_t local_38[16];
    uint8_t local_28[8];

    *(uint128_u *)local_68 = 0;
    *(uint128_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[32] = 0;
    *(uint128_u *)local_38 = 0;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)local_68 = this->f0x18_64;
    *(uint128_u *)&local_68[8] = *(uint128_u *)((void *)this + 32);
    *(uint128_u *)&local_68[24] = *(uint128_u *)((void *)this + 48);
    *(uint64_u *)&local_68[40] = this->f0x40_64;
    sub_1402d3fe0(local_38, (void *)this + 72);
    *(uint8_t *)local_28 = this->f0x58_8;
    *(uint8_t *)&local_28[1] = this->f0x59_8;
    v1 = (void *)this->f0x10_64;
    local_78 = 0;
    VCALL(v1, 69)(v1, 0, v1 + 2744, local_68, 0) /* likely */;
    *(uint64_u *)&local_38[8] = 0;
    v2 = *(uint64_u *)local_38;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
