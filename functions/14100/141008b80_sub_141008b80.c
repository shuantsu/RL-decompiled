/* sub_141008b80 @ 0x141008b80
 * 183 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141008bc9 sub_140fae370
 *   0x141008bfb (indirect)
 *   0x141008c21 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b98 g_142517b98 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 39, class_141f17a40 slot 39, class_141f1a790 slot 39, class_141f1b9b0 slot 39, class_141f1c5e8 slot 39, class_141f1c930 slot 39, class_141f1dd40 slot 39, class_141f1e098 slot 39, … (19 in all)
 * vtable slots:
 *   slot 39 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 39 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 39 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 39 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 39 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 39 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 39 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 39 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 39 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 39 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 39 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 39 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 39 of 0x141f20220 vtable_141f20220 [code]
 *   slot 39 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 39 of 0x141f22528 vtable_141f22528 [code]
 *   slot 39 of 0x141f228a0 vtable_141f228a0 [code]
 * interface:
 *   signature: void sub_141008b80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64 */

struct s_141015dc0_2; /* likely: accessed elsewhere (types.h) */

// 0x141008b80 sub_141008b80 (183 bytes)
// likely: that there is no result (heuristic)
void sub_141008b80(struct class_141f1ed40 *a1, struct s_141015dc0_2 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    void *v1, *v3;
    uint8_t v2;
    uint8_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    local_28 = (uint64_t)a1;
    local_18 = 0;
    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (void *)a1 + 8;
    }
    local_20 = (uint64_t)v1;
    sub_140fae370(*(uint64_u *)&g_142517b98, &local_28, (void *)a1 + 64, a2, a3);
    v2 = a5;
    v3 = (void *)a1->f0x70_64;
    if (v2 != 0) {
        if (a1->f0x78_64 != 0) {
            if (v3 != NULL) {
                VCALL(v3, 39)(v3, a2, a3, a1, 0) /* likely */;
            }
            v3 = (void *)a1->f0x78_64;
            local_38 = 0;
            VCALL(v3, 39)(v3, a2, a3, a1) /* likely */;
            return;
        }
    }
    if (v3 == NULL) {
        return;
    }
    local_38 = v2;
    VCALL(v3, 39)(v3, a2, a3, a1) /* likely */;
    return;
}
