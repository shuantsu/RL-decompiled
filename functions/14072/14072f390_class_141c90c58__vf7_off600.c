/* class_141c90c58::vf7_off600 @ 0x14072f390
 * name: class_141c90c58::vf7_off600 (vtable); C name class_141c90c58__vf7_off600
 * 187 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072f3cc sub_1402d7bd0
 *   0x14072f3ed sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c90c58 (slot 7 of its table at +0x258, overrides _purecall)
 * vtable slots:
 *   slot 7 of 0x141c911a8 vtable_141c911a8 [code]
 * interface:
 *   signature: void class_141c90c58__vf7_off600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8bdc0; /* likely: a class, its layout is in types.h */

struct s_14072f390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072f390_1) == 12, "");

// 0x14072f390 class_141c90c58__vf7_off600 (187 bytes)
// likely: that there is no result (heuristic)
void class_141c90c58__vf7_off600(struct class_141b8bdc0 *this, struct s_14072f390_1 *a2, void *a3, float a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v4, *v8, *v12;
    int32_t v3, v5, v6;
    uint64_t v7, v9, v10;
    uint128_t v11;

    v1 = a5;
    v2 = (void *)this + 40;
    v3 = *(uint32_u *)v2;
    v4 = (void *)this + 44;
    v5 = *(uint32_u *)v4;
    v6 = v3 + 1;
    *(uint32_u *)v2 = v6;
    if (v6 > v5) {
        v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 36);
        *(uint32_u *)v4 = v7;
        v8 = (void *)this + 32;
        v9 = *(uint64_u *)v8;
        if (v9 != 0 || (int32_t)v7 >= 1) {
            *(uint64_u *)v8 = sub_140324c10(v9, (uint32_t)(v7 * 9) << 2, 8) /* likely */;
        }
    }
    v10 = *(uint64_u *)((void *)this + 32) + (int64_t)v3 * 36;
    if (v10 != 0) {
        *(uint64_u *)v10 = a2->f0x0_64;
        *(uint32_u *)(v10 + 8) = a2->f0x8_32;
        v11 = *(uint128_u *)a3;
        *(float_u *)(v10 + 28) = a4;
        *(uint128_u *)(v10 + 12) = v11;
        *(uint8_t *)(v10 + 32) = v1;
    }
    v12 = (void *)this - 448;
    *(uint32_u *)v12 = *(uint32_u *)v12 | 4;
    return;
}
