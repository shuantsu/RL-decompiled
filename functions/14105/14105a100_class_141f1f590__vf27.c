/* class_141f1f590::vf27 @ 0x14105a100
 * name: class_141f1f590::vf27 (vtable); C name class_141f1f590__vf27
 * 191 bytes, 19 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105a139 (indirect)
 *   0x14105a19f (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f590 (slot 27, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 27 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 27 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 27 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void class_141f1f590__vf27(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f590; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14105a100_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a100_2) == 48, "");

struct s_14105a100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105a100_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a100_32) == 32, "");

struct s_14105a100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint64_t f0x70_64; /* struct s_14105a100_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a100_33) == 120, "");

// 0x14105a100 class_141f1f590__vf27 (191 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141f1f590__vf27(struct class_141f1f590 *this, fn_t a2, struct s_14105a100_2 *a3, uint64_t a4)
{
    struct s_14105a100_32 *v1;
    uint64_t v2, v4, v9;
    struct s_14105a100_33 *v3;
    uint32_t v5, v6;
    uint8_t v7, v8;

    v1 = (struct s_14105a100_32 *)this->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x28_64;
    if (v2 == 0) {
        v3 = (struct s_14105a100_33 *)v1->f0x18_64;
        if (v3 == NULL) {
            return;
        }
        do {
            v4 = a3->f0x0_64;
            if (v4 != 0 && v3->f0x8_64 != v4) goto continue_b17;
            v5 = a3->f0x8_32;
            if (v5 != 0 && v3->f0x10_32 != v5) goto continue_b17;
            v6 = a3->f0x10_32;
            if (v6 != 0 && v3->f0x18_32 != v6) goto continue_b17;
            v7 = a3->f0x18_8;
            if (v7 != 255 && v3->f0x20_8 != v7) goto continue_b17;
            v8 = a3->f0x20_8;
            if (v8 != 255 && v3->f0x28_8 != v8) goto continue_b17;
            v9 = a3->f0x28_64;
            if (v9 == 0 || v3->f0x30_64 == v9) {
                a2((void *)v3 - 24, a3, a4) /* likely */;
            }
        continue_b17:
            v3 = (struct s_14105a100_33 *)v3->f0x70_64;
        } while (v3 != NULL);
    } else {
        a2(v2, a3, a4) /* likely */;
    }
    return;
}
