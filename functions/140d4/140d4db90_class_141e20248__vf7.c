/* class_141e20248::vf7 @ 0x140d4db90
 * name: class_141e20248::vf7 (vtable); C name class_141e20248__vf7
 * 241 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4dbe0 sub_140b65e20
 *   0x140d4dc38 sub_140467610
 *   0x140d4dc49 sub_140c46840
 *   0x140d4dc62 sub_140324820
 *   0x140d4dc73 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1425097b8 g_1425097b8 read 1
 * class: class_141e20248 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e20248 vtable_141e20248 [code]
 * interface:
 *   signature: void class_141e20248__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e20248; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d4db90 class_141e20248__vf7 (241 bytes)
// likely: that there is no result (heuristic)
void class_141e20248__vf7(struct class_141e20248 *this)
{
    struct s_140467610_0 *v1;
    uint64_t v2;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint128_u *)local_68 = 0;
    local_58 = 0;
    local_48 = 0;
    *(uint128_u *)local_38 = 0;
    *(uint128_u *)local_28 = 0;
    *(uint128_u *)local_78 = 0;
    *(uint64_u *)local_78 = this->f0x20_64;
    sub_140b65e20(local_78);
    *(uint128_u *)local_68 = 0;
    local_58 = 0;
    local_48 = 0;
    *(uint128_u *)local_38 = 0;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)local_68 = this->f0x18_64;
    *(uint8_t *)local_28 = *(uint8_t *)&g_1425097b8;
    *(uint32_u *)&local_28[8] = 0;
    v1 = (struct s_140467610_0 *)sub_140467610(local_88, this->f0x10_64 + 240);
    sub_140c46840(this->f0x10_64, v1, local_78) /* likely */;
    *(uint64_u *)&local_38[8] = 0;
    v2 = *(uint64_u *)local_38;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
