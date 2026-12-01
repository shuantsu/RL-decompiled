/* sub_141560fd0 @ 0x141560fd0
 * 136 bytes, 12 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156100e sub_14154ab40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141560fd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141560fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560fd0_0) == 96, "");

// 0x141560fd0 sub_141560fd0 (136 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141560fd0(struct s_141560fd0_0 *a1, uint64_t a2)
{
    void *v1;
    int64_t v2;
    uint64_t v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a2 < a1->f0x40_64) {
        return (void *)((a2 << 5) + a1->f0x38_64);
    }
    if (a2 < a1->f0x8_64 || a2 > a1->f0x10_64) {
        v1 = (void *)a1 + 24;
    } else {
        v2 = sub_14154ab40((void *)a1 + 88, &shadow_1);
        if (v2 < 0) {
            v3 = 0;
        } else {
            v3 = a1->f0x58_64 + 32 + v2 * 56;
        }
        v1 = (void *)(v3 == 0 ? 0 : v3 + 8);
        if (v1 == NULL) {
            return (void *)a1 + 24;
        }
    }
    return v1;
}
