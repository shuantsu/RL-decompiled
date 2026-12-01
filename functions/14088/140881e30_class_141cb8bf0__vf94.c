/* class_141cb8bf0::vf94 @ 0x140881e30
 * name: class_141cb8bf0::vf94 (vtable); C name class_141cb8bf0__vf94
 * 249 bytes, 8 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140881e64 sub_140871ff0
 *   0x140881e93 sub_140324c10
 *   0x140881ec6 sub_1402d7bd0
 *   0x140881eee sub_140324c10
 *   0x140881f0e memset (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cb8bf0 (slot 94, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 94 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 * interface:
 *   signature: void class_141cb8bf0__vf94(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb8bf0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x168_64, f0x170_32, f0x174_32, f0x180_32 */

struct s_140871ff0_0; /* likely: accessed elsewhere (types.h) */

// 0x140881e30 class_141cb8bf0__vf94 (249 bytes)
// likely: that there is no result (heuristic)
void class_141cb8bf0__vf94(struct class_141cb8bf0 *this)
{
    int32_t v1, v3, v4, v5, v6;
    uint64_t v2, v7, v8;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    sub_140871ff0(this->f0x68_64, this, (void *)this + 376, 0);
    v1 = this->f0x174_32;
    this->f0x170_32 = 0;
    if (v1 <= -1) {
        this->f0x174_32 = 0;
        v2 = this->f0x168_64;
        if (v2 != 0) {
            this->f0x168_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = this->f0x180_32;
    v4 = this->f0x170_32;
    v5 = v4 + v3;
    this->f0x170_32 = v5;
    v6 = this->f0x174_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 4);
        this->f0x174_32 = v7;
        v8 = this->f0x168_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            this->f0x168_64 = sub_140324c10(v8, (uint32_t)(v7 << 2), 8) /* likely */;
        }
    }
    memset(this->f0x168_64 + ((int64_t)v4 << 2), 0, (int64_t)v3 << 2) /* likely */;
    return;
}
