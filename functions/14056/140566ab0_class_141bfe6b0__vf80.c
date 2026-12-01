/* class_141bfe6b0::vf80 @ 0x140566ab0
 * name: class_141bfe6b0::vf80 (vtable); C name class_141bfe6b0__vf80
 * 246 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140566ab9 class_141bdf670::vf80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bfe6b0 (slot 80, overrides class_141bdf670::vf80; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 80 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 80 of 0x141bfea18 vtable_141bfea18 [code]
 * interface:
 *   signature: void class_141bfe6b0__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bfe6b0; /* likely: a class, its layout is in types.h; fields used here: f0x1cc_32, f0x220_64, f0x228_32, f0x268_32, f0x26c_32, f0x278_64, f0x280_64, f0x288_64, f0x290_32 */

struct s_140566ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint64_t f0x22c_64;
    uint32_t f0x234_32;
    uint8_t _pad_0x238[36];
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140566ab0_32) == 612, "");

struct s_140566ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint64_t f0x22c_64;
    uint32_t f0x234_32;
    uint8_t _pad_0x238[36];
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140566ab0_33) == 612, "");

// 0x140566ab0 class_141bfe6b0__vf80 (246 bytes)
// likely: that there is no result (heuristic)
void class_141bfe6b0__vf80(struct class_141bfe6b0 *this)
{
    struct s_140566ab0_32 *v1, *v2, *v3;
    struct s_140566ab0_33 *v4, *v5, *v6;

    class_141bdf670__vf80((struct class_141bdf670 *)this);
    v1 = (struct s_140566ab0_32 *)this->f0x278_64;
    if (v1 != NULL) {
        v1->f0x25c_32 = this->f0x1cc_32;
        *(uint32_u *)(this->f0x278_64 + 608) = this->f0x268_32;
        v2 = (struct s_140566ab0_32 *)this->f0x278_64;
        v2->f0x220_64 = this->f0x220_64;
        v2->f0x228_32 = this->f0x228_32;
        v3 = (struct s_140566ab0_32 *)this->f0x278_64;
        v3->f0x22c_64 = this->f0x288_64;
        v3->f0x234_32 = this->f0x290_32;
    }
    v4 = (struct s_140566ab0_33 *)this->f0x280_64;
    if (v4 != NULL) {
        v4->f0x25c_32 = this->f0x1cc_32;
        *(uint32_u *)(this->f0x280_64 + 608) = this->f0x26c_32;
        v5 = (struct s_140566ab0_33 *)this->f0x280_64;
        v5->f0x220_64 = this->f0x220_64;
        v5->f0x228_32 = this->f0x228_32;
        v6 = (struct s_140566ab0_33 *)this->f0x280_64;
        v6->f0x22c_64 = this->f0x288_64;
        v6->f0x234_32 = this->f0x290_32;
    }
    return;
}
