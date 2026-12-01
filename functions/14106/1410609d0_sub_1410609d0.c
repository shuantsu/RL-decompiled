/* sub_1410609d0 @ 0x1410609d0
 * 149 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410609ec void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410609fe class_141f20f00::class_141f20f00
 *   0x141060a1d (indirect)
 *   0x141060a2d (indirect)
 *   0x141060a37 void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410609d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140facb80_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1410609d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct class_3530 * */
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410609d0_0) == 96, "");

struct class_141f20f00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1410609d0 sub_1410609d0 (149 bytes)
// likely: the result (heuristic)
void *sub_1410609d0(struct s_1410609d0_0 *a1)
{
    struct class_141f20f00 *v1;
    struct class_141f20f00 *v2;

    v1 = (struct class_141f20f00 *)a1->f0x38_64;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v2 = (struct class_141f20f00 *)AK__MemoryMgr__Malloc(4, 272) /* likely */;
    if (v2 == NULL) {
        return (void *)v2;
    }
    v1 = (struct class_141f20f00 *)class_141f20f00__ctor(v2);
    if (v1 != NULL) {
        a1->f0x38_64 = (uint64_t)v1;
        v1->f0x8_64 = (uint64_t)a1;
        if ((uint32_t)v1->vt->vf1(v1, a1->f0x58_64) /* likely */ == 1) {
            return (void *)v1;
        }
        v1->vt->vf0_deleting_dtor(v1, 0) /* likely */;
        AK__MemoryMgr__Free(4) /* likely */;
        a1->f0x38_64 = 0;
        v1 = NULL;
    }
    return (void *)v1;
}
