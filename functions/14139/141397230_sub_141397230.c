/* sub_141397230 @ 0x141397230
 * 158 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141397254 sub_141396c70
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141397230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396780_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141397230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141397230_0) == 48, "");

// 0x141397230 sub_141397230 (158 bytes)
// likely: the result (heuristic)
uint64_t sub_141397230(struct s_141397230_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5;

    *(uint64_u *)(a2 + 72) = a4;
    *(ptr_u *)(a2 + 64) = a3;
    sub_141396c70((void *)a1 + 24, a2);
    *(uint64_u *)(a2 + 56) = 0;
    *(uint64_u *)(a2 + 48) = 0;
    v1 = a2 + 40;
    *(uint64_u *)v1 = 0;
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        if (v2 == a2) {
            a1->f0x28_64 = a1->f0x28_64 + a4;
            return v2;
        }
        v3 = a2;
        for (;;) {
            v4 = v2 + (v3 >> 63 << 3) + 48;
            v5 = *(uint64_u *)v4;
            if (v5 == 0) break;
            if (v5 == a2) {
                v2 = v5;
                a1->f0x28_64 = a1->f0x28_64 + a4;
                return v2;
            }
            v3 = v3 << 1;
            v2 = v5;
        }
        *(uint64_u *)v4 = a2;
        *(uint64_u *)v1 = v2;
    } else {
        a1->f0x20_64 = a2;
        *(ptr_u *)v1 = (void *)a1 + 32;
    }
    a1->f0x28_64 = a1->f0x28_64 + a4;
    return v2;
}
