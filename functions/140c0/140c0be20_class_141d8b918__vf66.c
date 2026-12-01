/* class_141d8b918::vf66 @ 0x140c0be20
 * name: class_141d8b918::vf66 (vtable); C name class_141d8b918__vf66
 * 171 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c0be63 sub_1403c7b60
 *   0x140c0bea3 sub_1403c7b60
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8b918 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 66 of 0x141d8b918 vtable_141d8b918 [code]
 * interface:
 *   signature: void class_141d8b918__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d8b918; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xd0_64, f0xd8_32 */

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

// 0x140c0be20 class_141d8b918__vf66 (171 bytes)
// likely: that there is no result (heuristic)
void class_141d8b918__vf66(struct class_141d8b918 *this, struct s_1402e5da0_0 *a2)
{
    uint64_t v1, v5;
    int32_t v2, v4, v6, v8;
    struct s_1403c7b60_1 *v3;
    struct s_1403c7b60_1 *v7;

    if ((int32_t)this->f0xc8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0xc0_64);
            if (v3 != NULL) {
                sub_1403c7b60(a2, v3);
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0xc8_32);
    }
    if ((int32_t)this->f0xd8_32 < 1) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5 + this->f0xd0_64);
        if (v7 != NULL) {
            sub_1403c7b60(a2, v7);
        }
        v8 = v6 + 1;
        v5 = v5 + 8;
        v6 = v8;
    } while (v6 < (int32_t)this->f0xd8_32);
    return;
}
