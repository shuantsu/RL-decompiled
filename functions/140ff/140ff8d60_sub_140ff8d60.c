/* sub_140ff8d60 @ 0x140ff8d60
 * 257 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff8de0 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff8e0a class_141f1f920::class_141f1f920
 *   0x140ff8e1d (indirect)
 *   0x140ff8e28 sub_14105ab70
 *   0x140ff8e3f sub_140f9a400
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a00 g_142518a00 read 8
 * interface:
 *   signature: i64@rax sub_140ff8d60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ff91d0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_141f1ab38; /* likely: a class, its layout is in types.h */

struct class_141f1f920; /* likely: a class, its layout is in types.h */

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x140ff8d60 sub_140ff8d60 (257 bytes)
// likely: the result (heuristic)
void *sub_140ff8d60(struct class_141f1ab38 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    struct class_141f1f920 *v2;
    struct class_141f1f920 *v3;
    struct s_140f9a400_0 *v4;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    if (*(uint64_u *)&g_142518a00 == 0 || a4 == 0) {
        return NULL;
    }
    v1 = a5;
    if (a3 == 0 && v1 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    local_c = a3;
    local_18 = 0;
    local_10 = 0;
    local_20 = 0;
    local_28 = 0;
    local_24 = 4;
    v2 = (struct class_141f1f920 *)AK__MemoryMgr__Malloc(0, 120) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141f1f920 *)class_141f1f920__ctor(v2, a1, a4, &local_28, &local_20, a2, v1);
        if (v3 != NULL) {
            if ((uint32_t)v3->vt->vf1(v3) /* likely */ != 1) {
                sub_14105ab70(v3);
                v3 = NULL;
            }
        }
    }
    v4 = (struct s_140f9a400_0 *)local_20;
    if (v4 != NULL) {
        sub_140f9a400(v4);
    }
    return (void *)v3;
}
