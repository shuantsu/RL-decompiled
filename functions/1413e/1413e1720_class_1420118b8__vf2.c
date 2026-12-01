/* class_1420118b8::vf2 @ 0x1413e1720
 * name: class_1420118b8::vf2 (vtable); C name class_1420118b8__vf2
 * 343 bytes, 12 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e173b class_142014750::vf2
 *   0x1413e174f (indirect)
 *   0x1413e17fe sub_1413e0ad0
 *   0x1413e181c sub_14141a5a0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420118b8 (slot 2, overrides class_14200e700::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x1420118b8 vtable_1420118b8 [code]
 * interface:
 *   signature: i64@rax class_1420118b8__vf2(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e1720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1413e1720_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1720_1) == 152, "");

struct class_1420118b8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x52_16, f0x78_64 */

struct s_1413e1720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1720_32) == 24, "");

struct s_1413e1720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14141a5a0_0 * */
    uint64_t f0x18_64; /* struct s_1413e1720_33 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1720_33) == 82, "");

struct s_14141a5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e1720 class_1420118b8__vf2 (343 bytes)
// likely: the result (heuristic)
uint64_t class_1420118b8__vf2(struct class_1420118b8 *this, struct s_1413e1720_1 *a2, uint16_t a3)
{
    struct s_1413e1720_32 *v1;
    uint64_t v2, v4, v8, v9;
    void *v3;
    struct s_1413e1720_33 *v5;
    struct s_14141a5a0_0 *v6, *v11;
    uint32_t v7, v10, v12;

    class_142014750__vf2((struct class_142014750 *)this, a2, a3);
    v1 = (struct s_1413e1720_32 *)a2->f0x90_64;
    v2 = VCALL(&v1->f0x10_64, 9)((void *)v1 + 16) /* likely */;
    v3 = (void *)this + 112;
    v4 = (uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)this + 96;
    v5 = (struct s_1413e1720_33 *)this->f0x78_64;
    if (this->f0x78_64 != v4) {
        for (;;) {
            if ((uint64_t)v5 == v4) {
                return (uint64_t)v3;
            }
            v5->f0x50_16 = a3;
            v3 = (void *)this->f0x20_64;
            v5->f0x20_64 = (uint64_t)v3;
            v5 = (struct s_1413e1720_33 *)v5->f0x18_64;
        }
    }
    v6 = (struct s_14141a5a0_0 *)v5->f0x10_64;
    if ((uint32_t)v2 == 0) {
        return (uint64_t)v3;
    }
    v7 = 0;
    do {
        v8 = this->f0x28_64;
        v9 = v8 & 0xfffffffffffff000;
        v10 = *(uint32_u *)((*(uint64_u *)(*(uint64_u *)(v9 + 40) + ((uint64_t)(uint32_t)((int64_t)(v8 - v9 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 152);
        v11 = (struct s_14141a5a0_0 *)sub_1413e0ad0(this, v1, v7, ((uint32_t)this->f0x52_16 & 0xc) | 1, 0, v10);
        if (v11 != NULL) {
            sub_14141a5a0(v11, this, v6, 0, a3);
            v6 = v11;
        }
        v12 = v7 + 1;
        v7 = v12;
    } while (v7 < (uint32_t)v2);
    return 0x4924924924924925;
}
