/* sub_140fbc880 @ 0x140fbc880
 * 104 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbc8c1 sub_14100ac00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fbc880(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_140fbc880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc880_0) == 88, "");

// 0x140fbc880 sub_140fbc880 (104 bytes)
// likely: the result (heuristic)
int8_t sub_140fbc880(struct s_140fbc880_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0x50_64;
    *(uint32_u *)shadow_1 = 0;
    *(uint8_t *)shadow_1 = a2;
    if (v1 == NULL) {
        return 0;
    }
    if ((*(uint64_u *)v1 >> ((uint64_t)a2 & 0x3f)) & 1) {
        if (a2 == 48) {
            v2 = sub_14100ac00((void *)a1 + 64, shadow_0, *(uint32_u *)shadow_1);
            if (*(uint64_u *)v2 == a1->f0x40_64 + ((uint64_t)a1->f0x48_32 << 3)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
