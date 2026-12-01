/* sub_14186d6e0 @ 0x14186d6e0
 * 221 bytes, 14 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186d736 sub_141865d50
 *   0x14186d759 sub_14185fd80
 *   0x14186d79b sub_14185fd80
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14186d6e0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186d6e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[88];
    uint64_t f0x1b0_64; /* struct class_4596 * */
    uint8_t _pad_0x1b8[4];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[72];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[32];
    union { uint32_t f0x22c_32; float f0x22c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186d6e0_0) == 560, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xcc_32 */

// 0x14186d6e0 sub_14186d6e0 (221 bytes)
// likely: that there is no result (heuristic)
void sub_14186d6e0(struct s_14186d6e0_0 *a1, float a2)
{
    uint32_t v1, v3, v4;
    struct class_14207d4d0 *v2;

    v1 = a1->f0x208_32;
    if (v1 != -1) {
        v2 = (struct class_14207d4d0 *)a1->f0x1b0_64;
        if (v2->f0xc0_32 >= ((v2->f0xcc_32 - v1) & 0x7fffffff)) {
            return;
        }
    }
    if (!(a2 > a1->f0x22c_f32)) {
        return;
    }
    if (!(a2 > 0.0f)) {
        if (((uint8_t)(a1->f0x1bc_32 >> 20) & 1) == 0) {
            v3 = a1->f0x154_32;
            if (v3 != 0) {
                sub_14185fd80(v3, 7, 1);
            }
            a1->f0x1bc_32 = a1->f0x1bc_32 | 0x100000;
        }
    } else {
        sub_141865d50((void *)a1 + 8, 1);
        if (((uint8_t)(a1->f0x1bc_32 >> 20) & 1) != 0) {
            v4 = a1->f0x154_32;
            if (v4 != 0) {
                sub_14185fd80(v4, 7, 0);
            }
            a1->f0x1bc_32 = a1->f0x1bc_32 & 0xffefffff;
            a1->f0x22c_f32 = a2;
            return;
        }
    }
    a1->f0x22c_f32 = a2;
    return;
}
