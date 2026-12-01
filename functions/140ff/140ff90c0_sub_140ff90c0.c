/* sub_140ff90c0 @ 0x140ff90c0
 * 264 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff9100 (indirect)
 *   0x140ff9152 sub_14105bdd0
 *   0x140ff915a sub_14105bdb0
 *   0x140ff916e sub_14105af30
 *   0x140ff9179 sub_14105b1a0
 *   0x140ff9184 sub_14105b0f0
 *   0x140ff918f (indirect)
 *   0x140ff9195 sub_14105ab70
 *   0x140ff91af sub_14105b8d0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517c30 g_142517c30 read 8
 *   0x142518a00 g_142518a00 read 8
 * interface:
 *   signature: void sub_140ff90c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ab38; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_64 */

struct s_140ff90c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff90c0_32) == 140, "");

struct class_141f1f920; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140ff90c0 sub_140ff90c0 (264 bytes)
// likely: that there is no result (heuristic)
void sub_140ff90c0(void *a1)
{
    struct class_141f1ab38 *v1;
    uint64_t v2, v3;
    struct class_141f1ab38 *v4;
    struct class_141f1f920 *v5, *v6;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_142518a00;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)*(uint32_u *)(*(uint64_u *)&g_142517c30 + 136) + 1) * *(uint16_u *)&g_14238fe7c;
    v1->f0x38_64 = v2;
    v3 = VCALL(a1, 2)(a1, v2, v1) /* likely */;
    v4 = *(ptr_u *)&g_142518a00;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct class_141f1f920 *)v4->f0x10_64;
    local_18 = 0;
    if (v5 == NULL) {
        sub_14105b8d0(v4, &local_18, (uint16_t)v3);
        return;
    }
    do {
        v6 = (struct class_141f1f920 *)v5->f0x8_64;
        sub_14105bdd0(v5, &local_18, (uint16_t)v3);
        if ((uint8_t)sub_14105bdb0(v5) != 0 && v5 != NULL) {
            sub_14105af30(v4, v5);
            sub_14105b1a0(v4, v5);
            sub_14105b0f0(v4, v5);
            v5->vt->vf7(v5) /* likely */;
            sub_14105ab70(v5);
        }
        v5 = v6;
    } while (v5 != NULL);
    sub_14105b8d0(v4, &local_18, (uint16_t)v3);
    return;
}
