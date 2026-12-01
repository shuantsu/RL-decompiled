/* sub_140fc7380 @ 0x140fc7380
 * 123 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc73d2 sub_140fc36d0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140fc7380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc7380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc7380_0) == 156, "");

// 0x140fc7380 sub_140fc7380 (123 bytes)
// likely: the result (heuristic)
float sub_140fc7380(struct s_140fc7380_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    uint64_t v2;
    float v8;

    v1 = 0;
    v2 = 1587;
    do {
        v3 = v1 + 1;
        v4 = (uint32_t)v2 & (uint32_t)(v2 - 1);
        v1 = v3;
        v2 = v4;
    } while (v4 != 0);
    v5 = (uint32_t)(uint8_t)v3 >> 1;
    if (a2 != NULL) {
        v6 = *(uint32_u *)a3;
        v7 = v6 >= v5 ? v5 : v6;
        *(uint32_u *)a3 = v7;
        sub_140fc36d0(a1->f0x90_64, v7, a2);
    } else {
        *(uint32_u *)a3 = v5;
    }
    v8 = a1->f0x98_f32 * 57.295776f;
    *(float_u *)a4 = v8;
    return v8;
}
