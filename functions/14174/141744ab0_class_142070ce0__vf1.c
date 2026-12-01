/* class_142070ce0::vf1 @ 0x141744ab0
 * name: class_142070ce0::vf1 (vtable); C name class_142070ce0__vf1
 * 135 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141744ae7 sub_1413eab90
 *   0x141744b13 sub_14135f720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070ce0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142070ce0 vtable_142070ce0 [code]
 * interface:
 *   signature: void class_142070ce0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070ce0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_64, f0xa0_64, f0xb0_64 */

struct s_141744ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744ab0_32) == 12, "");

struct s_141744ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744ab0_33) == 56, "");

// 0x141744ab0 class_142070ce0__vf1 (135 bytes)
// likely: that there is no result (heuristic)
void class_142070ce0__vf1(struct class_142070ce0 *this)
{
    struct s_141744ab0_32 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_141744ab0_32 *)this->f0xa0_64;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    v2 = (struct s_141744ab0_32 *)this->f0xa0_64;
    sub_1413eab90((void *)this + 88, __noarg, this->f0x60_64 + 1);
    v3 = this->f0x58_64 + ((this->f0x60_64 - 1) << 3);
    if (v3 != 0) {
        if (v2 != NULL) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
        }
        *(ptr_u *)v3 = v2;
    }
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    this->f0xb0_64 = *(uint64_u *)(this->f0x50_64 + 48);
    return;
}
