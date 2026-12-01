/* class_141f1f590::vf22 @ 0x14105a3d0
 * name: class_141f1f590::vf22 (vtable); C name class_141f1f590__vf22
 * 129 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105a429 sub_141027b60
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f590 (slot 22, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 22 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 22 of 0x141f1f590 vtable_141f1f590 [code]
 * interface:
 *   signature: void class_141f1f590__vf22(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f590; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1410279f0_2; /* likely: accessed elsewhere (types.h) */

struct s_14105a3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105a3d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a3d0_32) == 32, "");

struct s_14105a3d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64; /* struct s_14105a3d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a3d0_33) == 120, "");

// 0x14105a3d0 class_141f1f590__vf22 (129 bytes)
// likely: that there is no result (heuristic)
void class_141f1f590__vf22(struct class_141f1f590 *this, uint128_t a2, uint64_t a3, struct s_1410279f0_2 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_14105a3d0_32 *v2;
    struct s_14105a3d0_33 *v3;

    v1 = a5;
    v2 = (struct s_14105a3d0_32 *)this->f0x68_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14105a3d0_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    do {
        if (a3 == 0 || v3->f0x8_64 == a3) {
            sub_141027b60((void *)v3 - 24, a2, a4, v1);
        }
        v3 = (struct s_14105a3d0_33 *)v3->f0x70_64;
    } while (v3 != NULL);
    return;
}
