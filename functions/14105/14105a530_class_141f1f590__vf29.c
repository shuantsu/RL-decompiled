/* class_141f1f590::vf29 @ 0x14105a530
 * name: class_141f1f590::vf29 (vtable); C name class_141f1f590__vf29
 * 72 bytes, 8 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105a55f sub_141027be0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f590 (slot 29, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 29 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 29 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 29 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void class_141f1f590__vf29(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f590; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14105a530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105a530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a530_32) == 32, "");

struct s_14105a530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64; /* struct s_14105a530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a530_33) == 120, "");

// 0x14105a530 class_141f1f590__vf29 (72 bytes)
// likely: that there is no result (heuristic)
void class_141f1f590__vf29(struct class_141f1f590 *this, uint64_t a2)
{
    struct s_14105a530_32 *v1;
    struct s_14105a530_33 *v2;

    v1 = (struct s_14105a530_32 *)this->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14105a530_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    do {
        if (a2 == 0 || v2->f0x8_64 == a2) {
            sub_141027be0((void *)v2 - 24);
        }
        v2 = (struct s_14105a530_33 *)v2->f0x70_64;
    } while (v2 != NULL);
    return;
}
