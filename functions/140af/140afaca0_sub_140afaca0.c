/* sub_140afaca0 @ 0x140afaca0
 * 175 bytes, 10 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * interface:
 *   signature: i32@rax sub_140afaca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r11, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140afaca0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140afaca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_140afaca0_32 * */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afaca0_0) == 740, "");

struct s_140afaca0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afaca0_32) == 20, "");

// 0x140afaca0 sub_140afaca0 (175 bytes)
// likely: the result (heuristic)
int32_t sub_140afaca0(struct s_140afaca0_0 *a1, uint64_t a2, void *a3)
{
    struct s_140afaca0_32 *v1;
    int32_t v2, v6;
    uint8_t v3;
    uint32_t v4;
    float v5;

    if (a2 == 0) {
        return 0;
    }
    if ((int32_t)a1->f0x2e0_32 < 1) {
        return 0;
    }
    v1 = (struct s_140afaca0_32 *)a1->f0x2d8_64;
    v2 = 0;
    do {
        if (v1->f0x0_64 != a2) goto continue_140afacd4;
        v3 = v1->f0x8_8;
        if (v3 == 1) {
            *(uint32_u *)a3 = v1->f0xc_32;
            return 1;
        }
        if (v3 == 2) {
            v4 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v4;
            v5 = as_f32((v4 & 0x7fffff) | 0x3f800000);
            *(float_u *)a3 = (v5 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v5)))) * (v1->f0x10_f32 - v1->f0xc_f32) + v1->f0xc_f32;
            return 1;
        }
    continue_140afacd4:
        v6 = v2 + 1;
        v1 = (void *)v1 + 72;
        v2 = v6;
    } while (v2 < (int32_t)a1->f0x2e0_32);
    return 0;
}
