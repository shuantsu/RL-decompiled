/* class_142054688::vf21 @ 0x14162eeb0
 * name: class_142054688::vf21 (vtable); C name class_142054688__vf21
 * 127 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162eed1 sub_141632de0
 *   0x14162eee8 sub_141576ba0
 *   0x14162ef16 (indirect)
 *   0x14162ef24 sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142054688 (slot 21, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 21 of 0x142054688 vtable_142054688 [code]
 * interface:
 *   signature: void class_142054688__vf21(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054688; /* likely: a class, its layout is in types.h */

struct s_14161bd80_1; /* likely: accessed elsewhere (types.h) */

// 0x14162eeb0 class_142054688__vf21 (127 bytes)
// likely: that there is no result (heuristic)
void class_142054688__vf21(struct class_142054688 *this, struct s_14161bd80_1 *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1, v3;
    void *v2, *v4;
    uint32_t local_28;
    uint64_t local_20;

    local_28 = 0;
    local_20 = 0;
    sub_141632de0(this, a2, &local_28, a3, a4);
    if (a5 == 0) {
        sub_141576ba0(this, &local_28);
    }
    v1 = local_28;
    if ((uint8_t)(v1 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v1 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v2 = (void *)local_20;
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v3 - 1;
        if (v3 == 1) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2) /* likely */;
            return;
        }
    }
    return;
}
