/* sub_140fe3780 @ 0x140fe3780
 * 85 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe37ad sub_1410508c0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fe3780(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe3780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3780_0) == 12, "");

struct s_140fe3780_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3780_32) == 4, "");

// 0x140fe3780 sub_140fe3780 (85 bytes)
// likely: the result (heuristic)
uint64_t sub_140fe3780(struct s_140fe3780_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4;
    struct s_140fe3780_32 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = v1;
    v4 = v2;
    while ((uint64_t)v3 != (uint64_t)v1 + (v2 << 3)) {
        v5 = *(ptr_u *)v3;
        if (v5->f0x0_32 == 1) {
            sub_1410508c0(v5, a2);
        }
        v1 = (void *)a1->f0x0_64;
        v2 = a1->f0x8_32;
        v3 = v3 + 8;
        v4 = (uint64_t)v1;
    }
    return v4;
}
