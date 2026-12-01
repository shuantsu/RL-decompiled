/* sub_14167fa50 @ 0x14167fa50
 * 106 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167fa7a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142055648 slot 16, class_142055858 slot 16, class_142055a68 slot 16, class_142055c50 slot 16, class_142055e38 slot 16
 * vtable slots:
 *   slot 16 of 0x142055648 vtable_142055648 [code]
 *   slot 16 of 0x142055858 vtable_142055858 [code]
 *   slot 16 of 0x142055a68 vtable_142055a68 [code]
 *   slot 16 of 0x142055c50 vtable_142055c50 [code]
 *   slot 16 of 0x142055e38 vtable_142055e38 [code]
 * interface:
 *   signature: i64@rax sub_14167fa50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14167fa50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167fa50_0) == 72, "");

// 0x14167fa50 sub_14167fa50 (106 bytes)
// likely: the result (heuristic)
void *sub_14167fa50(struct s_14167fa50_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0x40_64;
    v2 = a3;
    *(uint32_u *)a2 = 0;
    v3 = v2 - 1;
    v4 = VTCALL(v1, 1)((void *)a1 + 64) /* likely */;
    if ((int64_t)v3 > -1) {
        if (v3 >= (uint32_t)(v4 - 1)) {
            return a2;
        }
    } else {
        if ((uint32_t)v4 == 0) {
            return a2;
        }
        v2 = 0;
    }
    *(uint32_u *)a2 = v2 + 1;
    return a2;
}
