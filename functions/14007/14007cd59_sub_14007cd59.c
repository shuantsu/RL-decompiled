/* sub_14007cd59 @ 0x14007cd59
 * 247 bytes, 5 blocks, 71 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14007cd59(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rsi, rdi}; writes {rax, rsi, rdi}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14007cd59_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007cd59_32) == 40, "");

// 0x14007cd59 sub_14007cd59 (247 bytes)
// likely: that there is no result (heuristic)
void sub_14007cd59(uint64_t a1, uint64_t a2)
{
    struct s_14007cd59_32 *rdi; // = rdi at entry
    void *rsi; // = rsi at entry
    uint64_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27;
    void *v4, *v5;
    bool v12, v28;

    v1 = a2 >> 4;
    if (v1 != 0) {
        v2 = rdi->f0x18_64;
        v3 = rdi->f0x20_64;
        v4 = (void *)rdi + 8;
        v5 = (void *)rdi + 16;
        v6 = (v3 >> 2) + v3;
        v7 = rdi->f0x0_64;
        v8 = *(uint64_u *)v4;
        v9 = *(uint64_u *)v5;
        do {
            v10 = *(uint64_u *)rsi;
            v11 = v7 + v10;
            v12 = add_carry_u64(v7, v10);
            v13 = *(uint64_u *)(rsi + 8);
            v14 = v8 + v13 + v12;
            v15 = v9 + a1 + adc_carry_u64(v8, v13, v12);
            v16 = v3 * v11;
            v17 = v2 * v11;
            v18 = v2 * v14;
            v19 = v16 + v18;
            v20 = v6 * v14;
            v21 = v17 + v20;
            v22 = mulhi_u64(v2, v11) + mulhi_u64(v6, v14) + add_carry_u64(v17, v20);
            v23 = v15 * v6;
            v24 = v19 + v23;
            v25 = v22 + v24;
            v26 = mulhi_u64(v3, v11) + mulhi_u64(v2, v14) + add_carry_u64(v16, v18) + add_carry_u64(v19, v23) + v15 * v2 + add_carry_u64(v22, v24);
            v27 = (v26 & 0xfffffffffffffffc) + (v26 >> 2);
            v7 = v21 + v27;
            v28 = add_carry_u64(v21, v27);
            v8 = v25 + v28;
            v9 = (v26 & 3) + adc_carry_u64(v25, 0, v28);
            rsi = rsi + 16;
            v1 = v1 - 1;
        } while (v1 != 0);
        rdi->f0x0_64 = v7;
        *(uint64_u *)v4 = v8;
        *(uint64_u *)v5 = v9;
    }
    return;
}
