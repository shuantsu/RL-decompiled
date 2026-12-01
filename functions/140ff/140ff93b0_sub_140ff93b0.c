/* sub_140ff93b0 @ 0x140ff93b0
 * 202 bytes, 17 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff9430 sub_14105af30
 *   0x140ff943b sub_14105b1a0
 *   0x140ff9446 sub_14105b0f0
 *   0x140ff9451 (indirect)
 *   0x140ff9457 sub_14105ab70
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a00 g_142518a00 read 8
 * interface:
 *   signature: void sub_140ff93b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ab38; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_141f1f920; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x2c_32, f0x38_32 */

struct s_140ff93b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff93b0_32) == 96, "");

// 0x140ff93b0 sub_140ff93b0 (202 bytes)
// likely: that there is no result (heuristic)
void sub_140ff93b0(struct class_141f1ab38 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct class_141f1f920 *v1, *v2;
    struct s_140ff93b0_32 *v3;
    uint64_t v4;

    if (*(uint64_u *)&g_142518a00 == 0) {
        return;
    }
    v1 = (struct class_141f1f920 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct class_141f1f920 *)v1->f0x8_64;
        if (v1->f0x38_32 != a2 && a2 != 0) goto continue_b13;
        v3 = (struct s_140ff93b0_32 *)v1->f0x10_64;
        if (v3 == NULL) {
            v4 = 0xffffffffffffffff;
        } else {
            v4 = v3->f0x58_64;
        }
        if (v4 != a3 && a3 != -1) goto continue_b13;
        if (v1->f0x2c_32 == a4 || a4 == 0) {
            sub_14105af30(a1, v1);
            sub_14105b1a0(a1, v1);
            sub_14105b0f0(a1, v1);
            v1->vt->vf7(v1) /* likely */;
            sub_14105ab70(v1);
        }
    continue_b13:
        v1 = v2;
    } while (v1 != NULL);
    return;
}
