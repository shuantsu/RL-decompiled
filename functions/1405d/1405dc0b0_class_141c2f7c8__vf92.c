/* class_141c2f7c8::vf92 @ 0x1405dc0b0
 * name: class_141c2f7c8::vf92 (vtable); C name class_141c2f7c8__vf92
 * 128 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dc0be sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2f7c8 (slot 92, overrides class_141c2f4e0::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141c2f7c8 vtable_141c2f7c8 [code]
 * interface:
 *   signature: i64@rax class_141c2f7c8__vf92(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2f7c8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa8_32, f0xb4_32, f0xc0_32 */

struct s_1405dc0b0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc0b0_16) == 40, "");

struct s_1405dc0b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc0b0_32) == 156, "");

// 0x1405dc0b0 class_141c2f7c8__vf92 (128 bytes)
// likely: the result (heuristic)
struct s_1405dc0b0_16 *class_141c2f7c8__vf92(struct class_141c2f7c8 *this)
{
    struct s_1405dc0b0_16 *v1;
    struct s_1405dc0b0_32 *v2;
    uint32_t v3, v4, v5;

    v1 = (struct s_1405dc0b0_16 *)sub_14038f5c0(40) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1405dc0b0_32 *)this->f0x90_64;
    v3 = this->f0xc0_32;
    v4 = this->f0xb4_32;
    v5 = this->f0xa8_32;
    v1->f0x0_64 = v2->f0x90_64;
    v1->f0x8_32 = v2->f0x98_32;
    v1->f0xc_64 = 0;
    v1->f0x14_32 = 0;
    v1->f0x18_32 = v5;
    v1->f0x1c_32 = v4;
    v1->f0x20_32 = v3;
    v1->f0x24_32 = 1;
    return v1;
}
