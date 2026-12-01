/* sub_14170c7f0 @ 0x14170c7f0
 * 110 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14170c7f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14170c7f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint64_t f0x0_64; double f0x0_f64; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint16_t f0x6_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[7];
            uint8_t f0x7_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170c7f0_0) == 8, "");

// 0x14170c7f0 sub_14170c7f0 (110 bytes)
// likely: the result (heuristic)
int32_t sub_14170c7f0(struct s_14170c7f0_0 *a1, void *a2)
{
    uint32_t v1;
    double v2;
    uint8_t v3;
    uint8_t local_8[8];

    v1 = (uint32_t)a1->f0x6_16 & 0x7ff0;
    v2 = a1->f0x0_f64;
    v3 = a1->f0x7_8 & 0x7f;
    *(double_u *)local_8 = v2;
    if (v1 != 0x7ff0) {
        return 0;
    }
    if (*(uint32_u *)local_8 == 0) {
        *(uint8_t *)&local_8[7] = v3;
        if (*(uint32_u *)&local_8[4] == 0x7ff00000) {
            *(double_u *)a2 = v2 * 0.0;
            return 1;
        }
    }
    *(double_u *)a2 = v2 * v2;
    return 0;
}
