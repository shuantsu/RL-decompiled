/* sub_141903ee0 @ 0x141903ee0
 * 190 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141903f63 sub_141904070
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_141903ee0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141903cf0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141903ee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141903ee0_32 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141903ee0_0) == 24, "");

struct s_141903ee0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141903ee0_32) == 16, "");

// 0x141903ee0 sub_141903ee0 (190 bytes)
// likely: the result (heuristic)
float sub_141903ee0(struct s_141903ee0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_141903ee0_32 *v3, *v4;

    if (a1->f0x8_16 < 2) {
        return 0.0f;
    }
    v1 = a2;
    v2 = 0;
    do {
        if (v1 == 0) break;
        v3 = (struct s_141903ee0_32 *)a1->f0x0_64;
        v2 = v3->f0xc_32;
        *(uint16_u *)(a1->f0x10_64 + ((uint64_t)v3->f0x8_16 << 1)) = 0xffff;
        v4 = (struct s_141903ee0_32 *)a1->f0x0_64;
        v4->f0x8_64 = *(uint64_u *)((void *)v4 + ((int64_t)(int32_t)((uint32_t)a1->f0x8_16 - 1) << 3));
        a1->f0x8_16 = a1->f0x8_16 - 1;
        if (a1->f0x8_16 < 2) break;
        *(uint16_u *)(a1->f0x10_64 + ((uint64_t)*(uint16_u *)(a1->f0x0_64 + 8) << 1)) = 1;
        sub_141904070(a1, 1);
        v1 = v1 - 1;
    } while (a1->f0x8_16 > 1);
    return as_f32(v2);
}
