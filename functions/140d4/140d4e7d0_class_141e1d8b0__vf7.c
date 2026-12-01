/* class_141e1d8b0::vf7 @ 0x140d4e7d0
 * name: class_141e1d8b0::vf7 (vtable); C name class_141e1d8b0__vf7
 * 172 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4e7e5 sub_140d1a200
 *   0x140d4e819 sub_140324c10
 *   0x140d4e839 memcpy (import)
 *   0x140d4e852 sub_140d1f0a0
 *   0x140d4e86b sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e1d8b0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1d8b0 vtable_141e1d8b0 [code]
 * interface:
 *   signature: void class_141e1d8b0__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1d8b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32 */

struct s_140d1f0a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d4e7d0 class_141e1d8b0__vf7 (172 bytes)
// likely: that there is no result (heuristic)
void class_141e1d8b0__vf7(struct class_141e1d8b0 *this)
{
    struct s_140d1f0a0_0 *v1;
    int32_t v2, v3;
    uint64_t v4, v5;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140d1a200(&local_18, this->f0x20_32);
    v1 = (struct s_140d1f0a0_0 *)this->f0x10_64;
    shadow_0 = (uint64_t)&local_28;
    local_28 = 0;
    v2 = *(uint32_u *)local_10;
    local_20 = v2;
    local_1c = v2;
    if (v2 < 1) {
        v3 = v2;
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_28 = v4;
        v3 = local_20;
    }
    if (v3 != 0) {
        memcpy(v4, local_18, (int64_t)v3 << 1) /* likely */;
    }
    sub_140d1f0a0(v1, this->f0x20_32 == 0, this->f0x18_64, &local_28);
    *(uint64_u *)local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
