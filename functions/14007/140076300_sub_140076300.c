/* sub_140076300 @ 0x140076300
 * 712 bytes, 4 blocks, 194 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140076300(i64 a0@rcx (unused), i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rbp, r8, r9, r10, r11, r14, r15}; writes {rax, rbx, rsi, rdi, r14}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140076300 sub_140076300 (712 bytes)
// likely: the result (heuristic)
int32_t sub_140076300(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    void *r14; // = r14 at entry
    uint64_t r11; // = r11 at entry
    uint64_t r10; // = r10 at entry
    void *rbp; // = rbp at entry
    void *r15; // = r15 at entry
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40,
        v41, v42, v43, v44, v45, v46;
    void *v38;

    v1 = a3 ^ *(uint32_u *)(r14 + 4);
    v2 = a4 ^ *(uint32_u *)r14;
    v3 = (uint32_t)r10 ^ *(uint32_u *)(r14 + 12);
    v4 = (uint32_t)r11 ^ *(uint32_u *)(r14 + 8);
    for (;;) {
        v5 = *(uint32_u *)(r14 + 20) ^ v1;
        v6 = *(uint32_u *)(r14 + 16) ^ v2;
        v7 = *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v5 >> 8) << 3) + 2052) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)v5 << 3) + 4) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v5 >> 24) << 3)) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v5 >> 16) << 3) + 2048);
        v8 = *(uint32_u *)(rbp + ((uint64_t)(uint8_t)v6 << 3)) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v6 >> 8) << 3) + 4) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v6 >> 16) << 3) + 2052) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v6 >> 24) << 3) + 2048) ^ v7;
        v9 = v3 ^ v8;
        v10 = v4 ^ v8 ^ ror32(v7, 8);
        v11 = *(uint32_u *)(r14 + 28) ^ v9;
        v12 = *(uint32_u *)(r14 + 24) ^ v10;
        v13 = *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v11 >> 8) << 3) + 2052) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)v11 << 3) + 4) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v11 >> 24) << 3)) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v11 >> 16) << 3) + 2048);
        v14 = *(uint32_u *)(rbp + ((uint64_t)(uint8_t)v12 << 3)) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v12 >> 8) << 3) + 4) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v12 >> 16) << 3) + 2052) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v12 >> 24) << 3) + 2048) ^ v13;
        v15 = v1 ^ v14;
        v16 = v2 ^ v14 ^ ror32(v13, 8);
        v17 = *(uint32_u *)(r14 + 36) ^ v15;
        v18 = *(uint32_u *)(r14 + 32) ^ v16;
        v19 = *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v17 >> 8) << 3) + 2052) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)v17 << 3) + 4) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v17 >> 24) << 3)) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v17 >> 16) << 3) + 2048);
        v20 = *(uint32_u *)(rbp + ((uint64_t)(uint8_t)v18 << 3)) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v18 >> 8) << 3) + 4) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v18 >> 16) << 3) + 2052) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v18 >> 24) << 3) + 2048) ^ v19;
        v21 = v9 ^ v20;
        v22 = v10 ^ v20 ^ ror32(v19, 8);
        v23 = *(uint32_u *)(r14 + 44) ^ v21;
        v24 = *(uint32_u *)(r14 + 40) ^ v22;
        v25 = *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v23 >> 8) << 3) + 2052) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)v23 << 3) + 4) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v23 >> 24) << 3)) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v23 >> 16) << 3) + 2048);
        v26 = *(uint32_u *)(rbp + ((uint64_t)(uint8_t)v24 << 3)) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v24 >> 8) << 3) + 4) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v24 >> 16) << 3) + 2052) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v24 >> 24) << 3) + 2048) ^ v25;
        v27 = v15 ^ v26;
        v28 = v16 ^ v26 ^ ror32(v25, 8);
        v29 = *(uint32_u *)(r14 + 52) ^ v27;
        v30 = *(uint32_u *)(r14 + 48) ^ v28;
        v31 = *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v29 >> 8) << 3) + 2052) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)v29 << 3) + 4) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v29 >> 24) << 3)) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v29 >> 16) << 3) + 2048);
        v32 = *(uint32_u *)(rbp + ((uint64_t)(uint8_t)v30 << 3)) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v30 >> 8) << 3) + 4) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v30 >> 16) << 3) + 2052) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v30 >> 24) << 3) + 2048) ^ v31;
        v33 = v21 ^ v32;
        v34 = v22 ^ v32 ^ ror32(v31, 8);
        v35 = *(uint32_u *)(r14 + 60) ^ v33;
        v36 = *(uint32_u *)(r14 + 56) ^ v34;
        v37 = *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v35 >> 8) << 3) + 2052) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)v35 << 3) + 4) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v35 >> 24) << 3)) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v35 >> 16) << 3) + 2048);
        v38 = r14 + 64;
        v39 = *(uint32_u *)v38;
        v40 = *(uint32_u *)(r14 + 68);
        v41 = *(uint32_u *)(rbp + ((uint64_t)(uint8_t)v36 << 3)) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v36 >> 8) << 3) + 4) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v36 >> 16) << 3) + 2052) ^ *(uint32_u *)(rbp + ((uint64_t)(uint8_t)(v36 >> 24) << 3) + 2048) ^ v37;
        v42 = v27 ^ v41;
        v43 = *(uint32_u *)(r14 + 72);
        v44 = *(uint32_u *)(r14 + 76);
        if (v38 == r15) break;
        v45 = v33 ^ (v43 | v34);
        v46 = v28 ^ v41 ^ ror32(v37, 8) ^ rol32(v40 & v42, 1);
        r14 = v38;
        v1 = v42 ^ (v39 | v46);
        v2 = v46;
        v3 = v45;
        v4 = v34 ^ rol32(v44 & v45, 1);
    }
    return v40 ^ v33;
}
