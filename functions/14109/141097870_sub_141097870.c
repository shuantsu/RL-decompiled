/* sub_141097870 @ 0x141097870
 * 154 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410978a4 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410978b7 class_141f224b0::class_141f224b0
 *   0x1410978d6 sub_1410956b0
 *   0x1410978e3 sub_14108d7c0
 *   0x1410978eb sub_14108d5b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141097870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141097870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141097870_0) == 292, "");

struct class_141f22348; /* likely: a class, its layout is in types.h */

struct class_141f224b0; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

// 0x141097870 sub_141097870 (154 bytes)
// likely: the result (heuristic)
void *sub_141097870(struct s_141097870_0 *a1, struct class_141f22348 *a2, uint64_t a3, void *a4, uint8_t a5)
{
    struct class_141f224b0 *v1;
    struct class_141f224b0 *v2;

    if (a1->f0x120_32 != 0) {
        v1 = (struct class_141f224b0 *)AK__MemoryMgr__Malloc(0, 176) /* likely */;
        if (v1 != NULL) {
            v2 = (struct class_141f224b0 *)class_141f224b0__ctor(v1, a1, a2);
            if (v2 == NULL) {
                return (void *)v2;
            }
            v2->f0x50_32 = v2->f0x50_32 + 1;
            if ((uint32_t)sub_1410956b0(v2) == 1) {
                return (void *)v2;
            }
            sub_14108d7c0(v2);
            sub_14108d5b0(v2);
        }
        return NULL;
    }
    return NULL;
}
