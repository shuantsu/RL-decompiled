/* sub_1413e4f20 @ 0x1413e4f20
 * 266 bytes, 7 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e4f89 sub_1413dab60
 *   0x1413e4f9b sub_1413dab60
 *   0x1413e4fad sub_1413dab60
 *   0x1413e4fbf sub_1413e5030
 *   0x1413e4fd1 sub_1413e5030
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413e4f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e4f20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413e4f20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4f20_0) == 12, "");

struct s_1413e4f20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4f20_1) == 20, "");

struct s_1413e4f20_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4f20_2) == 8, "");

// 0x1413e4f20 sub_1413e4f20 (266 bytes)
// likely: that there is no result (heuristic)
void sub_1413e4f20(struct s_1413e4f20_0 *a1, struct s_1413e4f20_1 *a2, struct s_1413e4f20_2 *a3, void *a4)
{
    uint32_t v1, v4, v5, v11, v12;
    void *v2;
    uint8_t v3;
    uint64_t v6, v7, v8, v9, v10;

    v1 = a2->f0x0_32;
    v2 = *(ptr_u *)a1->f0x0_64;
    v3 = *(uint8_t *)(v2 + v1);
    if ((v3 & 1) != 0) {
        v4 = 2;
        v5 = ((uint32_t)*(uint8_t *)(v2 + (v1 + 1)) << 7) | ((uint32_t)v3 >> 1);
    } else {
        v4 = 1;
        v5 = (uint32_t)v3 >> 1;
    }
    a2->f0x0_32 = a2->f0x0_32 + v4;
    if (v5 != 0) {
        v6 = sub_1413dab60(a1, a2->f0x0_32, a4);
        a2->f0x0_32 = a2->f0x0_32 + (uint32_t)v6;
        v7 = sub_1413dab60(a1, a2->f0x0_32, a4 + 4);
        a2->f0x0_32 = a2->f0x0_32 + (uint32_t)v7;
        v8 = sub_1413dab60(a1, a2->f0x0_32, a4 + 8);
        a2->f0x0_32 = a2->f0x0_32 + (uint32_t)v8;
        v9 = sub_1413e5030(a1, a2->f0x0_32, (void *)a2 + 4);
        a2->f0x0_32 = a2->f0x0_32 + (uint32_t)v9;
        v10 = sub_1413e5030(a1, a2->f0x0_32, (void *)a2 + 8);
        v11 = a2->f0x4_32;
        a2->f0x0_32 = a2->f0x0_32 + (uint32_t)v10;
        v12 = a2->f0x8_32;
        a2->f0xc_32 = v11;
        a2->f0x10_32 = v12;
        a3->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v11)) * a1->f0x8_f32;
        a3->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x8_32)) * a1->f0x8_f32;
    }
    return;
}
