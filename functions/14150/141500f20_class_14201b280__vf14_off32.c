/* class_14201b280::vf14_off32 @ 0x141500f20
 * name: class_14201b280::vf14_off32 (vtable); C name class_14201b280__vf14_off32
 * 81 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141500f63 sub_1415245a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201b280 (slot 14 of its table at +0x20, overrides class_14201a6b0::vf14)
 * vtable slots:
 *   slot 14 of 0x14201b2c8 vtable_14201b2c8 [code]
 * interface:
 *   signature: i64@rax class_14201b280__vf14_off32(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141500f20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141500f20_32 * */
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500f20_1) == 17, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_141500f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500f20_32) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

// 0x141500f20 class_14201b280__vf14_off32 (81 bytes)
// likely: the result (heuristic)
struct s_141500f20_1 *class_14201b280__vf14_off32(struct class_14201a6b0 *this, struct s_141500f20_1 *a2)
{
    struct s_141500f20_32 *v1;
    struct s_1415245a0_1 *v2;

    a2->f0x10_8 = 0;
    v1 = *(ptr_u *)((void *)this + 96);
    a2->f0x0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x18_32 = (v1->f0x18_32 + 1) & 0x8fffffff;
    }
    a2->f0x8_64 = 0;
    v2 = *(ptr_u *)((void *)this + 104);
    if (v2 != NULL) {
        sub_1415245a0(a2, v2, *(uint8_t *)((void *)this + 112) & 1);
    }
    return a2;
}
