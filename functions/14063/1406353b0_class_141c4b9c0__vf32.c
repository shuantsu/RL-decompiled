/* class_141c4b9c0::vf32 @ 0x1406353b0
 * name: class_141c4b9c0::vf32 (vtable); C name class_141c4b9c0__vf32
 * 341 bytes, 11 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406353e0 (indirect)
 *   0x1406353e9 sub_140647ce0
 *   0x1406353fe void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140635403 sub_140a69cd0
 *   0x14063541d sub_140a548d0
 *   0x140635429 sub_140a54a70
 *   0x14063542e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140635449 (indirect)
 *   0x14063546b (indirect)
 *   0x140635481 sub_140a9d980
 *   0x14063549b (indirect)
 *   0x1406354b6 (indirect)
 *   0x1406354c2 sub_140846920
 *   0x1406354da void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406354e7 sub_140839540
 *   0x1406354f4 sub_1417096b8
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c4b210 u"RTPendingCleanupObjects"
 * globals:
 *   0x1422c3e3c g_1422c3e3c read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424febfc g_1424febfc read 4
 *   0x142505eb0 g_142505eb0 arg
 * class: class_141c4b9c0 (slot 32, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 32 of 0x141c4b9c0 vtable_141c4b9c0 [code]
 *   slot 32 of 0x141c4ef18 vtable_141c4ef18 [code]
 *   slot 32 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: ? class_141c4b9c0__vf32(i64 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14063ea80 at 0x14063ed96, through class_141c4ef18::vf32
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa4_8, f0xa4_32 */

struct s_140839540_0; /* likely: accessed elsewhere (types.h) */

// 0x1406353b0 class_141c4b9c0__vf32 (341 bytes)
// likely: parameter a3 (heuristic)
uint64_t class_141c4b9c0__vf32(struct class_141c4b9c0 *this, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v4, *v6, *v8;
    uint64_t v3, v5, v7;
    struct s_140839540_0 *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 76)(v1, this->f0x98_64, *(uint32_u *)&g_1424febfc != 0 ? 0 : a2, a3) /* likely */;
    sub_140647ce0(this);
    shadow_1 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140a69cd0();
    if (a2 != 0) {
        if ((this->f0xa4_8 & 0x10) != 0 || *(uint32_u *)&g_1422c3e3c == 0) {
            sub_140a548d0();
            this->f0xa4_32 = this->f0xa4_32 & 0xffffffef;
            sub_140a54a70();
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 80)(v2, &shadow_3, this->f0x98_64) /* likely */;
    v3 = shadow_3;
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 78)(v4, &shadow_0, this->f0x98_64) /* likely */;
    sub_140a9d980(&g_142505eb0, shadow_0, v3) /* likely */;
    v5 = shadow_0;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 227)(v6, v5) /* likely */;
    }
    v7 = shadow_3;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 227)(v8, v7) /* likely */;
    }
    v9 = (struct s_140839540_0 *)sub_140846920(1);
    shadow_1 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    if (v9 != NULL) {
        sub_140839540(v9);
        sub_14038f780();
    }
    return AK__TempAlloc__DumpTempAllocsToFile();
}
