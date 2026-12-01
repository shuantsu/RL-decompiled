/* class_141ccc040::vf99 @ 0x140864430
 * name: class_141ccc040::vf99 (vtable); C name class_141ccc040__vf99
 * 162 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140864451 (indirect)
 *   0x1408644c1 sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141ccc040 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 99 of 0x141ccc040 vtable_141ccc040 [code]
 *   slot 99 of 0x141ccc530 vtable_141ccc530 [code]
 *   slot 99 of 0x141ccc898 vtable_141ccc898 [code]
 * interface:
 *   signature: void class_141ccc040__vf99(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ccc040; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

// 0x140864430 class_141ccc040__vf99 (162 bytes)
// likely: that there is no result (heuristic)
void class_141ccc040__vf99(struct class_141ccc040 *this)
{
    int32_t v1, v4, v5, v8;
    void *v2;
    uint64_t v3, v6;
    uint32_t v7;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    this->vt->vf105(this, &local_18) /* likely */;
    v1 = *(uint32_u *)local_10;
    v2 = (void *)local_18;
    if (v1 >= 1) {
        v3 = 0;
        v4 = 0;
        v5 = v1;
        do {
            v6 = this->f0x100_64 + (int64_t)*(int32_u *)(v2 + v3) * 72 + 32;
            v7 = *(uint32_u *)v6;
            if (((uint8_t)v7 & 2) == 0 && (((uint8_t)v7 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
                *(uint32_u *)v6 = v7 | 1;
                v5 = *(uint32_u *)local_10;
                v2 = (void *)local_18;
            }
            v8 = v4 + 1;
            v3 = v3 + 4;
            v4 = v8;
        } while (v4 < v5);
    }
    *(uint64_u *)local_10 = 0;
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
