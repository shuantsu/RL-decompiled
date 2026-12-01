/* sub_14179eeb0 @ 0x14179eeb0
 * 193 bytes, 3 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142074b00 g_142074b00 addr|indexed
 *   0x142074b07 g_142074b07 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_14179eeb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14179eeb0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14179eeb0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179eeb0_1) == 12, "");

struct s_14179eeb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179eeb0_0) == 24, "");

// 0x14179eeb0 sub_14179eeb0 (193 bytes)
// likely: the result (heuristic)
void *sub_14179eeb0(struct s_14179eeb0_0 *a1, struct s_14179eeb0_1 *a2, void *a3)
{
    float v1, v2, v3;
    uint64_t v4, v5, v6;
    int8_t v7;

    v1 = a2->f0x8_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x0_f32;
    v4 = a1->f0x0_64;
    v5 = a1->f0xc_64;
    v6 = (uint64_t)((v3 > as_f32((uint32_t)v5) ? (uint32_t)2 : 0) + (as_f32((uint32_t)v4) > v3) + (v2 > as_f32((uint32_t)(v5 >> 32)) ? (uint32_t)8 : 0) + (v1 > a1->f0x14_f32 ? (uint32_t)32 : 0) + (as_f32((uint32_t)(v4 >> 32)) > v2 ? (uint32_t)4 : 0) + (a1->f0x8_f32 > v1 ? (uint32_t)16 : 0)) << 3;
    v7 = *(uint8_t *)(g_142074b07 + v6);
    *(uint32_u *)a3 = v7;
    if (v7 != 0) {
        return (void *)g_142074b00 + v6;
    }
    return NULL;
}
