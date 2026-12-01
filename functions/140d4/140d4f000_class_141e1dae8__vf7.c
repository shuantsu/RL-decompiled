/* class_141e1dae8::vf7 @ 0x140d4f000
 * name: class_141e1dae8::vf7 (vtable); C name class_141e1dae8__vf7
 * 298 bytes, 13 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4f055 sub_140324c10
 *   0x140d4f084 sub_140d13a00
 *   0x140d4f0c7 (indirect)
 *   0x140d4f0e8 sub_140d15c70
 *   0x140d4f109 sub_140324820
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250e240 g_14250e240 read 8
 * class: class_141e1dae8 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1dae8 vtable_141e1dae8 [code]
 * interface:
 *   signature: void class_141e1dae8__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1dae8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_32 */

// 0x140d4f000 class_141e1dae8__vf7 (298 bytes)
// likely: that there is no result (heuristic)
void class_141e1dae8__vf7(struct class_141e1dae8 *this)
{
    void *v1;
    uint32_t v2, v6;
    int32_t v3, v5, v7, v9, v10, v11;
    uint64_t v4, v8, v12, v13, v14;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t local_18;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0x28_32;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    if ((void *)&local_28 != &this->f0x18_64) {
        v3 = this->f0x20_32;
        *(uint32_u *)local_20 = 0;
        if (v3 >= 1) {
            *(uint32_u *)&local_20[4] = v3;
            v4 = sub_140324c10(0, (uint32_t)(v3 * 208), 8) /* likely */;
            local_28 = v4;
            v5 = this->f0x20_32;
            if (v5 < 1) {
                v6 = v5;
            } else {
                v7 = 0;
                for (;;) {
                    v8 = (int64_t)v7 * 208;
                    sub_140d13a00(v8 + v4, this->f0x18_64 + v8);
                    v9 = v7 + 1;
                    v10 = this->f0x20_32;
                    if (v9 >= v10) {
                        v6 = v10;
                        break;
                    }
                    v7 = v9;
                    v4 = local_28;
                }
            }
            *(uint32_u *)local_20 = v6;
        }
    }
    local_18 = v2 != 0;
    VCALL(v1, 69)(v1, *(uint64_u *)&g_14250e240, v1 + 264, &local_28, 0) /* likely */;
    v11 = *(uint32_u *)local_20;
    if (v11 >= 1) {
        v12 = 0;
        v13 = (uint32_t)v11;
        do {
            sub_140d15c70(local_28 + v12);
            v12 = v12 + 208;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    *(uint64_u *)local_20 = 0;
    v14 = local_28;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
