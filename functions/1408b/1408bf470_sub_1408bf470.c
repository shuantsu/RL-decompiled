/* sub_1408bf470 @ 0x1408bf470
 * 163 bytes, 18 blocks, 49 instructions; found by CallTarget (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1408bf470(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408bf470_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408bf470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1408bf470_32 * */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bf470_0) == 116, "");

struct s_1408bf470_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1408bf470_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bf470_32) == 16, "");

struct s_1408bf470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408bf470_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bf470_33) == 88, "");

struct s_1408bf470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408bf470_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bf470_34) == 136, "");

// 0x1408bf470 sub_1408bf470 (163 bytes)
// likely: the result (heuristic)
uint128_t sub_1408bf470(struct s_1408bf470_0 *a1, void *a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v9;
    struct s_1408bf470_32 *v4, *v5;
    int32_t v6, v10;
    struct s_1408bf470_33 *v7;
    struct s_1408bf470_34 *v8;

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (!(0.0f >= a3)) {
        v3 = a3;
    } else {
        v3 = 1.0f;
    }
    if ((int32_t)a1->f0x70_32 < 1) {
        return 0xbf800000;
    }
    v4 = (struct s_1408bf470_32 *)a1->f0x68_64;
    v5 = v4;
    v6 = 0;
    do {
        v7 = (struct s_1408bf470_33 *)v5->f0x8_64;
        if (v7 == NULL) goto continue_b11;
        v8 = (struct s_1408bf470_34 *)v7->f0x50_64;
        v9 = v5->f0x0_f32 / v3;
        if (v8 == NULL) goto continue_b11;
        while (v8 != a2) {
            v8 = (struct s_1408bf470_34 *)v8->f0x80_64;
            if (v8 == NULL) goto continue_b11;
        }
        if (!(v9 > a4)) goto continue_b11;
        if (v2 != NULL) {
            *(uint64_u *)v2 = *(uint64_u *)((void *)v4 + ((int64_t)v6 << 5) + 8);
        }
        if (v1 == NULL) {
            return (uint128_t)as_u32(v9);
        }
        *(uint32_u *)v1 = *(uint32_u *)(((int64_t)v6 << 5) + a1->f0x68_64 + 24);
        return (uint128_t)as_u32(v9);
    continue_b11:
        v10 = v6 + 1;
        v5 = (void *)v5 + 32;
        v6 = v10;
    } while (v6 < (int32_t)a1->f0x70_32);
    return 0xbf800000;
}
