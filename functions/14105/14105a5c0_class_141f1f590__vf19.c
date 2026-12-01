/* class_141f1f590::vf19 @ 0x14105a5c0
 * name: class_141f1f590::vf19 (vtable); C name class_141f1f590__vf19
 * 114 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105a611 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f590 (slot 19, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 19 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 19 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 19 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void class_141f1f590__vf19(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f590; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14105a5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105a5c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a5c0_32) == 32, "");

struct s_14105a5c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64; /* struct s_14105a5c0_33 * */
    uint8_t _pad_0x78[472];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a5c0_33) == 596, "");

// 0x14105a5c0 class_141f1f590__vf19 (114 bytes)
// likely: that there is no result (heuristic)
void class_141f1f590__vf19(struct class_141f1f590 *this, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_14105a5c0_32 *v1;
    struct s_14105a5c0_33 *v2;
    void *v3;

    v1 = (struct s_14105a5c0_32 *)this->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14105a5c0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    do {
        v3 = (void *)v2 - 24;
        if (a2 != 0 && v2->f0x8_64 != a2) goto continue_b8;
        if (a4 == 0 || a4 == v2->f0x250_32) {
            VCALL(v3, 5)(v3, a3) /* likely */;
        }
    continue_b8:
        v2 = (struct s_14105a5c0_33 *)v2->f0x70_64;
    } while (v2 != NULL);
    return;
}
