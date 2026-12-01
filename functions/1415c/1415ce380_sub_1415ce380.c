/* sub_1415ce380 @ 0x1415ce380
 * 25 bytes, 4 blocks, 9 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1415ce380(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ce380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ce380_0) == 80, "");

// 0x1415ce380 sub_1415ce380 (25 bytes)
// likely: the result (heuristic)
float sub_1415ce380(struct s_1415ce380_0 *a1, void *a2)
{
    if (0.0 >= a1->f0x48_f64 || 0.0 >= a1->f0x40_f64) {
        *(uint8_t *)a2 = 1;
        return 0.0f;
    }
    *(uint8_t *)a2 = 0;
    return 0.0f;
}
