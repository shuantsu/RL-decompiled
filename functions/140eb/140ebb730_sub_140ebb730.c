/* sub_140ebb730 @ 0x140ebb730
 * 202 bytes, 10 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebb771 sub_14030f2f0
 *   0x140ebb78d sub_1402d7bd0
 *   0x140ebb7ad sub_140324c10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i16@rax sub_140ebb730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0x10_64, f0x18_32, f0x1c_32 */

struct s_14030f2f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ebb730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebb730_32) == 10, "");

// 0x140ebb730 sub_140ebb730 (202 bytes)
// likely: the result (heuristic)
int16_t sub_140ebb730(struct class_141ef04f0 *this, struct s_14030f2f0_0 *a2)
{
    struct s_140ebb730_32 *v1;
    uint64_t v2, v7, v8, v9;
    int32_t v3, v4, v5, v6;
    uint16_t v10;

    v1 = (struct s_140ebb730_32 *)this->f0x10_64;
    v2 = ((int64_t)(int32_t)this->f0x18_32 << 4) + (uint64_t)v1;
    for (; (uint64_t)v1 != v2; v1 = (uint64_t)v1 + 16) {
        if (v1->f0x0_64 == (uint64_t)a2) {
            return v1->f0x8_16;
        }
    }
    sub_14030f2f0(a2, this);
    v3 = this->f0x18_32;
    v4 = this->f0x1c_32;
    v5 = v3 + 1;
    this->f0x18_32 = v5;
    if (v5 > v4) {
        v6 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 16);
        this->f0x1c_32 = v6;
        v7 = this->f0x10_64;
        if (v7 != 0 || v6 >= 1) {
            this->f0x10_64 = sub_140324c10(v7, (uint32_t)(v6 << 4), 8) /* likely */;
        }
    }
    v8 = (int64_t)v3 << 4;
    *(uint128_u *)(v8 + this->f0x10_64) = 0;
    v9 = v8 + this->f0x10_64;
    *(ptr_u *)v9 = a2;
    this->f0x8_16 = this->f0x8_16 + 1;
    v10 = this->f0x8_16;
    *(uint16_u *)(v9 + 8) = v10;
    return v10;
}
