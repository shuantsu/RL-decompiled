/* class_1420922e0::vf1 @ 0x141866620
 * name: class_1420922e0::vf1 (vtable); C name class_1420922e0__vf1
 * 164 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141866663 sub_14174ee30
 *   0x14186669c sub_141753c30
 * tail calls:
 *   class_142091e00::vf1
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420922e0 (slot 1, overrides class_1420a11f0::vf1; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 1 of 0x1420922e0 vtable_1420922e0 [code]
 *   slot 1 of 0x142099990 vtable_142099990 [code]
 * interface:
 *   signature: i32@rax class_1420922e0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420922e0; /* likely: a class, its layout is in types.h; fields used here: f0x8c_32, f0xa8_64 */

struct s_141866620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_141866620_33 * */
    uint8_t _pad_0x260[1016];
    uint64_t f0x658_64;
    uint64_t f0x660_64;
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866620_32) == 1648, "");

struct s_141866620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866620_33) == 88, "");

// 0x141866620 class_1420922e0__vf1 (164 bytes)
// likely: the result (heuristic)
int32_t class_1420922e0__vf1(struct class_1420922e0 *this)
{
    uint32_t v1;
    struct s_141866620_33 *v2;
    uint64_t v3, v5;
    struct s_141866620_32 *v4;

    v1 = this->f0x8c_32;
    v2 = *(ptr_u *)(this->f0xa8_64 + 600);
    v3 = v2->f0x48_64;
    if (v2->f0x50_64 <= v3) {
        sub_14174ee30((void *)v2 + 64, (uint32_t)(((int64_t)(v3 - v2->f0x40_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)v2->f0x48_64 = v1;
    v2->f0x48_64 = v2->f0x48_64 + 4;
    v4 = (struct s_141866620_32 *)this->f0xa8_64;
    v5 = v4->f0x660_64;
    if (v4->f0x668_64 <= v5) {
        sub_141753c30((void *)v4 + 1624, (uint32_t)(((int64_t)(v5 - v4->f0x658_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)v4->f0x660_64 = this;
    v4->f0x660_64 = v4->f0x660_64 + 8;
    return class_142091e00__vf1((struct class_142091e00 *)this);
}
