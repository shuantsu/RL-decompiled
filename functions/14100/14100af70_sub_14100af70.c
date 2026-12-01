/* sub_14100af70 @ 0x14100af70
 * 122 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100afbd sub_140fa4050
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100af70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100af70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14100af70_32 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100af70_0) == 64, "");

struct s_14100af70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100af70_32) == 16, "");

// 0x14100af70 sub_14100af70 (122 bytes)
// likely: that there is no result (heuristic)
void sub_14100af70(struct s_14100af70_0 *a1)
{
    struct s_14100af70_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_14100af70_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = a1->f0x20_32;
        if ((v2 == 0 ? 0 : v2 - 2) != 0) {
            v3 = v1->f0xc_32;
            a1->f0x30_32 = v3;
            v4 = a1->f0x28_32;
            shadow_1 = 0;
            shadow_0 = v4;
            sub_140fa4050((void *)a1 + 24, v3, &shadow_0, &shadow_1);
            v5 = shadow_1;
            a1->f0x28_32 = shadow_0;
            a1->f0x34_32 = a1->f0x30_32;
            a1->f0x38_32 = v5;
            a1->f0x3c_32 = v5;
        }
    }
    return;
}
