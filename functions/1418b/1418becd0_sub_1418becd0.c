/* sub_1418becd0 @ 0x1418becd0
 * 194 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bed03 sub_1417f29c0
 *   0x1418bed74 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: f32@xmm0 sub_1418becd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14081b280_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1417f29c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418becd0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418becd0_0) == 16, "");

// 0x1418becd0 sub_1418becd0 (194 bytes)
// likely: the result (heuristic)
float sub_1418becd0(struct s_1418becd0_0 *a1, struct s_1417f29c0_0 *a2)
{
    float v1, v2, v3, v4, v7;
    uint64_t v5;
    uint32_t v6, v8;
    uint8_t local_98[8];
    uint8_t local_90[88];

    sub_1417f29c0(a2, local_98);
    v1 = a1->f0x4_f32;
    v2 = a1->f0x0_f32;
    v3 = a1->f0x8_f32;
    v4 = a1->f0xc_f32;
    v5 = (uint64_t)local_90;
    v6 = 0;
    for (;;) {
        v7 = v1 * *(float_u *)(v5 - 4);
        if (!(v2 * *(float_u *)(v5 - 8) + v7 + v3 * *(float_u *)v5 + v4 > 0.0f)) break;
        v8 = v6 + 1;
        if (v8 >= 8) break;
        v5 = v5 + 12;
        v6 = v8;
    }
    return v7;
}
