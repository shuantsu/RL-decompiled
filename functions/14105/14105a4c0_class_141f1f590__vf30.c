/* class_141f1f590::vf30 @ 0x14105a4c0
 * name: class_141f1f590::vf30 (vtable); C name class_141f1f590__vf30
 * 104 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105a505 sub_141027bc0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f590 (slot 30, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 30 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 30 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 30 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void class_141f1f590__vf30(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f590; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14105a4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105a4c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a4c0_32) == 32, "");

struct s_14105a4c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64; /* struct s_14105a4c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a4c0_33) == 120, "");

// 0x14105a4c0 class_141f1f590__vf30 (104 bytes)
// likely: that there is no result (heuristic)
void class_141f1f590__vf30(struct class_141f1f590 *this, uint8_t a2, uint8_t a3, uint64_t a4)
{
    struct s_14105a4c0_32 *v1;
    struct s_14105a4c0_33 *v2;

    v1 = (struct s_14105a4c0_32 *)this->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14105a4c0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    do {
        if (a4 == 0 || v2->f0x8_64 == a4) {
            sub_141027bc0((void *)v2 - 24, a2, a3);
        }
        v2 = (struct s_14105a4c0_33 *)v2->f0x70_64;
    } while (v2 != NULL);
    return;
}
