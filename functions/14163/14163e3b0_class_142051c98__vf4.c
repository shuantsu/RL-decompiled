/* class_142051c98::vf4 @ 0x14163e3b0
 * name: class_142051c98::vf4 (vtable); C name class_142051c98__vf4
 * 78 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163e3ea sub_1413c4ca0
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051c98 (slot 4, overrides _purecall; also inherited by 105 classes) [likely]
 * vtable slots:
 *   slot 4 of 0x142025318 vtable_142025318 [code]
 *   slot 4 of 0x142025438 vtable_142025438 [code]
 *   slot 4 of 0x142027710 vtable_142027710 [code]
 *   slot 4 of 0x142027b40 vtable_142027b40 [code]
 *   slot 4 of 0x142027bc0 vtable_142027bc0 [code]
 *   slot 4 of 0x142027e10 vtable_142027e10 [code]
 *   slot 4 of 0x1420281c8 vtable_1420281c8 [code]
 *   slot 4 of 0x1420283c0 vtable_1420283c0 [code]
 *   slot 4 of 0x142028ba8 vtable_142028ba8 [code]
 *   slot 4 of 0x142028d90 vtable_142028d90 [code]
 *   slot 4 of 0x142028f78 vtable_142028f78 [code]
 *   slot 4 of 0x1420293d8 vtable_1420293d8 [code]
 *   slot 4 of 0x142029e68 vtable_142029e68 [code]
 *   slot 4 of 0x14202a2d8 vtable_14202a2d8 [code]
 *   slot 4 of 0x14202a358 vtable_14202a358 [code]
 *   slot 4 of 0x14202fd20 vtable_14202fd20 [code]
 * interface:
 *   signature: i64@rax class_142051c98__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142051d18::vf5 at 0x14163f8b4, through class_142051d18::vf4 (vf4__purecall)
 */
struct class_142051c98; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0xd0_64 */

struct s_14163e3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e3b0_32) == 16, "");

struct s_14163e3b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14163e3b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e3b0_33) == 24, "");

struct s_14163e3b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e3b0_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163e3b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e3b0_35) == 28, "");

// 0x14163e3b0 class_142051c98__vf4 (78 bytes)
// likely: the result (heuristic)
void *class_142051c98__vf4(struct class_142051c98 *this, void *a2)
{
    void *v1;
    struct s_14163e3b0_34 *v2;
    uint64_t v3;
    struct s_14163e3b0_35 *v4;

    v1 = *(ptr_u *)(*(uint64_u *)this->f0xd0_64 + 8);
    v2 = *(ptr_u *)(this->f0x80_64 + 16);
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(v1 + v3) != 0);
    v4 = (struct s_14163e3b0_35 *)sub_1413c4ca0(v2->f0x1f8_64, v1, v3, 0);
    *(ptr_u *)a2 = v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    return a2;
}
