/* sub_14005a000 @ 0x14005a000
 * 1376 bytes, 10 blocks, 277 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_14005a000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70, i64 a14@stack+0x78, i64 a15@stack+0x80)  [parameters at least these (code the analysis does not follow may also read xmm1); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r14, r15, xmm1, xmm7, xmm8}; writes {rbx, rsi, rdi, r12, r13, r14, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {rax, rcx, r8, r9, r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 96 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14005a000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005a000_32) == 96, "");

// 0x14005a000 sub_14005a000 (1376 bytes)
// likely: the result (heuristic)
uint128_t sub_14005a000(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16)
{
    void *r11; // = r11 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    struct s_14005a000_32 *r14; // = r14 at entry
    void *rdi; // = rdi at entry
    void *rsi; // = rsi at entry
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v25, v26, v28, v30, v32, v34, v35, v36, v37, v38, v39, v41, v43, v44, v45, v46, v47, v48,
        v49, v50, v51;
    uint64_t v11, v24, v27, v29, v31, v33, v40, v42;

    v1 = r11 + 32;
    v2 = *(uint128_u *)v1;
    v3 = a1 - 128;
    v4 = *(uint128_u *)v3;
    v5 = v_add8x16(xmm1, v2);
    v6 = v_add8x16(v5, v2);
    v7 = v_add8x16(v6, v2);
    v8 = v_add8x16(v7, v2);
    v9 = v_add8x16(v8, v2);
    v10 = xmm1 ^ v4;
    v11 = a2 - 6;
    for (;;) {
        if ((uint32_t)rbx > 0xf9ffffff) {
            v12 = *(uint128_u *)r11;
            v13 = pshufb(xmm1, v12);
            v14 = *(uint128_u *)(r11 + 48);
            v15 = v_add32x4(v13, *(uint128_u *)(r11 + 64));
            v16 = v_add32x4(v13, v14);
            v17 = v_add32x4(v15, v14);
            v18 = v_add32x4(v16, v14);
            v19 = pshufb(v_add32x4(v18, v14), v12);
            v7 = pshufb(v17, v12);
            v8 = pshufb(v18, v12);
            v20 = pshufb(v15, v12) ^ v4;
            v9 = pshufb(v_add32x4(v17, v14), v12);
            v21 = pshufb(v16, v12) ^ v4;
        } else {
            v19 = v_add8x16(v9, v2);
            v20 = v5 ^ v4;
            v21 = v6 ^ v4;
        }
        *(uint128_u *)a3 = v19;
        v22 = *(uint128_u *)(a1 - 112);
        v23 = *(uint128_u *)(a1 - 96);
        r14 = (void *)r14 + ((uint64_t)-(int32_t)(r15 >= (uint64_t)r14) & 0x60);
        v24 = bswap64(*(uint64_u *)((void *)r14 + 80));
        a5 = bswap64(r14->f0x58_64);
        a6 = v24;
        v25 = *(uint128_u *)(a1 - 80);
        v26 = *(uint128_u *)(a1 - 64);
        v27 = bswap64(*(uint64_u *)((void *)r14 + 64));
        a7 = bswap64(*(uint64_u *)((void *)r14 + 72));
        a8 = v27;
        v28 = *(uint128_u *)(a1 - 48);
        v29 = bswap64(*(uint64_u *)((void *)r14 + 48));
        a9 = bswap64(*(uint64_u *)((void *)r14 + 56));
        a10 = v29;
        v30 = *(uint128_u *)(a1 - 32);
        v31 = bswap64(*(uint64_u *)((void *)r14 + 32));
        a11 = bswap64(*(uint64_u *)((void *)r14 + 40));
        a12 = v31;
        v32 = *(uint128_u *)(a1 - 16);
        v33 = bswap64(*(uint64_u *)((void *)r14 + 16));
        a13 = bswap64(*(uint64_u *)((void *)r14 + 24));
        a14 = v33;
        v34 = *(uint128_u *)a1;
        v35 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v10, v22), v23), v25), v26), v28), v30), v32), v34);
        v36 = *(uint128_u *)(a1 + 16);
        v37 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v20, v22), v23), v25), v26), v28), v30), v32), v34);
        v38 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v21, v22), v23), v25), v26), v28), v30), v32), v34);
        v39 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v7 ^ v4, v22), v23), v25), v26), v28), v30), v32), v34);
        v40 = bswap64(*(uint64_u *)((void *)r14 + 8));
        v41 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v8 ^ v4, v22), v23), v25), v26), v28), v30), v32), v34);
        v42 = bswap64(*(uint64_u *)r14);
        v43 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v9 ^ v4, v22), v23), v25), v26), v28), v30), v32), v34);
        v44 = *(uint128_u *)(a1 + 32);
        if ((uint32_t)rbp >= 11) {
            v35 = aesenc(aesenc(v35, v36), v44);
            v37 = aesenc(aesenc(v37, v36), v44);
            v38 = aesenc(aesenc(v38, v36), v44);
            v39 = aesenc(aesenc(v39, v36), v44);
            v41 = aesenc(aesenc(v41, v36), v44);
            v45 = *(uint128_u *)(a1 + 48);
            v43 = aesenc(aesenc(v43, v36), v44);
            v44 = *(uint128_u *)(a1 + 64);
            if ((uint32_t)rbp == 11) {
                v36 = v45;
            } else {
                v35 = aesenc(aesenc(v35, v45), v44);
                v36 = *(uint128_u *)(a1 + 80);
                v37 = aesenc(aesenc(v37, v45), v44);
                v38 = aesenc(aesenc(v38, v45), v44);
                v39 = aesenc(aesenc(v39, v45), v44);
                v41 = aesenc(aesenc(v41, v45), v44);
                v43 = aesenc(aesenc(v43, v45), v44);
                v44 = *(uint128_u *)(a1 + 96);
            }
        }
        v46 = v44 ^ *(uint128_u *)(rdi + 32);
        v47 = v44 ^ *(uint128_u *)(rdi + 48);
        v48 = v44 ^ *(uint128_u *)(rdi + 64);
        v49 = v44 ^ *(uint128_u *)(rdi + 80);
        xmm1 = *(uint128_u *)a3;
        v50 = aesenclast(aesenc(v35, v36), v44 ^ *(uint128_u *)rdi);
        v2 = *(uint128_u *)v1;
        v51 = aesenclast(aesenc(v37, v36), v44 ^ *(uint128_u *)(rdi + 16));
        v5 = v_add8x16(xmm1, v2);
        a15 = v40;
        v6 = v_add8x16(v5, v2);
        a16 = v42;
        v4 = *(uint128_u *)v3;
        v7 = v_add8x16(v6, v2);
        v8 = v_add8x16(v7, v2);
        if (v11 < 6) {
            return v5;
        }
        *(uint128_u *)rsi = v50;
        *(uint128_u *)(rsi + 16) = v51;
        *(uint128_u *)(rsi + 32) = aesenclast(aesenc(v38, v36), v46);
        *(uint128_u *)(rsi + 48) = aesenclast(aesenc(v39, v36), v47);
        *(uint128_u *)(rsi + 64) = aesenclast(aesenc(v41, v36), v48);
        *(uint128_u *)(rsi + 80) = aesenclast(aesenc(v43, v36), v49);
        rbx = (uint32_t)rbx + 0x6000000;
        v9 = v_add8x16(v8, v2);
        v10 = xmm1 ^ v4;
        rdi = rdi + 96;
        rsi = rsi + 96;
        v11 = v11 - 6;
    }
}
