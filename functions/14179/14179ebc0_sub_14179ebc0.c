/* sub_14179ebc0 @ 0x14179ebc0
 * 240 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14179ebc0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14179ebc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ebc0_0) == 24, "");

struct s_14179ebc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ebc0_1) == 24, "");

// 0x14179ebc0 sub_14179ebc0 (240 bytes)
// likely: the result (heuristic)
struct s_14179ebc0_0 *sub_14179ebc0(struct s_14179ebc0_0 *a1, struct s_14179ebc0_1 *a2)
{
    float v1, v2, v5, v6;
    uint64_t v3, v7;
    uint32_t v4, v8;
    uint8_t local_28[8];
    uint8_t local_18[8];

    v1 = a1->f0x8_f32;
    v2 = a2->f0x8_f32;
    *(uint64_u *)local_28 = a1->f0x0_64;
    v3 = a2->f0x0_64;
    if (*(float_u *)local_28 >= as_f32((uint32_t)v3)) {
        *(uint32_u *)local_28 = v3;
    }
    if (*(float_u *)&local_28[4] >= as_f32((uint32_t)(v3 >> 32))) {
        *(uint32_u *)&local_28[4] = (uint32_t)(v3 >> 32);
    }
    if (!(v1 >= v2)) {
        v4 = as_u32(v1);
    } else {
        v4 = as_u32(v2);
    }
    v5 = a1->f0x14_f32;
    v6 = a2->f0x14_f32;
    *(uint64_u *)local_18 = a1->f0xc_64;
    v7 = a2->f0xc_64;
    if (!(*(float_u *)local_18 > as_f32((uint32_t)v7))) {
        *(uint32_u *)local_18 = v7;
    }
    if (!(*(float_u *)&local_18[4] > as_f32((uint32_t)(v7 >> 32)))) {
        *(uint32_u *)&local_18[4] = (uint32_t)(v7 >> 32);
    }
    if (v5 > v6) {
        v8 = as_u32(v5);
    } else {
        v8 = as_u32(v6);
    }
    a1->f0x0_64 = *(uint64_u *)local_28;
    a1->f0xc_64 = *(uint64_u *)local_18;
    a1->f0x14_32 = v8;
    a1->f0x8_32 = v4;
    return a1;
}
