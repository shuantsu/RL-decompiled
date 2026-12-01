/* class_141f1f590::vf24 @ 0x14105a680
 * name: class_141f1f590::vf24 (vtable); C name class_141f1f590__vf24
 * 103 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105a6c4 sub_14100f1b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f590 (slot 24, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 24 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 24 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 24 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void class_141f1f590__vf24(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f590; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14105a680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105a680_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a680_32) == 32, "");

struct s_14105a680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64; /* struct s_14105a680_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a680_33) == 120, "");

// 0x14105a680 class_141f1f590__vf24 (103 bytes)
// likely: that there is no result (heuristic)
void class_141f1f590__vf24(struct class_141f1f590 *this, uint128_t a2, uint32_t a3, uint64_t a4)
{
    struct s_14105a680_32 *v1;
    struct s_14105a680_33 *v2;

    v1 = (struct s_14105a680_32 *)this->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14105a680_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    do {
        if (a4 == 0 || v2->f0x8_64 == a4) {
            sub_14100f1b0(v2, a2, a3);
        }
        v2 = (struct s_14105a680_33 *)v2->f0x70_64;
    } while (v2 != NULL);
    return;
}
