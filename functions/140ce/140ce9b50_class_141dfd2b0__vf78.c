/* class_141dfd2b0::vf78 @ 0x140ce9b50
 * name: class_141dfd2b0::vf78 (vtable); C name class_141dfd2b0__vf78
 * 309 bytes, 10 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce9b6e sub_140ce89b0
 *   0x140ce9b7d sub_140cea2e0
 *   0x140ce9ba4 (indirect)
 *   0x140ce9bb9 (indirect)
 *   0x140ce9bce (indirect)
 *   0x140ce9bfb sub_1402ed320
 *   0x140ce9c1d sub_14039caf0
 *   0x140ce9c2f sub_140397a90
 *   0x140ce9c38 sub_14039caf0
 *   0x140ce9c4a sub_140397a90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dfb130 u"bFakeMobileTouches"
 *   0x141dfb170 u"GameFramework.MobilePlayerInput"
 *   0x141dfb1d0 u"simmobile"
 *   0x141dfb1e8 u"simmobileinput"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423bc700 g_1423bc700 stored
 *   0x1423c17e0 g_1423c17e0 read 4
 *   0x1424f69d4 g_1424f69d4 read 4
 *   0x14250b8e8 g_14250b8e8 read|write 8
 * class: class_141dfd2b0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141dfd2b0 vtable_141dfd2b0 [code]
 * interface:
 *   signature: void class_141dfd2b0__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd2b0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8, f0xf8_32 */

struct s_140cea2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce9b50 class_141dfd2b0__vf78 (309 bytes)
// likely: that there is no result (heuristic)
void class_141dfd2b0__vf78(struct class_141dfd2b0 *this)
{
    struct s_140cea2e0_0 *v1;
    void *v2, *v3, *v4, *v5;
    struct s_1402ec580_0 *v6;
    uint32_t v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_14250b8e8;
    if (v1 == NULL) {
        v1 = (struct s_140cea2e0_0 *)sub_140ce89b0();
        *(ptr_u *)&g_14250b8e8 = v1;
    }
    sub_140cea2e0(v1);
    v2 = *(ptr_u *)&g_1423b8df0;
    v3 = (void *)(this == NULL ? 0 : (uint64_t)this + 240);
    VCALL(v2, 10)(v2, 49, v3) /* likely */;
    v4 = *(ptr_u *)&g_1423b8df0;
    VCALL(v4, 10)(v4, 50, v3) /* likely */;
    v5 = *(ptr_u *)&g_1423b8df0;
    VCALL(v5, 10)(v5, 85, v3) /* likely */;
    v6 = *(ptr_u *)&g_1423b0d78;
    shadow_0 = 0;
    sub_1402ed320(v6, u"GameFramework.MobilePlayerInput", u"bFakeMobileTouches", &shadow_0, &g_1423bc700);
    this->f0xf8_32 = this->f0xf8_32 & 0xfffffffe;
    this->f0xf8_32 = this->f0xf8_32 | (shadow_0 & 1);
    if ((this->f0xf8_8 & 1) != 0) {
        return;
    }
    if ((uint32_t)sub_140397a90(sub_14039caf0(), u"simmobile", 0) != 0) {
        v7 = 1;
    } else if ((uint32_t)sub_140397a90(sub_14039caf0(), u"simmobileinput", 0) != 0) {
        v7 = 1;
    } else if (*(uint32_u *)&g_1423c17e0 != 0) {
        v7 = 1;
    } else if (*(uint32_u *)&g_1424f69d4 == 0) {
        v7 = 0;
    } else {
        v7 = 1;
    }
    this->f0xf8_32 = this->f0xf8_32 & 0xfffffffe;
    this->f0xf8_32 = this->f0xf8_32 | v7;
    return;
}
