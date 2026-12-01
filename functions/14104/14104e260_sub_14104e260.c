/* sub_14104e260 @ 0x14104e260
 * 116 bytes, 9 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14104e260(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104e260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e260_32 * */
    uint64_t f0x8_64; /* struct s_14104e260_33 * */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e260_32) == 28, "");

struct s_14104e260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e260_33) == 204, "");

// 0x14104e260 sub_14104e260 (116 bytes)
// likely: the result (heuristic)
uint128_t sub_14104e260(void *a1, void *a2)
{
    struct s_14104e260_32 *v1;
    uint128_t v2;
    void *v3, *v4;
    uint64_t v5;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0x3f800000;
    }
    v2 = 0x3f800000;
    do {
        v3 = (void *)v1->f0x10_64;
        v4 = v3 + (uint64_t)v1->f0x18_32 * 12;
        if (v3 == v4) goto continue_b7;
        v5 = *(uint64_u *)a2;
        do {
            if ((v5 >> ((uint64_t)*(uint32_u *)(v3 + 8) & 0x3f)) & 1) {
                v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) * (*(float_u *)(v3 + 4) * *(float_u *)(v1->f0x8_64 + 200) + *(float_u *)v3)), 0, 32);
            }
            v3 = v3 + 12;
        } while (v3 != v4);
    continue_b7:
        v1 = (struct s_14104e260_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return v2;
}
