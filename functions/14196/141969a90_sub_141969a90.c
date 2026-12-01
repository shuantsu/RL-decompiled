/* sub_141969a90 @ 0x141969a90
 * 1141 bytes, 38 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141969cf8 sub_14196ab00
 *   0x141969d7c sub_14194ce50
 *   0x141969db4 sub_14194ce50
 *   0x141969dd7 sub_14194ce50
 *   0x141969e06 sub_14194ce50
 *   0x141969e52 sub_1418560e0
 * structure: 17 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f38 "Internal error: %s: \n"
 *   0x1420a5a10 "Too many pairs created, new pairs will be ignored. This is p..."
 * interface:
 *   signature: void sub_141969a90(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141969a90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141969a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[52];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[6];
    uint64_t f0x80_64; /* pointer */
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141969a90_0) == 137, "");

struct s_141969a90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141969a90_32) == 8, "");

// 0x141969a90 sub_141969a90 (1141 bytes)
// likely: that there is no result (heuristic)
void sub_141969a90(struct s_141969a90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v7, v11, v15, v16, v20, v21, v25, v29, v30, v34, v36, v38, v39, v40, v46, v51, v53, v56,
        v59;
    uint64_t v2, v3, v6, v8, v12, v17, v22, v26, v31, v35, v37, v41, v42, v43, v44, v47, v49, v50, v52,
        v54, v55, v57, v58, v60, v61, v62;
    void *v4, *v9, *v10, *v14, *v23, *v24, *v28;
    uint16_t v5, v18, v19, v32, v33, v45;
    uint8_t v13, v27;
    struct s_141969a90_32 *v48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = shadow_1;
    v2 = a3;
    v3 = a2;
    v4 = *(ptr_u *)a1->f0x80_64;
    v5 = *(uint16_u *)(v4 + (v3 << 5) + 28);
    if (v5 == 0) {
        v6 = 0xffffffff;
        v7 = 0;
    } else {
        v8 = v5;
        v9 = (void *)a1->f0x28_64;
        v10 = (void *)a1->f0x68_64;
        v6 = 0xffffffff;
        v7 = 0;
        do {
            v11 = v8 << 2;
            v12 = (uint64_t)v11 >> 5 << 2;
            v13 = v11 & 0x1f;
            v14 = v10 + v8 * 12;
            v15 = lshr32(*(uint32_u *)(v9 + v12), v13) & 0xf;
            v16 = ((*(uint16_u *)(v14 + 6) == a3 ? (uint32_t)8 : 0) | (*(uint16_u *)(v14 + 4) == a3 ? (uint32_t)4 : 0) | (*(uint16_u *)(v14 + 2) == a3 ? (uint32_t)2 : 0) | (*(uint16_u *)v14 == a3)) & ~v15;
            if (v16 != 0) {
                v17 = a1->f0x8_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | shl32(v16, v13);
                return;
            }
            v6 = v15 != 0 ? (uint32_t)v8 : (uint32_t)v6;
            v18 = *(uint16_u *)(v14 + 8);
            v7 = v7 + 1;
            v8 = v18;
            v9 = (void *)a1->f0x28_64;
            v10 = (void *)a1->f0x68_64;
        } while (v18 != 0);
    }
    v19 = *(uint16_u *)(v4 + (v2 << 5) + 28);
    if (v19 == 0) {
        v20 = 0xffffffff;
        v21 = 0;
    } else {
        v22 = v19;
        v23 = (void *)a1->f0x28_64;
        v24 = (void *)a1->f0x68_64;
        v20 = 0xffffffff;
        v21 = 0;
        do {
            v25 = v22 << 2;
            v26 = (uint64_t)v25 >> 5 << 2;
            v27 = v25 & 0x1f;
            v28 = v24 + v22 * 12;
            v29 = lshr32(*(uint32_u *)(v23 + v26), v27) & 0xf;
            v30 = ((*(uint16_u *)(v28 + 6) == a2 ? (uint32_t)8 : 0) | (*(uint16_u *)(v28 + 4) == a2 ? (uint32_t)4 : 0) | (*(uint16_u *)(v28 + 2) == a2 ? (uint32_t)2 : 0) | (*(uint16_u *)v28 == a2)) & ~v29;
            if (v30 != 0) {
                v31 = a1->f0x8_64 + v26;
                *(uint32_u *)v31 = *(uint32_u *)v31 | shl32(v30, v27);
                return;
            }
            v20 = v29 != 0 ? (uint32_t)v22 : v20;
            v32 = *(uint16_u *)(v28 + 8);
            v21 = v21 + 1;
            v22 = v32;
            v23 = (void *)a1->f0x28_64;
            v24 = (void *)a1->f0x68_64;
        } while (v32 != 0);
    }
    if ((uint32_t)v6 == -1) {
        v6 = v20;
        v33 = v3;
    } else {
        v33 = v2;
    }
    if ((uint32_t)v6 != -1) {
        v34 = a1->f0x30_32;
        v35 = (uint32_t)(v6 << 2);
        v36 = v35;
        v37 = 0;
        for (;;) {
            if (v36 >> 5 < v34 && (*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v36 >> 5 << 2)) >> (v36 & 0x1f)) & 1) {
                v38 = v37 + v35;
                break;
            }
            v39 = (uint32_t)v37 + 1;
            if (v39 >= 4) {
                v37 = v39;
                v38 = v1;
                break;
            }
            v36 = v36 + 1;
            v37 = v39;
        }
        *(uint16_u *)(a1->f0x68_64 + ((v37 + (uint64_t)(uint32_t)v6 * 6) << 1)) = v33;
        v40 = shl32(1, (uint8_t)(v38 & 0x1f));
        v41 = (uint64_t)v38 >> 5 << 2;
        v42 = v41 + a1->f0x8_64;
        *(uint32_u *)v42 = *(uint32_u *)v42 | v40;
        v43 = v41 + a1->f0x28_64;
        *(uint32_u *)v43 = *(uint32_u *)v43 & ~v40;
        return;
    }
    if (v7 > v21) {
        v44 = v2;
        v2 = v3;
        v3 = v44;
    }
    v45 = a1->f0x78_16;
    if (v45 == 0xffff) {
        if (a1->f0x74_32 > 0xfffe) goto L_b28;
        v46 = a1->f0x70_32;
        if (v46 <= a1->f0x74_32) {
            sub_14196ab00((void *)a1 + 104, (uint32_t)(((uint64_t)v46 << 1) + 1));
            v6 = __clobbered_r9;
        }
        a1->f0x74_32 = a1->f0x74_32 + 1;
        v47 = a1->f0x74_32 - 1;
        v48 = (void *)a1 + 104;
    } else {
        a1->f0x78_16 = *(uint16_u *)(a1->f0x68_64 + (uint64_t)v45 * 12 + 8);
        v47 = v45;
        v48 = (void *)a1 + 104;
    }
    if ((uint32_t)v47 != 0) {
        v49 = v47 * 12;
        v50 = (uint64_t)(uint32_t)v3 << 5;
        *(uint16_u *)(v48->f0x0_64 + v49 + 8) = *(uint16_u *)(*(uint64_u *)a1->f0x80_64 + v50 + 28);
        *(uint16_u *)(*(uint64_u *)a1->f0x80_64 + v50 + 28) = v47;
        v51 = v47 << 2;
        *(uint16_u *)(v48->f0x0_64 + v49 + 10) = v3;
        *(uint16_u *)(v49 + v48->f0x0_64) = v2;
        sub_14194ce50((void *)a1 + 40, v51);
        v52 = (uint64_t)v51 >> 5 << 2;
        v53 = shl32(1, (uint8_t)(v51 & 0x1f));
        v54 = a1->f0x28_64 + v52;
        *(uint32_u *)v54 = *(uint32_u *)v54 & ~v53;
        sub_14194ce50((void *)a1 + 8, v51);
        v55 = v52 + a1->f0x8_64;
        *(uint32_u *)v55 = *(uint32_u *)v55 | v53;
        v56 = v51 + 1;
        v57 = v49 + 2;
        v58 = 3;
        do {
            sub_14194ce50((void *)a1 + 40, v56);
            v59 = shl32(1, (uint8_t)(v56 & 0x1f));
            v60 = (uint64_t)v56 >> 5 << 2;
            v61 = v60 + a1->f0x28_64;
            *(uint32_u *)v61 = *(uint32_u *)v61 | v59;
            sub_14194ce50((void *)a1 + 8, v56);
            v57 = v57 + 2;
            v62 = v60 + a1->f0x8_64;
            *(uint32_u *)v62 = *(uint32_u *)v62 & ~v59;
            *(uint16_u *)(v57 + v48->f0x0_64 - 2) = 0;
            v56 = v56 + 1;
            v58 = v58 - 1;
        } while (v58 != 0);
        return;
    }
L_b28:
    if (a1->f0x88_8 != 0) {
        return;
    }
    sub_1418560e0(3, "Internal error: %s: \n", "Too many pairs created, new pairs will be ignored. This is perhaps due to an excessive number of objects created at one location.", v6);
    a1->f0x88_8 = 1;
    return;
}
