/* class_141f1a728::vf5 @ 0x140fef6c0
 * name: class_141f1a728::vf5 (vtable); C name class_141f1a728__vf5
 * 109 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fef6df CloseHandle (import)
 *   0x140fef703 WaitForSingleObject (import)
 *   0x140fef712 CloseHandle (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a728 (slot 5, overrides class_141f1a6b8::vf5) [likely]
 * vtable slots:
 *   slot 5 of 0x141f1a728 vtable_141f1a728 [code]
 * interface:
 *   signature: i32@rax class_141f1a728__vf5(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fef6c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fef6c0_1) == 16, "");

// 0x140fef6c0 class_141f1a728__vf5 (109 bytes)
// likely: the result (heuristic)
int32_t class_141f1a728__vf5(uint64_t a1, struct s_140fef6c0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a3 == 1) {
        WaitForSingleObject(a2->f0x8_64, 0xffffffff) /* likely */;
        v1 = a2->f0x8_64;
        if (v1 != 0) {
            CloseHandle(v1) /* likely */;
        }
        a2->f0x8_64 = 0;
        return a2->f0x0_32;
    }
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        CloseHandle(v2) /* likely */;
    }
    a2->f0x8_64 = 0;
    return a3;
}
