/* class_141f23d50::vf11_off144 @ 0x1410a8c30
 * name: class_141f23d50::vf11_off144 (vtable); C name class_141f23d50__vf11_off144
 * 198 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a8c50 EnterCriticalSection (import)
 *   0x1410a8c65 LeaveCriticalSection (import)
 *   0x1410a8c9c sub_1410a8e40
 *   0x1410a8cb5 LeaveCriticalSection (import)
 *   0x1410a8cc3 EnterCriticalSection (import)
 *   0x1410a8ccd sub_1410ab880
 *   0x1410a8cd6 LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23d50 (slot 11 of its table at +0x90, overrides _purecall)
 * vtable slots:
 *   slot 11 of 0x141f23de8 vtable_141f23de8 [code]
 * interface:
 *   signature: i32@rax class_141f23d50__vf11_off144(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23d50::vf5 at 0x1410a7496, through class_141f23d50::vf11_off144 (vf11__purecall)
 * virtual caller (likely): class_141f23d50::vf11 at 0x1410a8d13, through class_141f23d50::vf11_off144 (vf11__purecall)
 */
struct class_141ca4a50; /* likely: a class, its layout is in types.h */

struct s_1410a8c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a8c30_32) == 120, "");

// 0x1410a8c30 class_141f23d50__vf11_off144 (198 bytes)
// likely: the result (heuristic)
int32_t class_141f23d50__vf11_off144(struct class_141ca4a50 *this)
{
    void *v1, *v2, *v4;
    uint8_t v3;
    struct s_1410a8c30_32 *v5;
    uint64_t v6;

    v1 = (void *)this + 90;
    if (*(uint8_t *)v1 != 0) {
        return (uint32_t)(*(uint8_t *)((void *)this + 91) != 0) + 1;
    }
    v2 = (void *)this - 96;
    EnterCriticalSection(v2) /* likely */;
    *(uint8_t *)v1 = 1;
    if (*(uint64_u *)((void *)this - 104) == 0) {
        LeaveCriticalSection(v2) /* likely */;
        return 1;
    }
    if (*(uint8_t *)((void *)this - 12) != 0 || *(uint8_t *)((void *)this - 11) != 0) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    *(uint8_t *)((void *)this - 8) = v3;
    sub_1410a8e40((void *)this - 144);
    v4 = (void *)this - 48;
    v5 = *(ptr_u *)v4;
    *(uint8_t *)((void *)this + 92) = 1;
    *(uint64_u *)((void *)this - 56) = v5->f0x70_64;
    LeaveCriticalSection(v2) /* likely */;
    v6 = *(uint64_u *)v4 + 24;
    EnterCriticalSection(v6) /* likely */;
    sub_1410ab880(*(uint64_u *)v4);
    LeaveCriticalSection(v6) /* likely */;
    return (uint32_t)(*(uint8_t *)((void *)this + 91) != 0) + 1;
}
