/* sub_140daa960 @ 0x140daa960
 * 1121 bytes, 34 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140daa9bf memset (import)
 *   0x140daadb4 __security_check_cookie
 * structure: 19 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140daa960(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140daa960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[40];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[52];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daa960_32) == 212, "");

// 0x140daa960 sub_140daa960 (1121 bytes)
// likely: that there is no result (heuristic)
void sub_140daa960(uint64_t a1, int32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v13, v17, v26, v33, v39, v48;
    struct s_140daa960_32 *v3, *v16, *v18, *v40, *v41, *v42, *v43, *v44, *v45;
    uint128_t v7, v9, v11, v20, v21, v23, v25, v30, v31, v32, v46, v50, v52;
    void *v8, *v10, *v12, *v14, *v15, *v19, *v22, *v24, *v27, *v28, *v29, *v34, *v35, *v37, *v47, *v49,
        *v51, *v53, *v54, *v55;
    int64_t v36, v38;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[496];

    if (a2 < 2) {
        return;
    }
    local_238 = a1;
    local_230 = (int64_t)a2 * 56 + (a1 - 56);
    memset(local_228, 0, 496) /* likely */;
    v1 = (uint64_t)&local_238;
    do {
        v2 = *(uint64_u *)(v1 + 8);
        v3 = *(ptr_u *)v1;
        v4 = (int64_t)mulhi_s64(v2 - (uint64_t)v3, 0x4924924924924925) >> 4;
        v5 = (v4 >> 63) + 1 + v4;
        if ((int64_t)v5 >= 9) {
            do {
                v6 = (v5 >> 1) * 56 + (uint64_t)v3;
                v7 = *(uint128_u *)v6;
                v8 = (void *)(v6 + 16);
                v9 = *(uint128_u *)v8;
                v10 = (void *)(v6 + 32);
                v11 = *(uint128_u *)v10;
                v12 = (void *)(v6 + 48);
                v13 = *(uint64_u *)v12;
                *(uint128_u *)v6 = *(uint128_u *)v3;
                v14 = (void *)v3 + 16;
                *(uint128_u *)v8 = *(uint128_u *)v14;
                v15 = (void *)v3 + 32;
                *(uint128_u *)v10 = *(uint128_u *)v15;
                *(uint64_u *)v12 = v3->f0x30_64;
                *(uint128_u *)v3 = v7;
                *(uint128_u *)v14 = v9;
                *(uint128_u *)v15 = v11;
                v3->f0x30_64 = v13;
                v16 = v3;
                v17 = v2 + 56;
                for (;;) {
                    v18 = (void *)v16 + 56;
                    if ((uint64_t)v18 <= v2 && (int32_t)(0.0f > v16->f0x60_f32 - v3->f0x28_f32 ? (uint32_t)1 : 0xffffffff) < 1) {
                        v16 = v18;
                        continue;
                    }
                    v19 = (void *)v17;
                    for (;;) {
                        v17 = (uint64_t)v19 - 56;
                        if (v17 <= (uint64_t)v3 || (int32_t)(0.0f > *(float_u *)(v19 - 16) - v3->f0x28_f32 ? (uint32_t)1 : 0xffffffff) <= -1) {
                            break;
                        } else {
                            v19 = (void *)v17;
                        }
                    }
                    v20 = *(uint128_u *)v17;
                    if ((uint64_t)v18 > v17) break;
                    v21 = *(uint128_u *)v18;
                    v22 = (void *)v16 + 72;
                    v23 = *(uint128_u *)v22;
                    v24 = (void *)v16 + 88;
                    v25 = *(uint128_u *)v24;
                    v26 = v16->f0x68_64;
                    *(uint128_u *)v18 = v20;
                    v27 = v19 - 40;
                    *(uint128_u *)v22 = *(uint128_u *)v27;
                    v28 = v19 - 24;
                    *(uint128_u *)v24 = *(uint128_u *)v28;
                    v29 = v19 - 8;
                    v16->f0x68_64 = *(uint64_u *)v29;
                    *(uint128_u *)v17 = v21;
                    *(uint128_u *)v27 = v23;
                    *(uint128_u *)v28 = v25;
                    *(uint64_u *)v29 = v26;
                    v16 = v18;
                }
                v30 = *(uint128_u *)v3;
                v31 = *(uint128_u *)v14;
                v32 = *(uint128_u *)v15;
                v33 = v3->f0x30_64;
                *(uint128_u *)v3 = v20;
                v34 = v19 - 40;
                *(uint128_u *)v14 = *(uint128_u *)v34;
                v35 = v19 - 24;
                *(uint128_u *)v15 = *(uint128_u *)v35;
                v36 = (int64_t)(v17 - (uint64_t)v3 - 56) / 56;
                v37 = v19 - 8;
                v3->f0x30_64 = *(uint64_u *)v37;
                *(uint128_u *)v17 = v30;
                *(uint128_u *)v34 = v31;
                v38 = (int64_t)(v2 - (uint64_t)v18) / 56;
                *(uint128_u *)v35 = v32;
                *(uint64_u *)v37 = v33;
                if (v36 < v38) {
                    if (v2 > (uint64_t)v18) {
                        *(ptr_u *)v1 = v18;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v3 + 56 >= v17) goto continue_b30;
                    v2 = (uint64_t)v19 - 112;
                } else {
                    if ((uint64_t)v3 + 56 < v17) {
                        *(ptr_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v19 - 112;
                        v1 = v1 + 16;
                    }
                    if (v2 <= (uint64_t)v18) goto continue_b30;
                    v3 = v18;
                }
                v39 = (int64_t)mulhi_s64(v2 - (uint64_t)v3, 0x4924924924924925) >> 4;
                v5 = (v39 >> 63) + 1 + v39;
            } while ((int64_t)v5 > 8);
        }
        if (v2 <= (uint64_t)v3) goto continue_b30;
        v40 = (void *)v3 + 56;
        do {
            if ((uint64_t)v40 > v2) {
                v41 = v3;
                goto continue_b29;
            }
            if (v2 - (uint64_t)v40 + 56 < 224) {
                v42 = v40;
                v41 = v3;
            } else {
                v42 = v40;
                v41 = v3;
                do {
                    v43 = (int32_t)(0.0f > v42->f0x28_f32 - v41->f0x28_f32 ? (uint32_t)1 : 0xffffffff) < 1 ? v41 : v42;
                    v44 = (struct s_140daa960_32 *)((int32_t)(0.0f > v42->f0x60_f32 - v43->f0x28_f32 ? (uint32_t)1 : 0xffffffff) < 1 ? (uint64_t)v43 : (uint64_t)v42 + 56);
                    v45 = (struct s_140daa960_32 *)((int32_t)(0.0f > v42->f0x98_f32 - v44->f0x28_f32 ? (uint32_t)1 : 0xffffffff) < 1 ? (uint64_t)v44 : (uint64_t)v42 + 112);
                    v41 = (struct s_140daa960_32 *)((int32_t)(0.0f > v42->f0xd0_f32 - v45->f0x28_f32 ? (uint32_t)1 : 0xffffffff) < 1 ? (uint64_t)v45 : (uint64_t)v42 + 168);
                    v42 = (void *)v42 + 224;
                } while ((uint64_t)v42 <= v2 - 168);
            }
            while ((uint64_t)v42 <= v2) {
                v41 = (int32_t)(0.0f > v42->f0x28_f32 - v41->f0x28_f32 ? (uint32_t)1 : 0xffffffff) < 1 ? v41 : v42;
                v42 = (void *)v42 + 56;
            }
        continue_b29:
            v46 = *(uint128_u *)v41;
            v47 = (void *)(v2 - 56);
            v48 = v41->f0x30_64;
            v49 = (void *)v41 + 16;
            v50 = *(uint128_u *)v49;
            v51 = (void *)v41 + 32;
            v52 = *(uint128_u *)v51;
            *(uint128_u *)v41 = *(uint128_u *)v2;
            v53 = (void *)(v2 + 16);
            *(uint128_u *)v49 = *(uint128_u *)v53;
            v54 = (void *)(v2 + 32);
            *(uint128_u *)v51 = *(uint128_u *)v54;
            v55 = (void *)(v2 + 48);
            v41->f0x30_64 = *(uint64_u *)v55;
            *(uint128_u *)v2 = v46;
            *(uint128_u *)v53 = v50;
            *(uint128_u *)v54 = v52;
            *(uint64_u *)v55 = v48;
            v2 = (uint64_t)v47;
        } while (v2 > (uint64_t)v3);
    continue_b30:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_238);
    return;
}
