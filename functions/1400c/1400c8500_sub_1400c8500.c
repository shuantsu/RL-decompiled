/* sub_1400c8500 @ 0x1400c8500
 * 83 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c853c sub_140090220
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400c8500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c8500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c8500_0) == 48, "");

// 0x1400c8500 sub_1400c8500 (83 bytes)
// likely: the result (heuristic)
uint64_t sub_1400c8500(struct s_1400c8500_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x18_64;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = a1->f0x20_64;
            v4 = a1->f0x28_64;
            v5 = (v3 <= v4 ? v4 : v3) - v4;
            v1 = v5 >= a3 ? a3 : v5;
            sub_140090220(v2 + v4, a2, v1);
        }
    }
    a1->f0x28_64 = a1->f0x28_64 + v1;
    return a3 - v1;
}
