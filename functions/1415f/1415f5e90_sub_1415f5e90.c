/* sub_1415f5e90 @ 0x1415f5e90
 * 88 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f5eaf (indirect)
 *   0x1415f5ebd class_142025148::class_142025148 (178)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415f5e90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f5e90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5e90_1) == 64, "");

struct class_142025148; /* likely: a class, its layout is in types.h */

// 0x1415f5e90 sub_1415f5e90 (88 bytes)
// likely: the result (heuristic)
void *sub_1415f5e90(void *a1, struct s_1415f5e90_1 *a2)
{
    void *v1;
    struct class_142025148 *v2;

    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_142025148 *)VCALL(v1, 10)(v1, 208, 0) /* likely */;
    if (v2 == NULL) {
        *(uint64_u *)a1 = 0;
        return a1;
    }
    *(uint64_u *)a1 = class_142025148__ctor_178(v2, a2);
    return a1;
}
