/* class_141d55770::vf1 @ 0x140b49c50
 * name: class_141d55770::vf1 (vtable); C name class_141d55770__vf1
 * 132 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b49c6d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b49c7b QueryPerformanceCounter (import)
 *   0x140b49c9d Sleep (import)
 *   0x140b49cb0 QueryPerformanceCounter (import)
 *   0x140b49cc4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d55788 u"StopSimulation"
 * globals:
 *   0x1422fc554 g_1422fc554 read 4
 *   0x1424f69fc g_1424f69fc read|write 4
 * class: class_141d55770 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d55770 vtable_141d55770 [code]
 * interface:
 *   signature: i32@rax class_141d55770__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55770; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140b49c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4824];
    uint32_t f0x12d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b49c50_32) == 4828, "");

// 0x140b49c50 class_141d55770__vf1 (132 bytes)
// likely: the result (heuristic)
int32_t class_141d55770__vf1(struct class_141d55770 *this)
{
    struct s_140b49c50_32 *v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140b49c50_32 *)this->f0x8_64;
    QueryPerformanceCounter(&shadow_1, u"StopSimulation") /* likely */;
    if (*(uint32_u *)&g_1422fc554 != 0) {
        while (v1->f0x12d8_32 != 0) {
            Sleep(0.0) /* likely */;
            if (*(uint32_u *)&g_1422fc554 == 0) break;
        }
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    *(uint32_u *)&g_1424f69fc = *(uint32_u *)&g_1424f69fc + (shadow_0 - shadow_1);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
