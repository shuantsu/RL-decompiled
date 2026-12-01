/* sub_140ff8fb0 @ 0x140ff8fb0
 * 259 bytes, 20 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff9048 sub_14105c010
 *   0x140ff9052 sub_14105bed0
 *   0x140ff905f sub_14105af30
 *   0x140ff906a sub_14105b1a0
 *   0x140ff9075 sub_14105b0f0
 *   0x140ff9080 (indirect)
 *   0x140ff9086 sub_14105ab70
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ff8fb0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ab38; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_141f1f920; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x2c_32, f0x38_32 */

struct s_140ff8fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff8fb0_32) == 96, "");

// 0x140ff8fb0 sub_140ff8fb0 (259 bytes)
// likely: that there is no result (heuristic)
void sub_140ff8fb0(struct class_141f1ab38 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct class_141f1f920 *v2, *v3;
    struct s_140ff8fb0_32 *v4;
    uint64_t v5;

    v1 = a5;
    v2 = (struct class_141f1f920 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    do {
        v3 = (struct class_141f1f920 *)v2->f0x8_64;
        if (v2->f0x38_32 != a3 && a3 != 0) goto continue_b17;
        v4 = (struct s_140ff8fb0_32 *)v2->f0x10_64;
        if (v4 == NULL) {
            v5 = 0xffffffffffffffff;
        } else {
            v5 = v4->f0x58_64;
        }
        if ((v5 != a4 && a4 != -1) || (v2->f0x2c_32 != v1 && v1 != 0)) goto continue_b17;
        if (a2 == 0) {
            sub_14105af30(a1, v2);
            sub_14105b1a0(a1, v2);
            sub_14105b0f0(a1, v2);
            v2->vt->vf7(v2) /* likely */;
            sub_14105ab70(v2);
        } else if (a2 == 1) {
            sub_14105bed0(v2);
        } else if (a2 == 2) {
            sub_14105c010(v2);
        }
    continue_b17:
        v2 = v3;
    } while (v2 != NULL);
    return;
}
