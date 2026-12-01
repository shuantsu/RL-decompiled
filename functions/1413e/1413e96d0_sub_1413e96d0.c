/* sub_1413e96d0 @ 0x1413e96d0
 * 104 bytes, 12 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1413e96d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e96d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413e96d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413e96d0_33 * */
    uint8_t _pad_0x40[224];
    uint64_t f0x120_64; /* struct s_1413e96d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e96d0_0) == 296, "");

struct s_1413e96d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e96d0_32) == 12, "");

struct s_1413e96d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413e96d0_33 * */
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[180];
    uint64_t f0x120_64; /* struct s_1413e96d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e96d0_33) == 296, "");

struct s_1413e96d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e96d0_34) == 12, "");

// 0x1413e96d0 sub_1413e96d0 (104 bytes)
// likely: the result (heuristic)
float sub_1413e96d0(struct s_1413e96d0_0 *a1)
{
    struct s_1413e96d0_32 *v1;
    uint32_t v2, v5, v7;
    struct s_1413e96d0_33 *v3;
    uint128_t v4;
    struct s_1413e96d0_34 *v6;

    v1 = (struct s_1413e96d0_32 *)a1->f0x120_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    v3 = (struct s_1413e96d0_33 *)a1->f0x38_64;
    v4 = v_sitof32x4((uint128_t)v2);
    v5 = as_u32(as_f32((uint32_t)v4) / 100.0f);
    if (v3 == NULL) {
        return as_f32(v5);
    }
    do {
        if (((uint8_t)(v3->f0x6a_16 >> 10) & 1) == 0) goto continue_b10;
        v6 = (struct s_1413e96d0_34 *)v3->f0x120_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x8_32;
        }
        v5 = as_u32(as_f32(v5) * (as_f32((uint32_t)v_sitof32x4((uint128_t)v7)) / 100.0f));
    continue_b10:
        v3 = (struct s_1413e96d0_33 *)v3->f0x38_64;
    } while (v3 != NULL);
    return as_f32(v5);
}
