/* class_14205a5d0::vf9 @ 0x1416bf030
 * name: class_14205a5d0::vf9 (vtable); C name class_14205a5d0__vf9
 * 169 bytes, 13 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bf0c3 ActivateKeyboardLayout (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14205a5d0 (slot 9, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 9 of 0x14205a5d0 vtable_14205a5d0 [code]
 * interface:
 *   signature: void class_14205a5d0__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a5d0; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x90_64, f0x180_64 */

// 0x1416bf030 class_14205a5d0__vf9 (169 bytes)
// likely: that there is no result (heuristic)
void class_14205a5d0__vf9(struct class_14205a5d0 *this, uint64_t a2)
{
    uint32_t v1, v10;
    void *v2, *v5;
    uint64_t v3, v4, v6, v9;
    uint8_t v7;
    bool v8;

    v1 = this->f0x80_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x90_64;
    v3 = 0;
    do {
        v4 = ((uint64_t)(uint32_t)v3 << 5) + (uint64_t)v2;
        v5 = *(ptr_u *)v4;
        v6 = a2 - (uint64_t)v5;
        do {
            v7 = *(uint8_t *)(v5 + v6);
            v8 = *(uint8_t *)v5 != v7;
            if (v8) break;
            v5 = v5 + 1;
        } while (v7 != 0);
        if (v8) goto continue_1416bf090;
        if (*(uint64_u *)(v4 + 24) == 0) goto continue_1416bf090;
        if ((uint32_t)v3 != -1) {
            v9 = *(uint64_u *)(v2 + ((int64_t)(int32_t)v3 << 5) + 24);
            this->f0x180_64 = v9;
            ActivateKeyboardLayout(v9, 0, v3, v6) /* likely */;
        }
        return;
    continue_1416bf090:
        v10 = (uint32_t)v3 + 1;
        v3 = v10;
    } while (v10 < v1);
    return;
}
