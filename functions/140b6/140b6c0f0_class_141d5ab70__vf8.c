/* class_141d5ab70::vf8 @ 0x140b6c0f0
 * name: class_141d5ab70::vf8 (vtable); C name class_141d5ab70__vf8
 * 135 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6c0f9 sub_1405c1700
 *   0x140b6c162 sub_1403e2db0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5ab70 (slot 8, overrides class_141d5a4d0::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141d5ab70 vtable_141d5ab70 [code]
 * interface:
 *   signature: i64@rax class_141d5ab70__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5ab70; /* likely: a class, its layout is in types.h; fields used here: f0x268_32, f0x26c_32, f0x270_32, f0x274_32, f0x2a0_64, f0x2a8_32, f0x3a8_32, f0x3ac_32, f0x3b0_32 */

struct s_140b6c0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6c0f0_32) == 620, "");

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b6c0f0 class_141d5ab70__vf8 (135 bytes)
// likely: the result (heuristic)
uint64_t class_141d5ab70__vf8(struct class_141d5ab70 *this)
{
    struct s_140b6c0f0_32 *v1;
    uint32_t v2;
    struct s_1403e2db0_0 *v3;
    uint8_t local_18[16];

    sub_1405c1700((struct class_141b7eaa0 *)this);
    if (this->f0x3a8_32 == 0 && (int32_t)this->f0x2a8_32 >= 1) {
        v1 = *(ptr_u *)this->f0x2a0_64;
        if (v1 != NULL) {
            this->f0x3a8_32 = v1->f0x260_32;
            this->f0x3ac_32 = v1->f0x264_32;
            this->f0x3b0_32 = v1->f0x268_32;
        }
    }
    v2 = this->f0x274_32 | this->f0x270_32 | this->f0x26c_32 | this->f0x268_32;
    if (v2 != 0) {
        v3 = (struct s_1403e2db0_0 *)(uint64_t)v2;
    } else {
        v3 = (struct s_1403e2db0_0 *)sub_1403e2db0(local_18);
        *(uint128_u *)&this->f0x268_32 = *(uint128_u *)v3;
    }
    return (uint64_t)v3;
}
