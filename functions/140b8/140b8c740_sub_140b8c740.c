/* sub_140b8c740 @ 0x140b8c740
 * 213 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8c7b1 (indirect)
 *   0x140b8c7b7 sub_1403a2190
 *   0x140b8c7d3 sub_1404faa30
 *   0x140b8c7de (indirect)
 *   0x140b8c7e6 sub_1405057c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_140b8c740(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x310_64, f0x318_32 */

struct s_140b8c740_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8c740_32) == 168, "");

// 0x140b8c740 sub_140b8c740 (213 bytes)
// likely: that there is no result (heuristic)
void sub_140b8c740(struct class_141d5df70 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_140b8c740_32 *v3;

    if ((int32_t)a1->f0x318_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x310_64);
        if (v3 == NULL) goto continue_b10;
        if (*(uint32_u *)&g_1423b8e00 != 0 && (v3->f0xa4_32 | v3->f0xa0_32 | v3->f0x9c_32 | v3->f0x98_32) == 0) {
            a1->vt->vf58(a1, 1, 0) /* likely */;
        }
        if ((uint32_t)sub_1403a2190() != 0) goto continue_b10;
        if (a3 == 0) {
            sub_1405057c0(v3, a2, 0);
        } else {
            sub_1404faa30(v3, a2, 0, 1);
            VCALL(v3, 73)(v3) /* likely */;
        }
    continue_b10:
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)a1->f0x318_32);
    return;
}
