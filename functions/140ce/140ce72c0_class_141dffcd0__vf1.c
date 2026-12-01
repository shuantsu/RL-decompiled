/* class_141dffcd0::vf1 @ 0x140ce72c0
 * name: class_141dffcd0::vf1 (vtable); C name class_141dffcd0__vf1
 * 123 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce72df void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce72f6 (indirect)
 *   0x140ce730a class_1420084a0::class_1420084a0
 *   0x140ce731e sub_14135f700
 *   0x140ce7326 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dffcd0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dffcd0 vtable_141dffcd0 [code]
 * interface:
 *   signature: i32@rax class_141dffcd0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dffcd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct class_1420084a0; /* likely: a class, its layout is in types.h */

struct s_14139da90_1; /* likely: accessed elsewhere (types.h) */

// 0x140ce72c0 class_141dffcd0__vf1 (123 bytes)
// likely: the result (heuristic)
int32_t class_141dffcd0__vf1(struct class_141dffcd0 *this)
{
    void *v1, *v4;
    struct class_1420084a0 *v2;
    struct class_1420084a0 *v3, *v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_1420084a0 *)VCALL(v1, 10)(v1, 24, 0) /* likely */;
    *(ptr_u *)shadow_0 = v2;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_1420084a0 *)class_1420084a0__ctor(v2, this->f0x10_64);
    }
    v4 = (void *)this->f0x8_64;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    *(ptr_u *)v4 = v3;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
