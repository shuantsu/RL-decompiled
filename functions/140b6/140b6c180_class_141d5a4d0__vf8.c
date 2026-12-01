/* class_141d5a4d0::vf8 @ 0x140b6c180
 * name: class_141d5a4d0::vf8 (vtable); C name class_141d5a4d0__vf8
 * 89 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6c189 sub_1405c1700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5a4d0 (slot 8, overrides sub_1405c1700) [likely]
 * vtable slots:
 *   slot 8 of 0x141d5a4d0 vtable_141d5a4d0 [code]
 * interface:
 *   signature: i64@rax class_141d5a4d0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5a4d0; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64, f0x2a8_32, f0x3a8_32, f0x3ac_32, f0x3b0_32 */

struct s_140b6c180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6c180_32) == 620, "");

// 0x140b6c180 class_141d5a4d0__vf8 (89 bytes)
// likely: the result (heuristic)
uint64_t class_141d5a4d0__vf8(struct class_141d5a4d0 *this)
{
    uint64_t v1;
    struct s_140b6c180_32 *v2;
    uint32_t v3;

    v1 = sub_1405c1700((struct class_141b7eaa0 *)this);
    if (this->f0x3a8_32 == 0 && (int32_t)this->f0x2a8_32 >= 1) {
        v1 = this->f0x2a0_64;
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            this->f0x3a8_32 = v2->f0x260_32;
            this->f0x3ac_32 = v2->f0x264_32;
            v3 = v2->f0x268_32;
            this->f0x3b0_32 = v3;
            v1 = v3;
        }
    }
    return v1;
}
