/* sub_14173d510 @ 0x14173d510
 * 211 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173d583 sub_140fa33a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14173d510(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173d510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173d510_0) == 64, "");

// 0x14173d510 sub_14173d510 (211 bytes)
// likely: that there is no result (heuristic)
void sub_14173d510(struct s_14173d510_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x28_64;
    a1->f0x8_64 = a2;
    v3 = a1->f0x30_64;
    v4 = a1->f0x38_64;
    a1->f0x10_32 = a3;
    sub_140fa33a0((void *)a1 + 8, (void *)a1 + 16);
    if (a1->f0x28_64 != 0) {
        a1->f0x28_64 = a1->f0x8_64 + (v2 == 0 ? 0 : v2 - v1);
    }
    if (a1->f0x30_64 != 0) {
        a1->f0x30_64 = a1->f0x8_64 + (v3 == 0 ? 0 : v3 - v1);
    }
    if (a1->f0x38_64 != 0) {
        a1->f0x38_64 = a1->f0x8_64 + (v4 != 0 ? v4 - v1 : 0);
    }
    return;
}
