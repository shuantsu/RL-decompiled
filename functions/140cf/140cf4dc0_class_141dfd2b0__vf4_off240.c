/* class_141dfd2b0::vf4_off240 @ 0x140cf4dc0
 * name: class_141dfd2b0::vf4_off240 (vtable); C name class_141dfd2b0__vf4_off240
 * 82 bytes, 8 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf4de9 sub_140cf5730
 *   0x140cf4e02 sub_140cf5730
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141dfd2b0 (slot 4 of its table at +0xf0, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 4 of 0x141dfd580 vtable_141dfd580 [code]
 * interface:
 *   signature: void class_141dfd2b0__vf4_off240(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf4dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4dc0_32) == 128, "");

// 0x140cf4dc0 class_141dfd2b0__vf4_off240 (82 bytes)
// likely: that there is no result (heuristic)
void class_141dfd2b0__vf4_off240(uint64_t a1, uint32_t a2, void *a3)
{
    struct s_140cf4dc0_32 *v1;

    v1 = *(ptr_u *)&g_14250b8e8;
    if (v1 == NULL) {
        return;
    }
    if (a2 == 49 && v1->f0x78_64 != 0) {
        sub_140cf5730(v1, 0);
        v1 = *(ptr_u *)&g_14250b8e8;
    }
    if (v1 != NULL && a2 == 50) {
        sub_140cf5730(v1, a3);
    }
    return;
}
