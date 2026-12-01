/* sub_14166b4a0 @ 0x14166b4a0
 * 141 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166b4c4 (indirect)
 *   0x14166b4dc class_142025148::class_142025148 (218)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142055478 g_142055478 arg
 *   0x142055f58 g_142055f58 stored
 * interface:
 *   signature: i64@rax sub_14166b4a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14166b4a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b4a0_1) == 64, "");

struct class_142055f58; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0xd0_64 */

// 0x14166b4a0 sub_14166b4a0 (141 bytes)
// likely: the result (heuristic)
void *sub_14166b4a0(void *a1, struct s_14166b4a0_1 *a2)
{
    void *v1;
    struct class_142055f58 *v2;

    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_142055f58 *)VCALL(v1, 10)(v1, 216, 0) /* likely */;
    if (v2 == NULL) {
        *(uint64_u *)a1 = 0;
        return a1;
    }
    class_142025148__ctor_218((struct class_142025148 *)v2, a2, &g_142055478);
    *(ptr_u *)a1 = v2;
    v2->vt = (void *)&g_142055f58;
    v2->f0xd0_64 = 0;
    v2->f0x78_32 = 11;
    return a1;
}
