/* class_141b9e3c0::vf82 @ 0x1404741c0
 * name: class_141b9e3c0::vf82 (vtable); C name class_141b9e3c0__vf82
 * 89 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404741cd class_141b84018::vf82
 *   0x1404741ef (indirect)
 * tail calls:
 *   sub_1404848b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9e3c0 (slot 82, overrides class_141b84018::vf82; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141b9e3c0 vtable_141b9e3c0 [code]
 *   slot 82 of 0x141b9e720 vtable_141b9e720 [code]
 *   slot 82 of 0x141b9ea08 vtable_141b9ea08 [code]
 *   slot 82 of 0x141b9ecf0 vtable_141b9ecf0 [code]
 *   slot 82 of 0x141b9efd8 vtable_141b9efd8 [code]
 * interface:
 *   signature: void class_141b9e3c0__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9e3c0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

struct s_1404741c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_1404741c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404741c0_32) == 632, "");

struct s_1404741c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404741c0_33) == 336, "");

// 0x1404741c0 class_141b9e3c0__vf82 (89 bytes)
// likely: that there is no result (heuristic)
void class_141b9e3c0__vf82(struct class_141b9e3c0 *this)
{
    uint64_t v1, v2;
    void *v3;

    class_141b84018__vf82((struct class_141b84018 *)this);
    v1 = this->f0x90_64 + 624;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        v3 = (void *)this->f0x88_64;
        VCALL(v3, 23)(v3, v2) /* likely */;
        *(uint64_u *)(*(uint64_u *)v1 + 328) = 0;
    }
    sub_1404848b0(this); return;
}
