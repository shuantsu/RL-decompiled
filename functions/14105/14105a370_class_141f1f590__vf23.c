/* class_141f1f590::vf23 @ 0x14105a370
 * name: class_141f1f590::vf23 (vtable); C name class_141f1f590__vf23
 * 91 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105a3ad sub_141027b60
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f590 (slot 23, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 23 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 23 of 0x141f1f590 vtable_141f1f590 [code]
 * interface:
 *   signature: void class_141f1f590__vf23(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f590; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1410279f0_2; /* likely: accessed elsewhere (types.h) */

struct s_14105a370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105a370_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a370_32) == 32, "");

struct s_14105a370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14105a370_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a370_33) == 120, "");

// 0x14105a370 class_141f1f590__vf23 (91 bytes)
// likely: that there is no result (heuristic)
void class_141f1f590__vf23(struct class_141f1f590 *this, uint128_t a2, struct s_1410279f0_2 *a3)
{
    struct s_14105a370_32 *v1;
    struct s_14105a370_33 *v2;

    v1 = (struct s_14105a370_32 *)this->f0x68_64;
    if (v1 != NULL) {
        v2 = (struct s_14105a370_33 *)v1->f0x18_64;
        while (v2 != NULL) {
            sub_141027b60((void *)v2 - 24, a2, a3, 0);
            v2 = (struct s_14105a370_33 *)v2->f0x70_64;
        }
    }
    return;
}
