/* sub_1412dead0 @ 0x1412dead0
 * 800 bytes, 8 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dead7 __chkstk
 *   0x1412deae2 sub_1412dedf0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412dead0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412dead0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[256];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dead0_2) == 276, "");

// 0x1412dead0 sub_1412dead0 (800 bytes)
// likely: the result (heuristic)
int32_t sub_1412dead0(void *a1, int32_t a2, struct s_1412dead0_2 *a3)
{
    uint64_t v1, v6, v7, v8;
    uint32_t v2, v3, v4, v5, v9, v11, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v31, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v51, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68;
    void *v10, *v12, *v15, *v30, *v32, *v35, *v50, *v52, *v55;

    __chkstk();
    v1 = sub_1412dedf0(a1, (uint32_t)a2, a3);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = a3->f0x0_32;
    v3 = a3->f0x4_32;
    v4 = a3->f0x8_32;
    v5 = a3->f0xc_32;
    v6 = ((uint64_t)a3->f0x110_32 << 4) + (uint64_t)a3;
    v7 = (uint64_t)a3 + 16;
    *(uint128_u *)a3 = *(uint128_u *)v6;
    *(uint32_u *)v6 = v2;
    *(uint32_u *)(v6 + 4) = v3;
    *(uint32_u *)(v6 + 8) = v4;
    *(uint32_u *)(v6 + 12) = v5;
    v8 = v6 - 16;
    while (v7 < v8) {
        v9 = ror32(*(uint32_u *)v7, 8);
        v10 = (void *)(v7 + 4);
        v11 = ror32(*(uint32_u *)v10, 8);
        v12 = (void *)(v7 + 8);
        v13 = ror32(*(uint32_u *)v12, 8);
        v14 = rol32(v13 ^ *(uint32_u *)v12, 16) ^ v13;
        v15 = (void *)(v7 + 12);
        v16 = ror32(*(uint32_u *)v15, 8);
        v17 = rol32(v11 ^ *(uint32_u *)v10, 16) ^ v11 ^ v14;
        v18 = rol32(v9 ^ *(uint32_u *)v7, 16) ^ v9 ^ v17;
        v19 = rol32(v16 ^ *(uint32_u *)v15, 16) ^ v16;
        v20 = v19 ^ v17;
        v21 = v14 ^ v19 ^ v18;
        v22 = v17 ^ v21;
        v23 = rol32(v21, 16);
        v24 = (((v20 & 0xff0000) ^ (v20 >> 16)) >> 8) ^ (((v20 & 0xff00) ^ (v20 << 16)) << 8);
        v25 = v22 << 8;
        v26 = (((v22 >> 8) ^ v25) & 0xff00ff) ^ v25 ^ v23;
        v27 = v18 ^ v26;
        v28 = v24 ^ v23 ^ v27;
        v29 = ror32(*(uint32_u *)v8, 8);
        v30 = (void *)(v8 + 4);
        v31 = ror32(*(uint32_u *)v30, 8);
        v32 = (void *)(v8 + 8);
        v33 = ror32(*(uint32_u *)v32, 8);
        v34 = rol32(v33 ^ *(uint32_u *)v32, 16) ^ v33;
        v35 = (void *)(v8 + 12);
        v36 = ror32(*(uint32_u *)v35, 8);
        v37 = rol32(v31 ^ *(uint32_u *)v30, 16) ^ v31 ^ v34;
        v38 = rol32(v36 ^ *(uint32_u *)v35, 16) ^ v36;
        v39 = rol32(v29 ^ *(uint32_u *)v8, 16) ^ v29 ^ v37;
        v40 = v38 ^ v37;
        v41 = v34 ^ v38 ^ v39;
        v42 = v37 ^ v41;
        v43 = (((v40 & 0xff0000) ^ (v40 >> 16)) >> 8) ^ (((v40 & 0xff00) ^ (v40 << 16)) << 8);
        v44 = rol32(v41, 16);
        v45 = v42 << 8;
        v46 = (((v42 >> 8) ^ v45) & 0xff00ff) ^ v45 ^ v44;
        v47 = v39 ^ v46;
        *(uint32_u *)v7 = v47;
        v48 = v43 ^ v44 ^ v47;
        *(uint32_u *)v12 = v48;
        *(uint32_u *)v15 = v43 ^ v46;
        *(uint32_u *)v10 = v48 ^ v46;
        v7 = v7 + 16;
        *(uint32_u *)v8 = v27;
        *(uint32_u *)v30 = v28 ^ v26;
        *(uint32_u *)v32 = v28;
        *(uint32_u *)v35 = v24 ^ v26;
        v8 = v8 - 16;
    }
    v49 = ror32(*(uint32_u *)v7, 8);
    v50 = (void *)(v7 + 4);
    v51 = ror32(*(uint32_u *)v50, 8);
    v52 = (void *)(v7 + 8);
    v53 = ror32(*(uint32_u *)v52, 8);
    v54 = rol32(v53 ^ *(uint32_u *)v52, 16) ^ v53;
    v55 = (void *)(v7 + 12);
    v56 = rol32(v51 ^ *(uint32_u *)v50, 16) ^ v51 ^ v54;
    v57 = ror32(*(uint32_u *)v55, 8);
    v58 = rol32(v49 ^ *(uint32_u *)v7, 16) ^ v49 ^ v56;
    v59 = rol32(v57 ^ *(uint32_u *)v55, 16) ^ v57;
    v60 = v59 ^ v56;
    v61 = v54 ^ v59 ^ v58;
    v62 = v56 ^ v61;
    v63 = (((v60 & 0xff0000) ^ (v60 >> 16)) >> 8) ^ (((v60 & 0xff00) ^ (v60 << 16)) << 8);
    v64 = rol32(v61, 16);
    v65 = v62 << 8;
    v66 = (((v62 >> 8) ^ v65) & 0xff00ff) ^ v65 ^ v64;
    v67 = v58 ^ v66;
    v68 = v63 ^ v64 ^ v67;
    *(uint32_u *)v8 = v67;
    *(uint32_u *)(v8 + 8) = v68;
    *(uint32_u *)(v8 + 12) = v63 ^ v66;
    *(uint32_u *)(v8 + 4) = v68 ^ v66;
    return 0;
}
