/* sub_1410970c0 @ 0x1410970c0
 * 918 bytes, 35 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109711d sub_141007f00
 *   0x141097161 sub_140fbc2d0
 *   0x1410971a0 (indirect)
 *   0x141097383 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109741c sub_141097460
 *   0x141097429 void AK::MemoryMgr::Free(int, void*)
 *   0x141097433 sub_141096600
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i64@rax sub_1410970c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410970c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410970c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[236];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t f0x10c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410970c0_0) == 269, "");

struct s_1410970c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            union { uint64_t f0x8_64; double f0x8_f64; };
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t f0x16_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            union { uint64_t f0x0_64; double f0x0_f64; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410970c0_32) == 23, "");

// 0x1410970c0 sub_1410970c0 (918 bytes)
// likely: the result (heuristic)
uint64_t sub_1410970c0(struct s_1410970c0_0 *a1, void *a2, void *a3)
{
    struct s_1410970c0_32 *v1, *v9, *v16, *v20, *v39, *v45, *v47, *v49, *v51, *v53, *v55;
    uint8_t v2, v3, v4, v5, v6, v14, v24, v26;
    uint64_t v7, v8, v17, v25, v44;
    uint32_t v10, v12, v13, v15, v18, v19, v23, v40, v46, v48, v50, v52, v54, v56;
    bool v11, v34, v38, v41;
    double v21, v22, v27, v32, v35, v37;
    uint128_t v28, v30;
    int64_t v29, v33, v36;
    int32_t v31;
    void *v42, *v43;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint64_u *)a2 = *(uint64_u *)a2 + 4;
    v1 = *(ptr_u *)a2;
    v2 = v1->f0x0_8;
    *(ptr_u *)a2 = (void *)v1 + 1;
    v3 = a1->f0x10c_8;
    v4 = v2 >> 1;
    v5 = ((v3 ^ v4) & 1) ^ v3;
    v6 = ((v5 ^ v4) & 2) ^ v5;
    a1->f0x10c_8 = ((v6 ^ v2) & 8) ^ v6;
    v7 = sub_141007f00(a1, a2, a3, 0);
    if ((uint32_t)v7 != 1) {
        return v7;
    }
    v8 = (uint32_t)v7;
    v9 = *(ptr_u *)a2;
    v10 = v9->f0x0_32;
    *(ptr_u *)a2 = (void *)v9 + 4;
    v11 = v10 == 0;
    if (v11) {
        v12 = v8;
    } else {
        v13 = a1->f0xf4_32;
        if (v10 <= v13) {
            v12 = v8;
        } else {
            v14 = (uint8_t)sub_140fbc2d0((void *)a1 + 224, v10 - v13);
            v12 = v14 != 0 ? (uint32_t)v7 : 52;
            if (v14 == 0) {
                return v12;
            }
        }
        if (!v11) {
            v15 = 0;
            for (;;) {
                v16 = *(ptr_u *)a2;
                *(uint8_t *)&shadow_0[4] = 0;
                *(uint32_u *)shadow_0 = v16->f0x0_32;
                v17 = *(uint64_u *)shadow_0;
                *(ptr_u *)a2 = (void *)v16 + 4;
                v18 = (uint32_t)VCALL(a1, 8)(a1, v17) /* likely */;
                if (v18 != (uint32_t)v7 && v18 != 15) {
                    v12 = v18;
                    break;
                }
                v19 = v15 + 1;
                if (v19 >= v10) {
                    v12 = v18;
                    break;
                }
                v15 = v19;
            }
        }
    }
    if (v12 != (uint32_t)v7) {
        return v12;
    }
    v20 = *(ptr_u *)a2;
    v21 = v20->f0x0_f64;
    *(ptr_u *)a2 = (void *)v20 + 8;
    v22 = v20->f0x8_f64;
    *(ptr_u *)a2 = (void *)v20 + 16;
    v23 = v20->f0x10_32;
    *(ptr_u *)a2 = (void *)v20 + 20;
    v24 = v20->f0x14_8;
    *(ptr_u *)a2 = (void *)v20 + 21;
    v25 = v20->f0x15_8;
    *(ptr_u *)a2 = (void *)v20 + 22;
    v26 = v20->f0x16_8;
    *(ptr_u *)a2 = (void *)v20 + 23;
    if (v26 != 0) {
        a1->f0x10c_8 = a1->f0x10c_8 | 4;
        a1->f0xf8_32 = v23;
        v27 = 4.0 / as_f64((uint64_t)v_sitof32to64x2(v25)) * (60.0 / as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v23))) * (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
        v28 = insert128(0x4010000000000000, as_u64(v27), 0, 64);
        v29 = f64_to_i64_trunc(v27);
        if (v29 != INT64_MIN && f64_lessgreater((double)v29, v27)) {
            v30 = v_shuffle64x2(v28, v28, 0, 2);
            v28 = (uint128_t)as_u64((double)(int64_t)(v29 + (uint64_t)(((((uint8_t)((int128_t)v30 < 0) << 1) | ((v30 >> 63) & 1)) & (uint32_t)v7) ^ (uint32_t)v7)));
        }
        v31 = f64_to_i32_trunc(as_f64((uint64_t)v28));
        a1->f0xfc_32 = v31;
        a1->f0x100_32 = v24 * (uint32_t)v31;
        v32 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * v21 * 0.001;
        v33 = f64_to_i64_trunc(v32);
        if (v33 != INT64_MIN && f64_lessgreater((double)v33, v32)) {
            v34 = (int64_t)as_u64(v32) < 0;
            v32 = (double)(int64_t)(v33 + (uint64_t)(((((uint8_t)v34 << 1) | v34) & (uint32_t)v7) ^ (uint32_t)v7));
        }
        a1->f0x104_32 = f64_to_i32_trunc(v32);
        v35 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * v22 * 0.001;
        v36 = f64_to_i64_trunc(v35);
        if (v36 == INT64_MIN) {
            v37 = v35;
        } else if (!f64_lessgreater((double)v36, v35)) {
            v37 = v35;
        } else {
            v38 = (int64_t)as_u64(v35) < 0;
            v37 = (double)(int64_t)(v36 + (uint64_t)(((((uint8_t)v38 << 1) | v38) & (uint32_t)v7) ^ (uint32_t)v7));
        }
        a1->f0x108_32 = f64_to_i32_trunc(v37);
    }
    v39 = *(ptr_u *)a2;
    v40 = v39->f0x0_32;
    *(ptr_u *)a2 = (void *)v39 + 4;
    v41 = v40 == 0;
    if (v41) {
        sub_141096600(a1);
    } else {
        v42 = (void *)AK__MemoryMgr__Malloc(0, (uint64_t)v40 * 24) /* likely */;
        if (v42 == NULL) {
            return 2;
        }
        if (!v41) {
            v43 = v42 + 8;
            v44 = v40;
            for (;;) {
                v45 = *(ptr_u *)a2;
                v46 = v45->f0x0_32;
                *(ptr_u *)a2 = (void *)v45 + 4;
                *(uint32_u *)(v43 - 8) = v46;
                v47 = *(ptr_u *)a2;
                v48 = v47->f0x0_32;
                *(ptr_u *)a2 = (void *)v47 + 4;
                *(uint32_u *)(v43 - 4) = v48;
                v49 = *(ptr_u *)a2;
                v50 = v49->f0x0_32;
                *(ptr_u *)a2 = (void *)v49 + 4;
                *(uint32_u *)v43 = v50;
                v51 = *(ptr_u *)a2;
                v52 = v51->f0x0_32;
                *(ptr_u *)a2 = (void *)v51 + 4;
                *(uint32_u *)(v43 + 4) = v52;
                v53 = *(ptr_u *)a2;
                v54 = v53->f0x0_32;
                *(ptr_u *)a2 = (void *)v53 + 4;
                *(uint32_u *)(v43 + 8) = v54;
                v55 = *(ptr_u *)a2;
                v56 = v55->f0x0_32;
                *(ptr_u *)a2 = (void *)v55 + 4;
                *(uint32_u *)(v43 + 12) = v56;
                if (v44 != v8) {
                    v43 = v43 + 24;
                    v44 = v44 - v8;
                } else {
                    break;
                }
            }
        }
        v8 = (uint32_t)sub_141097460(a1, v42, v40);
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return (uint32_t)v8;
}
