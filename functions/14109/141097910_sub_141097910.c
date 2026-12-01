/* sub_141097910 @ 0x141097910
 * 161 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141097944 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141097957 class_141f236a8::class_141f236a8
 *   0x141097976 sub_14109cc20
 *   0x141097983 sub_14108d5b0
 *   0x14109798a sub_14108d7c0
 *   0x141097992 sub_14108d5b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f228a0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141097910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f228a0; /* likely: a class, its layout is in types.h; fields used here: f0x120_32 */

struct s_14108bd40_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe3150_3; /* likely: accessed elsewhere (types.h) */

struct class_141f236a8; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

// 0x141097910 sub_141097910 (161 bytes)
// likely: the result (heuristic)
void *sub_141097910(struct class_141f228a0 *this, uint64_t a2, struct s_140fe3150_3 *a3, struct s_14108bd40_1 *a4, uint8_t a5)
{
    uint8_t v1;
    struct class_141f236a8 *v2;
    struct class_141f236a8 *v3;

    v1 = a5;
    if (this->f0x120_32 != 0) {
        v2 = (struct class_141f236a8 *)AK__MemoryMgr__Malloc(0, 160) /* likely */;
        if (v2 == NULL) {
            return NULL;
        }
        v3 = (struct class_141f236a8 *)class_141f236a8__ctor(v2, this, a2);
        if (v3 == NULL) {
            return (void *)v3;
        }
        v3->f0x50_32 = v3->f0x50_32 + 1;
        if ((uint32_t)sub_14109cc20(v3, a3, a4, v1) == 1) {
            sub_14108d5b0(v3);
            return (void *)v3;
        }
        sub_14108d7c0(v3);
        sub_14108d5b0(v3);
        return NULL;
    }
    return NULL;
}
