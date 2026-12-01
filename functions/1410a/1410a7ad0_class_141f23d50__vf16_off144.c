/* class_141f23d50::vf16_off144 @ 0x1410a7ad0
 * name: class_141f23d50::vf16_off144 (vtable); C name class_141f23d50__vf16_off144
 * 225 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a7ae9 EnterCriticalSection (import)
 *   0x1410a7b0f EnterCriticalSection (import)
 *   0x1410a7b55 sub_1410ac820
 *   0x1410a7b62 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a7b6b LeaveCriticalSection (import)
 *   0x1410a7b7b sub_1410a8e40
 *   0x1410a7b99 LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23d50 (slot 16 of its table at +0x90, overrides _purecall)
 * vtable slots:
 *   slot 16 of 0x141f23de8 vtable_141f23de8 [code]
 * interface:
 *   signature: i32@rax class_141f23d50__vf16_off144(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca4a50; /* likely: a class, its layout is in types.h */

struct s_1410a7ad0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1410ac820_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7ad0_32) == 16, "");

struct s_1410ac820_1; /* likely: accessed elsewhere (types.h) */

// 0x1410a7ad0 class_141f23d50__vf16_off144 (225 bytes)
// likely: the result (heuristic)
int32_t class_141f23d50__vf16_off144(struct class_141ca4a50 *this)
{
    void *v1, *v2, *v4, *v6, *v10, *v12;
    uint32_t v3;
    struct s_1410a7ad0_32 *v5, *v8;
    uint64_t v7, v9;
    struct s_1410ac820_1 *v11;

    v1 = (void *)this - 96;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)this + 88;
    if (*(uint8_t *)v2 == 0) {
        v3 = 2;
    } else {
        v4 = (void *)this + 80;
        v5 = *(ptr_u *)v4;
        v6 = (void *)this - 48;
        v7 = *(uint64_u *)v6 + 24;
        EnterCriticalSection(v7) /* likely */;
        v8 = *(ptr_u *)v4;
        if (v8 != NULL) {
            v9 = v8->f0x0_64;
            if (v9 != 0) {
                *(uint64_u *)v4 = v9;
            } else {
                *(uint64_u *)v4 = 0;
                *(uint64_u *)((void *)this + 72) = 0;
            }
            v8->f0x0_64 = 0;
            v10 = (void *)this + 64;
            *(uint32_u *)v10 = *(uint32_u *)v10 - 1;
        }
        v11 = (struct s_1410ac820_1 *)v5->f0x8_64;
        v12 = *(ptr_u *)v6;
        v5->f0x8_64 = 0;
        if (v11 != NULL) {
            sub_1410ac820(v12 + 192, v11);
        }
        AK__MemoryMgr__Free(7) /* likely */;
        LeaveCriticalSection(v7) /* likely */;
        *(uint8_t *)v2 = *(uint8_t *)v2 - 1;
        sub_1410a8e40((void *)this - 144);
        v3 = 1;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v3;
}
