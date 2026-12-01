/* class_141c90c58::vf6_off600 @ 0x14072f2b0
 * name: class_141c90c58::vf6_off600 (vtable); C name class_141c90c58__vf6_off600
 * 211 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072f2ed sub_1402d7bd0
 *   0x14072f30b sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c90c58 (slot 6 of its table at +0x258, overrides _purecall)
 * vtable slots:
 *   slot 6 of 0x141c911a8 vtable_141c911a8 [code]
 * interface:
 *   signature: void class_141c90c58__vf6_off600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8bdc0; /* likely: a class, its layout is in types.h */

struct s_14072f2b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072f2b0_1) == 12, "");

struct s_14072f2b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072f2b0_2) == 12, "");

// 0x14072f2b0 class_141c90c58__vf6_off600 (211 bytes)
// likely: that there is no result (heuristic)
void class_141c90c58__vf6_off600(struct class_141b8bdc0 *this, struct s_14072f2b0_1 *a2, struct s_14072f2b0_2 *a3, void *a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2, v12;
    void *v3, *v5, *v9, *v14;
    int32_t v4, v6, v7, v8;
    uint64_t v10, v11;
    uint128_t v13;

    v1 = a5;
    v2 = a6;
    v3 = (void *)this + 24;
    v4 = *(uint32_u *)v3;
    v5 = (void *)this + 28;
    v6 = *(uint32_u *)v5;
    v7 = v4 + 1;
    *(uint32_u *)v3 = v7;
    if (v7 > v6) {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 52);
        *(uint32_u *)v5 = v8;
        v9 = (void *)this + 16;
        v10 = *(uint64_u *)v9;
        if (v10 != 0 || v8 >= 1) {
            *(uint64_u *)v9 = sub_140324c10(v10, (uint32_t)(v8 * 52), 8) /* likely */;
        }
    }
    v11 = (int64_t)v4 * 52 + *(uint64_u *)((void *)this + 16);
    if (v11 != 0) {
        v12 = *(uint32_u *)((void *)this + 48);
        *(uint64_u *)v11 = a2->f0x0_64;
        *(uint32_u *)(v11 + 8) = a2->f0x8_32;
        *(uint64_u *)(v11 + 12) = a3->f0x0_64;
        *(uint32_u *)(v11 + 20) = a3->f0x8_32;
        v13 = *(uint128_u *)a4;
        *(uint32_u *)(v11 + 40) = v2;
        *(uint128_u *)(v11 + 24) = v13;
        *(uint8_t *)(v11 + 48) = v1;
        *(uint32_u *)(v11 + 44) = v12;
    }
    v14 = (void *)this - 448;
    *(uint32_u *)v14 = *(uint32_u *)v14 | 4;
    return;
}
