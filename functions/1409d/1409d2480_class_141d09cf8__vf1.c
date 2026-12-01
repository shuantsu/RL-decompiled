/* class_141d09cf8::vf1 @ 0x1409d2480
 * name: class_141d09cf8::vf1 (vtable); C name class_141d09cf8__vf1
 * 272 bytes, 3 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d24ab void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409d24d0 (indirect)
 *   0x1409d24ea (indirect)
 *   0x1409d24f4 (indirect)
 *   0x1409d24ff (indirect)
 *   0x1409d2529 (indirect)
 *   0x1409d2535 sub_1402d2e70
 *   0x1409d2568 (indirect)
 *   0x1409d256e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d09d10 u"ClearAllCommand"
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d09cf8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d09cf8 vtable_141d09cf8 [code]
 * interface:
 *   signature: i32@rax class_141d09cf8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d09cf8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1409d2480 class_141d09cf8__vf1 (272 bytes)
// likely: the result (heuristic)
int32_t class_141d09cf8__vf1(struct class_141d09cf8 *this)
{
    void *v1, *v3, *v6, *v8;
    uint64_t v2, v4, v5, v7;
    uint8_t local_28[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        *(uint64_u *)shadow_0 = 0;
        v2 = VCALL(v1, 1)(v1, u"ClearAllCommand") /* likely */;
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 153)(v3, *(uint64_u *)v2, 0) /* likely */;
        v4 = VCALL(v1, 3)(v1) /* likely */;
        v5 = VCALL(v1, 2)(v1) /* likely */;
        v6 = *(ptr_u *)&g_1424f43b0;
        v7 = *(uint64_u *)(*(uint64_u *)v6 + 744);
        ((fn_t)v7)(v6, 0, 0, v7, (uint32_t)v5, (uint32_t)v4, 0x3f800000) /* likely */;
    }
    sub_1402d2e70(local_28, (void *)this + 8);
    v8 = *(ptr_u *)&g_1424f43b0;
    VCALL(v8, 176)(v8, 1, local_28, 1, 0x3f800000, 1, 0) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
