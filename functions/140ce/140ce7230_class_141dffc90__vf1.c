/* class_141dffc90::vf1 @ 0x140ce7230
 * name: class_141dffc90::vf1 (vtable); C name class_141dffc90__vf1
 * 139 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1390
 * calls:
 *   0x140ce724f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce727f (indirect)
 *   0x140ce7290 sub_14135f700
 *   0x140ce72a0 sub_14135f700
 *   0x140ce72a6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dffc90 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dffc90 vtable_141dffc90 [code]
 * interface:
 *   signature: i32@rax class_141dffc90__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dffc90; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_141dfaab0; /* likely: a class, its layout is in types.h */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce7230 class_141dffc90__vf1 (139 bytes)
// likely: the result (heuristic)
int32_t class_141dffc90__vf1(struct class_141dffc90 *this)
{
    struct class_141dfaab0 *v1;
    void *v2;
    struct s_14135f700_0 *v3;
    struct s_14135f700_0 *v4;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28[16];
    uint64_t local_18;
    uint32_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct class_141dfaab0 *)this->f0x8_64;
    v2 = (void *)(uint64_t)v1->vt;
    local_38 = 0;
    local_30 = 0;
    *(uint128_u *)local_28 = 0;
    local_18 = 0;
    local_10 = 256;
    ((struct class_141dfaab0_vtbl *)v2)->vf76(v1, &local_38) /* likely */;
    v3 = (struct s_14135f700_0 *)local_18;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    v4 = *(ptr_u *)&local_28[8];
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
