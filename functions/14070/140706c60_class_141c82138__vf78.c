/* class_141c82138::vf78 @ 0x140706c60
 * name: class_141c82138::vf78 (vtable); C name class_141c82138__vf78
 * 122 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_141c82138 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141c82138 vtable_141c82138 [code]
 * interface:
 *   signature: void class_141c82138__vf78(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140706c60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64; /* struct s_140706c60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706c60_1) == 576, "");

struct s_140706c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706c60_32) == 244, "");

struct s_140706c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[36];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706c60_33) == 156, "");

struct s_140706c60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706c60_34) == 196, "");

// 0x140706c60 class_141c82138__vf78 (122 bytes)
// likely: that there is no result (heuristic)
void class_141c82138__vf78(uint64_t a1, struct s_140706c60_1 *a2)
{
    struct s_140706c60_32 *v1;
    uint64_t v2, v5, v8;
    int32_t v3, v6, v7, v9;
    struct s_140706c60_33 *v4;

    v1 = (struct s_140706c60_32 *)a2->f0x238_64;
    if ((int32_t)v1->f0xf0_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0xe8_64);
        v4->f0x98_32 = v4->f0x98_32 | 2;
        if ((int32_t)v4->f0x70_32 < 1) goto continue_140706cbd;
        v5 = 0;
        v6 = 0;
        do {
            v5 = v5 + 8;
            v7 = v6 + 1;
            v8 = *(uint64_u *)(v4->f0x68_64 + v5 - 8) + 192;
            *(uint32_u *)v8 = *(uint32_u *)v8 | 0x20;
            v6 = v7;
        } while (v6 < (int32_t)v4->f0x70_32);
    continue_140706cbd:
        v1 = (struct s_140706c60_32 *)a2->f0x238_64;
        v9 = v3 + 1;
        v2 = v2 + 8;
        v3 = v9;
    } while (v3 < (int32_t)v1->f0xf0_32);
    return;
}
