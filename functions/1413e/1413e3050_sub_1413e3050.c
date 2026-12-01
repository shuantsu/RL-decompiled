/* sub_1413e3050 @ 0x1413e3050
 * 102 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e3085 sub_14135f680
 *   0x1413e309b sub_14135f680
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413e3050(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e3050_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14135f680_0 * */
    uint64_t f0x20_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e3050_1) == 40, "");

struct s_1413e3050_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e3050_0) == 40, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e3050 sub_1413e3050 (102 bytes)
// likely: the result (heuristic)
struct s_1413e3050_0 *sub_1413e3050(struct s_1413e3050_0 *a1, struct s_1413e3050_1 *a2)
{
    struct s_14135f680_0 *v1;
    struct s_14135f680_0 *v2;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    v1 = (struct s_14135f680_0 *)a2->f0x18_64;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    a1->f0x18_64 = a2->f0x18_64;
    v2 = (struct s_14135f680_0 *)a2->f0x20_64;
    if (v2 != NULL) {
        sub_14135f680(v2);
    }
    a1->f0x20_64 = a2->f0x20_64;
    return a1;
}
