/* class_141cc8bc0::vf99 @ 0x1408636b0
 * name: class_141cc8bc0::vf99 (vtable); C name class_141cc8bc0__vf99
 * 195 bytes, 14 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408636de sub_1408537a0
 *   0x140863767 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb1fd0 u"Bool"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cc8bc0 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc8bc0 vtable_141cc8bc0 [code]
 * interface:
 *   signature: void class_141cc8bc0__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc8bc0; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x140_32 */

// 0x1408636b0 class_141cc8bc0__vf99 (195 bytes)
// likely: that there is no result (heuristic)
void class_141cc8bc0__vf99(struct class_141cc8bc0 *this)
{
    void *v1, *v4;
    int32_t v2;
    uint32_t v3, v6, v7, v9;
    uint64_t v5, v8;
    uint64_t local_18;
    uint8_t local_10[8];

    this->f0x140_32 = this->f0x140_32 | 1;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1408537a0(this, &local_18, u"Bool");
    v1 = (void *)local_18;
    v2 = *(uint32_u *)local_10;
    if (v2 >= 1) {
        v3 = this->f0x140_32;
        v4 = v1;
        v5 = (uint32_t)v2;
        do {
            if (((uint8_t)v3 & 1) == 0 || *(uint32_u *)*(uint64_u *)v4 == 0) {
                v6 = 0;
            } else {
                v6 = 1;
            }
            v7 = (v3 & 0xfffffffe) | v6;
            this->f0x140_32 = v7;
            v3 = v7;
            v4 = v4 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v8 = this->f0x100_64 + (uint64_t)(~this->f0x140_32 & 1) * 72 + 32;
    v9 = *(uint32_u *)v8;
    if (((uint8_t)v9 & 2) == 0 && (((uint8_t)v9 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v8 = v9 | 1;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
