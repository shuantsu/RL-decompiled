/* sub_1416b98a0 @ 0x1416b98a0
 * 114 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b98ac (indirect)
 *   0x1416b98e8 (indirect)
 *   0x1416b9909 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205c570 "RemoveInputWindow"
 * interface:
 *   signature: void sub_1416b98a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c5a0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

struct s_1416b98a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b98a0_32) == 32, "");

// 0x1416b98a0 sub_1416b98a0 (114 bytes)
// likely: that there is no result (heuristic)
void sub_1416b98a0(struct class_14205c5a0 *a1)
{
    struct s_1416b98a0_32 *v1;
    void *v2, *v4;
    uint16_t v3;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    a1->vt->vf16(a1) /* likely */;
    v1 = (struct s_1416b98a0_32 *)a1->f0xa8_64;
    local_28 = 0;
    local_20 = 0;
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
    } else {
        VCALL(v2, 15)(v2, "RemoveInputWindow", local_38, 0, 0) /* likely */;
        v3 = local_20;
        v4 = (void *)local_28;
    }
    if (((uint8_t)(v3 >> 6) & 1) != 0) {
        VCALL(v4, 2)(v4, local_38, local_18) /* likely */;
    }
    return;
}
