/* sub_1410990a0 @ 0x1410990a0
 * 148 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410990c7 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410990da class_141f237e0::class_141f237e0
 *   0x1410990f9 sub_1410a0000
 *   0x141099106 sub_14108d5b0
 *   0x141099110 sub_14108d7c0
 *   0x141099118 sub_14108d5b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410990a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22c48; /* likely: a class, its layout is in types.h */

struct s_14108bd40_1; /* likely: accessed elsewhere (types.h) */

struct s_1410a0000_1; /* likely: accessed elsewhere (types.h) */

struct class_141f237e0; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

// 0x1410990a0 sub_1410990a0 (148 bytes)
// likely: the result (heuristic)
void *sub_1410990a0(struct class_141f22c48 *a1, uint64_t a2, struct s_1410a0000_1 *a3, struct s_14108bd40_1 *a4, uint8_t a5)
{
    uint8_t v1;
    struct class_141f237e0 *v2;
    struct class_141f237e0 *v3;

    v1 = a5;
    v2 = (struct class_141f237e0 *)AK__MemoryMgr__Malloc(0, 256) /* likely */;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct class_141f237e0 *)class_141f237e0__ctor(v2, a1, a2);
    if (v3 == NULL) {
        return (void *)v3;
    }
    v3->f0x50_32 = v3->f0x50_32 + 1;
    if ((uint32_t)sub_1410a0000(v3, a3, a4, v1) == 1) {
        sub_14108d5b0(v3);
        return (void *)v3;
    }
    sub_14108d7c0(v3);
    sub_14108d5b0(v3);
    return NULL;
}
