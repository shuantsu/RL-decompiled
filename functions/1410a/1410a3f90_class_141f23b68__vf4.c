/* class_141f23b68::vf4 @ 0x1410a3f90
 * name: class_141f23b68::vf4 (vtable); C name class_141f23b68__vf4
 * 187 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a3fc6 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a3fd9 class_141f23e70::class_141f23e70
 *   0x1410a3ff8 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23b68 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141f23b68 vtable_141f23b68 [code]
 * interface:
 *   signature: i32@rax class_141f23b68__vf4(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a3f90_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[9];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3f90_3) == 14, "");

struct class_141f23e70; /* likely: a class, its layout is in types.h */

// 0x1410a3f90 class_141f23b68__vf4 (187 bytes)
// likely: the result (heuristic)
int32_t class_141f23b68__vf4(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1410a3f90_3 *a4, uint64_t a5)
{
    void *v1;
    struct class_141f23e70 *v2;
    struct class_141f23e70 *v3;

    v1 = (void *)a5;
    if (0.0f > a4->f0x0_f32 || a4->f0xd_8 > 100) {
        return 31;
    }
    v2 = (struct class_141f23e70 *)AK__MemoryMgr__Malloc(7, 72) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141f23e70 *)class_141f23e70__ctor(v2, a2, a3);
        if (v3 != NULL) {
            v3->vt->vf5__purecall(v3, a4) /* likely */;
            *(ptr_u *)v1 = v3;
            return 1;
        }
    }
    *(ptr_u *)v1 = v3;
    return 52;
}
