/* class_1420147b8::vf9 @ 0x14141a3a0
 * name: class_1420147b8::vf9 (vtable); C name class_1420147b8__vf9
 * 121 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141a3f2 (indirect)
 *   0x14141a40a sub_14147e7f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420147b8 (slot 9, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x142011920 vtable_142011920 [code]
 *   slot 9 of 0x1420147b8 vtable_1420147b8 [code]
 *   slot 9 of 0x1420166a8 vtable_1420166a8 [code]
 * interface:
 *   signature: void class_1420147b8__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420147b8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

struct s_14147e7f0_1; /* likely: accessed elsewhere (types.h) */

// 0x14141a3a0 class_1420147b8__vf9 (121 bytes)
// likely: that there is no result (heuristic)
void class_1420147b8__vf9(struct class_1420147b8 *this)
{
    void *v1, *v2;
    struct s_14147e7f0_1 *v3;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (void *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if (this->f0x40_64 != 0) {
        v2 = (void *)this + 112;
        local_10 = 1;
        local_18 = (uint64_t)v2;
        local_20 = (uint64_t)v2;
        local_38 = 0;
        local_28 = 0;
        VCALL(v1, 10)(v1, &local_38, 0) /* likely */;
        v3 = (struct s_14147e7f0_1 *)this->f0x40_64;
        if (v3 != NULL) {
            sub_14147e7f0((void *)this + 64, v3, &local_20, &local_38) /* likely */;
        }
    }
    return;
}
