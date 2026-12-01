/* sub_1415f9f90 @ 0x1415f9f90
 * 155 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f9fe1 sub_141658e80
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415f9f90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141658e80_1; /* likely: accessed elsewhere (types.h) */

struct s_1415f9f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f9f90_32) == 16, "");

// 0x1415f9f90 sub_1415f9f90 (155 bytes)
// likely: the result (heuristic)
uint64_t sub_1415f9f90(void *a1, struct s_141658e80_1 *a2, uint64_t a3)
{
    struct s_1415f9f90_32 *v1;
    uint64_t v2;

    v1 = (struct s_1415f9f90_32 *)(*(uint64_u *)a1 + 16 + a3 * 80);
    if (v1->f0x0_64 == -2 || v1->f0x8_64 != a3) {
        return 0xffffffffffffffff;
    }
    v2 = a3;
    for (;;) {
        if (v1->f0x8_64 == a3) {
            if ((uint8_t)sub_141658e80((void *)v1 + 16, a2) != 0) {
                return v2;
            }
        }
        v2 = v1->f0x0_64;
        if (v2 == -1) break;
        v1 = (struct s_1415f9f90_32 *)(*(uint64_u *)a1 + 16 + v2 * 80);
    }
    return 0xffffffffffffffff;
}
