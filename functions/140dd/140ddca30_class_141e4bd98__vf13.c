/* class_141e4bd98::vf13 @ 0x140ddca30
 * name: class_141e4bd98::vf13 (vtable); C name class_141e4bd98__vf13
 * 128 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddca4b GetCurrentProcess (import)
 *   0x140ddca5f K32GetProcessMemoryInfo (import)
 *   0x140ddca8b GlobalMemoryStatusEx (import)
 *   0x140ddcaa2 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e4bd98 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x141e4bd98 vtable_141e4bd98 [code]
 * interface:
 *   signature: void class_141e4bd98__vf13(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ddca30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddca30_1) == 96, "");

struct class_141e4bd98; /* likely: a class, its layout is in types.h */

// 0x140ddca30 class_141e4bd98__vf13 (128 bytes)
// likely: that there is no result (heuristic)
void class_141e4bd98__vf13(struct class_141e4bd98 *this, struct s_140ddca30_1 *a2)
{
    uint64_t v1;
    uint32_t local_68;
    uint64_t local_58;

    K32GetProcessMemoryInfo(GetCurrentProcess() /* likely */, &local_68, 72) /* likely */;
    v1 = local_58;
    a2->f0x20_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x0_64 = v1;
    a2->f0x8_64 = v1;
    a2->f0x50_64 = v1;
    local_68 = 64;
    GlobalMemoryStatusEx(&local_68) /* likely */;
    a2->f0x58_64 = local_58;
    return;
}
