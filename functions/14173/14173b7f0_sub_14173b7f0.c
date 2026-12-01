/* sub_14173b7f0 @ 0x14173b7f0
 * 258 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173b834 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14173b89b class_142070668::class_142070668
 *   0x14173b8b3 (indirect)
 *   0x14173b8c2 sub_14105ab70
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14173b7f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070668; /* likely: a class, its layout is in types.h */

// 0x14173b7f0 sub_14173b7f0 (258 bytes)
// likely: the result (heuristic)
uint64_t sub_14173b7f0(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11)
{
    uint64_t v1, v2, v3, v11;
    uint32_t v4, v5, v6, v9;
    void *v7;
    struct class_142070668 *v8;
    struct class_142070668 *v10;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a10;
    v7 = (void *)a11;
    if (a3 != 0) {
        v8 = (struct class_142070668 *)AK__MemoryMgr__Malloc(0, 424) /* likely */;
        if (v8 == NULL) {
            v9 = 52;
        } else {
            v10 = (struct class_142070668 *)class_142070668__ctor(v8, a2, a1, a3, a4, v1, v2, v3, v4, v5, v6);
            *(ptr_u *)v7 = v10;
            if (v10 == NULL) {
                v9 = 52;
                return v9;
            }
            v11 = v10->vt->vf1(v10) /* likely */;
            if ((uint32_t)v11 == 1) {
                return v11;
            }
            sub_14105ab70(*(uint64_u *)v7);
            v9 = v11;
        }
        *(uint64_u *)v7 = 0;
        return v9;
    }
    return 31;
}
