/* sub_1410de680 @ 0x1410de680
 * 1054 bytes, 42 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410de6bd (indirect)
 *   0x1410de798 cos (import)
 *   0x1410de7a8 cos (import)
 *   0x1410de7ea cos (import)
 *   0x1410de7fa cos (import)
 *   0x1410de8b3 cos (import)
 *   0x1410de903 cos (import)
 *   0x1410de9b6 cos (import)
 *   0x1410de9fa cos (import)
 * structure: 22 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 16 loads from read-only memory folded
 * strings:
 *   0x141f3f670 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_1410de680(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410de680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410de680_0) == 16, "");

// 0x1410de680 sub_1410de680 (1054 bytes)
// likely: the result (heuristic)
int32_t sub_1410de680(struct s_1410de680_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    void *v3;
    uint128_t v4, v19, v33;
    uint32_t v5, v6, v20, v21, v34, v35, v47;
    double v7, v8, v11, v13, v14, v16, v17, v22, v23, v25, v26, v28, v30, v31, v36, v37, v39, v41, v42,
        v43, v45, v46;
    float v9, v10, v18, v27, v32, v38;
    uint64_t v12, v15, v24, v29, v40, v44, v48;

    v1 = a5;
    v2 = a6;
    a1->f0x8_32 = a3;
    v3 = (void *)VCALL(a2, 1)(a2, (uint64_t)a3 >> 1 << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\TimeWindow.cpp", 30) /* likely */;
    a1->f0x0_64 = (uint64_t)v3;
    if (v3 != NULL) {
        if (a4 != 0) {
            if (a4 == 1) {
                if (v2 == 0) {
                    v4 = 0;
                } else {
                    v4 = 0x400921fb54442d18;
                }
                v5 = a1->f0x8_32;
                v6 = v5 >> 1;
                v7 = 6.283185307179586 / ((double)(int64_t)(uint64_t)v5 - 1.0);
                if (v6 == 0) {
                    v8 = 0.0;
                    v9 = (float)v8;
                    v10 = v9 + v9;
                    a1->f0xc_32 = as_u32(v10);
                    return 1;
                }
                if (v1 == 0) {
                    v11 = 0.0;
                    v12 = v6;
                    for (;;) {
                        v13 = 0.54 - as_f64((uint64_t)cos(v4) /* likely */) * 0.46;
                        *(float_u *)v3 = (float)v13;
                        v8 = v11 + v13 * v13;
                        if (v12 == 1) {
                            v9 = (float)v8;
                            v10 = v9 + v9;
                            a1->f0xc_32 = as_u32(v10);
                            return 1;
                        }
                        v4 = insert128(v4, as_u64(as_f64((uint64_t)v4) + v7), 0, 64);
                        v3 = v3 + 4;
                        v11 = v8;
                        v12 = v12 - 1;
                    }
                } else {
                    v14 = 0.0;
                    v15 = v6;
                }
                do {
                    v16 = 0.54 - as_f64((uint64_t)cos(v4) /* likely */) * 0.46;
                    v17 = v14 + v16;
                    *(uint32_u *)v3 = v_fconvert64to32x2((uint128_t)as_u64(f64_sqrt(v16)));
                    v4 = insert128(v4, as_u64(as_f64((uint64_t)v4) + v7), 0, 64);
                    v14 = v17;
                    v3 = v3 + 4;
                    v15 = v15 - 1;
                } while (v15 != 0);
                v18 = (float)v17;
                v10 = v18 + v18;
                a1->f0xc_32 = as_u32(v10);
                return 1;
            }
            if (a4 == 2) {
                if (v2 == 0) {
                    v19 = 0;
                } else {
                    v19 = 0x400921fb54442d18;
                }
                v20 = a1->f0x8_32;
                v21 = v20 >> 1;
                v22 = 6.283185307179586 / ((double)(int64_t)(uint64_t)v20 - 1.0);
                if (v21 == 0) {
                    v8 = 0.0;
                    v9 = (float)v8;
                    v10 = v9 + v9;
                    a1->f0xc_32 = as_u32(v10);
                    return 1;
                }
                if (v1 == 0) {
                    v23 = 0.0;
                    v24 = v21;
                    do {
                        v25 = 1.0 - as_f64((uint64_t)cos(v19) /* likely */);
                        v26 = v23 + v25 * v25 * 0.25;
                        *(float_u *)v3 = (float)(v25 * 0.5);
                        v19 = insert128(v19, as_u64(as_f64((uint64_t)v19) + v22), 0, 64);
                        v23 = v26;
                        v3 = v3 + 4;
                        v24 = v24 - 1;
                    } while (v24 != 0);
                    v27 = (float)v26;
                    v10 = v27 + v27;
                    a1->f0xc_32 = as_u32(v10);
                    return 1;
                }
                v28 = 0.0;
                v29 = v21;
                do {
                    v30 = (1.0 - as_f64((uint64_t)cos(v19) /* likely */)) * 0.5;
                    v31 = v28 + v30;
                    *(uint32_u *)v3 = v_fconvert64to32x2((uint128_t)as_u64(f64_sqrt(v30)));
                    v19 = insert128(v19, as_u64(as_f64((uint64_t)v19) + v22), 0, 64);
                    v28 = v31;
                    v3 = v3 + 4;
                    v29 = v29 - 1;
                } while (v29 != 0);
                v32 = (float)v31;
                v10 = v32 + v32;
                a1->f0xc_32 = as_u32(v10);
                return 1;
            }
            if (a4 == 3) {
                if (v2 == 0) {
                    v33 = 0;
                } else {
                    v33 = 0x400921fb54442d18;
                }
                v34 = a1->f0x8_32;
                v35 = v34 >> 1;
                v36 = 6.283185307179586 / ((double)(int64_t)(uint64_t)v34 - 1.0);
                if (v35 == 0) {
                    v37 = 0.0;
                    v38 = (float)v37;
                    v10 = v38 + v38;
                    a1->f0xc_32 = as_u32(v10);
                    return 1;
                }
                if (v1 == 0) {
                    v39 = 0.0;
                    v40 = v35;
                    for (;;) {
                        v41 = as_f64((uint64_t)cos(insert128(v33, as_u64(as_f64((uint64_t)v33) + as_f64((uint64_t)v33)), 0, 64)) /* likely */) * 0.08;
                        v42 = v41 + (0.42 - as_f64((uint64_t)cos(v33) /* likely */) * 0.5);
                        *(float_u *)v3 = (float)v42;
                        v37 = v39 + v42 * v42;
                        if (v40 == 1) {
                            v38 = (float)v37;
                            v10 = v38 + v38;
                            a1->f0xc_32 = as_u32(v10);
                            return 1;
                        }
                        v33 = insert128(v33, as_u64(as_f64((uint64_t)v33) + v36), 0, 64);
                        v3 = v3 + 4;
                        v39 = v37;
                        v40 = v40 - 1;
                    }
                } else {
                    v43 = 0.0;
                    v44 = v35;
                }
                do {
                    v45 = as_f64((uint64_t)cos(insert128(v33, as_u64(as_f64((uint64_t)v33) + as_f64((uint64_t)v33)), 0, 64)) /* likely */) * 0.08;
                    v46 = v45 + (0.42 - as_f64((uint64_t)cos(v33) /* likely */) * 0.5);
                    v37 = v43 + v46;
                    *(uint32_u *)v3 = v_fconvert64to32x2((uint128_t)as_u64(f64_sqrt(v46)));
                    v33 = insert128(v33, as_u64(as_f64((uint64_t)v33) + v36), 0, 64);
                    v43 = v37;
                    v3 = v3 + 4;
                    v44 = v44 - 1;
                } while (v44 != 0);
                v38 = (float)v37;
                v10 = v38 + v38;
                a1->f0xc_32 = as_u32(v10);
                return 1;
            }
        }
        v47 = a1->f0x8_32 >> 1;
        if (v47 != 0) {
            v48 = v47;
            while (v48 != 0) {
                *(uint32_u *)v3 = 0x3f800000;
                v48 = v48 - 1;
                v3 = v3 + 4;
            }
        }
        v10 = (float)(int64_t)(uint64_t)a1->f0x8_32;
        a1->f0xc_32 = as_u32(v10);
        return 1;
    }
    return 52;
}
