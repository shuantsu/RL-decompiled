/* class_141f22fc0::vf82 @ 0x141099820
 * name: class_141f22fc0::vf82 (vtable); C name class_141f22fc0__vf82
 * 199 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141099847 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109985a class_141f23a68::class_141f23a68
 *   0x141099879 sub_1410a1360
 *   0x141099895 sub_140fbc1b0
 *   0x1410998c3 sub_14108d7c0
 *   0x1410998cb sub_14108d5b0
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22fc0 (slot 82, overrides _purecall) [likely]
 * vtable slots:
 *   slot 82 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: i64@rax class_141f22fc0__vf82(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f22fc0::vf77 at 0x141099d7f, through class_141f22fc0::vf82 (vf82__purecall)
 */
struct class_141f22fc0; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_32, f0x14c_32 */

struct s_14108bd40_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe3150_3; /* likely: accessed elsewhere (types.h) */

struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

// 0x141099820 class_141f22fc0__vf82 (199 bytes)
// likely: the result (heuristic)
uint64_t class_141f22fc0__vf82(struct class_141f22fc0 *this, uint64_t a2, struct s_140fe3150_3 *a3, struct s_14108bd40_1 *a4, uint8_t a5)
{
    uint8_t v1;
    struct class_141f23a68 *v2;
    struct class_141f23a68 *v3;
    uint32_t v4, v5;
    uint64_t v6;

    v1 = a5;
    v2 = (struct class_141f23a68 *)AK__MemoryMgr__Malloc(0, 208) /* likely */;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct class_141f23a68 *)class_141f23a68__ctor(v2, this, a2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v3->f0x50_32 = v3->f0x50_32 + 1;
    if ((uint32_t)sub_1410a1360(v3, a3, a4, v1) == 1) {
        v4 = this->f0x148_32;
        if (v4 >= this->f0x14c_32) {
            if ((uint8_t)sub_140fbc1b0((void *)this + 320) == 0 || v4 >= this->f0x14c_32) goto L_b8;
        }
        v5 = this->f0x148_32;
        this->f0x148_32 = v5 + 1;
        v6 = this->f0x140_64 + ((uint64_t)v5 << 3);
        if (v6 != 0) {
            *(ptr_u *)v6 = v3;
            return (uint64_t)v3;
        }
    }
L_b8:
    sub_14108d7c0(v3);
    sub_14108d5b0(v3);
    return 0;
}
