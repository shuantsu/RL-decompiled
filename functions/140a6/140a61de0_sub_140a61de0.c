/* sub_140a61de0 @ 0x140a61de0
 * 1589 bytes, 41 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a61e3c virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140a61ef4 (indirect)
 *   0x140a61f07 (indirect)
 *   0x140a61f1e (indirect)
 *   0x140a61f37 (indirect)
 *   0x140a61f47 (indirect)
 *   0x140a61f92 sub_140550340
 *   0x140a61f9f atexit
 *   0x140a61fc3 (indirect)
 *   0x140a6200e sub_140550340
 *   0x140a6201b atexit
 *   0x140a6203f (indirect)
 *   0x140a6204f (indirect)
 *   0x140a6205e virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140a62097 (indirect)
 *   0x140a620a7 (indirect)
 *   0x140a620b6 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140a620ef (indirect)
 *   0x140a6210f (indirect)
 *   0x140a62145 sub_1404343a0
 *   0x140a621fa (indirect)
 *   0x140a622c3 sub_14044e7c0
 *   0x140a6230c (indirect)
 *   0x140a6235b (indirect)
 *   0x140a62366 class_141d27480::~class_141d27480
 *   0x140a62385 (indirect)
 *   0x140a623a9 (indirect)
 *   0x140a623e2 __security_check_cookie
 * structure: 20 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x141b944e0 g_141b944e0 stored
 *   0x141b94530 g_141b94530 stored
 *   0x141d27480 g_141d27480 stored
 *   0x1424f4280 g_1424f4280 write|arg 8
 *   0x1424f4290 g_1424f4290 write 16
 *   0x1424f42a0 g_1424f42a0 read|write 1,4
 *   0x1424f42a8 g_1424f42a8 read|write 8
 *   0x1424f42b0 g_1424f42b0 read|write 4
 *   0x1424f42b8 g_1424f42b8 write|arg 8
 *   0x1424f42c8 g_1424f42c8 write 16
 *   0x1424f42d8 g_1424f42d8 read|write 1,4
 *   0x1424f42e0 g_1424f42e0 read|write 8
 *   0x1424f42e8 g_1424f42e8 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140a61de0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a61de0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61de0_1) == 252, "");

struct s_140a61de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[164];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61de0_0) == 332, "");

struct s_140a61de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61de0_32) == 332, "");

struct s_140a61de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61de0_33) == 164, "");

struct s_140a61de0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61de0_34) == 164, "");

// 0x140a61de0 sub_140a61de0 (1589 bytes)
// likely: the result (heuristic)
int32_t sub_140a61de0(struct s_140a61de0_0 *a1, struct s_140a61de0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v7, v19, v21, v23, v25, v33, v37, v46, v50;
    uint32_t v3, v5, v9, v10, v11, v15, v17, v22, v26, v27, v28, v29, v31, v32, v41, v42, v44, v45, v52,
        v55, v56;
    int32_t v4, v34, v36, v38, v40, v47, v49, v51, v54, v59;
    void *v6, *v8, *v12, *v13, *v14, *v16, *v18, *v20, *v24, *v30, *v39, *v43, *v53, *v57, *v58;
    struct s_140a61de0_33 *v35;
    struct s_140a61de0_34 *v48;
    uint32_t local_318;
    uint32_t local_314;
    uint32_t local_310;
    uint64_t local_308;
    uint32_t local_300;
    uint32_t local_2fc;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint32_t local_298;
    uint8_t local_288[496];
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;

    v1 = a3;
    local_314 = a3;
    local_2f0 = (uint64_t)a2;
    local_308 = (uint64_t)a1;
    local_318 = 0;
    AK__WriteBytesCount__Bytes();
    local_310 = 0;
    if ((int32_t)a1->f0xa0_32 < 1) {
        return 0;
    }
    local_2f8 = 0;
    v2 = 0;
    v3 = v1;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)(a1->f0x98_64 + v2);
        v7 = (int64_t)(int32_t)a2->f0xf8_32 * 216 + *(uint64_u *)(v6 + 2528);
        v8 = (void *)(v7 + v1 * 40);
        if (*(uint32_u *)(v8 + 40) == 0 || *(uint32_u *)v7 == 0) goto continue_b37;
        v9 = *(uint32_u *)(v6 + 132);
        v10 = *(uint32_u *)(v6 + 128);
        v11 = *(uint32_u *)(v6 + 136) + v10;
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 93)(v12, v10, v9, v11, v11, *(uint32_u *)(v6 + 140) + v9, 0x3f800000) /* likely */;
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 144)(v13, v6) /* likely */;
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 119)(v14, v6 + 4640) /* likely */;
        if (a1->f0x148_32 == 0) {
            VCALL(a2, 20)(a2, v6) /* likely */;
            VCALL(a2, 19)(a2, v6) /* likely */;
        }
        v15 = *(uint32_u *)&g_1424f42b0;
        if (((uint8_t)v15 & 1) == 0) {
            *(uint32_u *)&g_1424f42b0 = v15 | 1;
            *(uint128_u *)&g_1424f4290 = 0;
            *(uint32_u *)&g_1424f42a0 = *(uint32_u *)&g_1424f42a0 & 0xfffffffe;
            *(ptr_u *)&g_1424f4280 = (void *)&g_141b944e0;
            *(uint64_u *)&g_1424f42a8 = 0;
            sub_140550340(&g_1424f4280);
            atexit(sub_141a05530);
        }
        if ((*(uint8_t *)&g_1424f42a0 & 1) == 0) {
            for (;;) {
            }
        }
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 151)(v16, *(uint64_u *)&g_1424f42a8) /* likely */;
        v17 = *(uint32_u *)&g_1424f42e8;
        if (((uint8_t)v17 & 1) == 0) {
            *(uint32_u *)&g_1424f42e8 = v17 | 1;
            *(uint128_u *)&g_1424f42c8 = 0;
            *(uint32_u *)&g_1424f42d8 = *(uint32_u *)&g_1424f42d8 & 0xfffffffe;
            *(ptr_u *)&g_1424f42b8 = (void *)&g_141b94530;
            *(uint64_u *)&g_1424f42e0 = 0;
            sub_140550340(&g_1424f42b8);
            atexit(sub_141a05580);
        }
        if ((*(uint8_t *)&g_1424f42d8 & 1) == 0) {
            for (;;) {
            }
        }
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 149)(v18, *(uint64_u *)&g_1424f42e0) /* likely */;
        v19 = v3;
        v20 = (void *)VCALL(a2, 22)(a2, v19) /* likely */;
        v21 = *(uint64_u *)*(uint64_u *)v20;
        v22 = (uint32_t)AK__WriteBytesCount__Bytes();
        v23 = ((fn_t)v21)(v20, v19, a2->f0xf8_32, *(uint64_u *)local_308, v22, v6, v6 + 1552, 0) /* likely */;
        local_318 = local_318 | (uint32_t)v23;
        v24 = (void *)VCALL(a2, 22)(a2, v19) /* likely */;
        v25 = *(uint64_u *)*(uint64_u *)v24;
        v26 = (uint32_t)AK__WriteBytesCount__Bytes();
        v27 = (uint32_t)((fn_t)v25)(v24, v19, a2->f0xf8_32, *(uint64_u *)local_308, v26, v6, v6 + 1712, 1) /* likely */;
        if (v27 != 0 && *(uint32_u *)(local_308 + 328) == 0) {
            VCALL(a2, 20)(a2, v6) /* likely */;
        }
        v28 = local_318 | v27;
        local_318 = v28;
        local_2c0 = (uint64_t)v6;
        local_2c8 = (uint64_t)&g_141d27480;
        local_2b8 = (uint64_t)v6;
        local_2b0 = v3;
        local_2a8 = (uint64_t)a2;
        local_298 = 0xffffffff;
        sub_1404343a0(local_288);
        local_98 = 0;
        local_90 = 0;
        v29 = (local_88 & 0xffffffe1) | 1;
        local_88 = v29;
        v30 = v8 + 16;
        if (*(int32_u *)v30 < 1) {
            v31 = v29;
            v32 = v28;
        } else {
            v33 = 0;
            v34 = 0;
            do {
                v35 = *(ptr_u *)(v33 + *(uint64_u *)(v8 + 8));
                v36 = v35->f0x30_32;
                if ((*(uint32_u *)(*(uint64_u *)(v6 + 1536) + ((int64_t)v36 << 2)) & 0x8000000) != 0) goto continue_b22;
                v37 = *(uint64_u *)(v6 + 1520);
                if (v36 > -1) {
                    v38 = v36;
                } else {
                    v38 = v36 + 31;
                }
                if ((*(uint32_u *)(((v37 == 0 ? (uint64_t)v6 + 1504 : 0) | v37) + ((int64_t)(v38 >> 5) << 2)) >> ((uint32_t)v36 & 0x1f)) & 1) {
                    local_2a0 = (uint64_t)v35;
                    local_298 = v35->f0xa0_32;
                    v39 = (void *)v35->f0x8_64;
                    VCALL(v39, 4)(v39, &local_2c8, v6, v19, 0) /* likely */;
                }
            continue_b22:
                v40 = v34 + 1;
                v33 = v33 + 8;
                v34 = v40;
            } while (v34 < *(int32_u *)v30);
            v31 = local_88;
            v32 = local_318;
        }
        v41 = v32 | ((v31 >> 1) & 1);
        local_318 = v41;
        v42 = v31 & 0xfffffffd;
        local_88 = v42;
        v43 = v8 + 32;
        if (*(int32_u *)v43 < 1) {
            v44 = v42;
            v45 = v41;
        } else {
            v46 = 0;
            v47 = 0;
            do {
                v48 = *(ptr_u *)(v46 + *(uint64_u *)(v8 + 24));
                v49 = v48->f0x30_32;
                v50 = *(uint64_u *)(v6 + 1520);
                if (v49 > -1) {
                    v51 = v49;
                } else {
                    v51 = v49 + 31;
                }
                if (!((*(uint32_u *)(((v50 == 0 ? (uint64_t)v6 + 1504 : 0) | v50) + ((int64_t)(v51 >> 5) << 2)) >> ((uint32_t)v49 & 0x1f)) & 1)) goto continue_b31;
                v52 = *(uint32_u *)(*(uint64_u *)(v6 + 1536) + ((int64_t)v49 << 2));
                if (!((v52 >> 27) & 1)) {
                    sub_14044e7c0((uint8_t)((v52 >> 10) & 1), (v52 >> 12) & 1, 0, &local_2fc, &local_300);
                    local_2a0 = (uint64_t)v48;
                    local_298 = v48->f0xa0_32;
                    v53 = (void *)v48->f0x8_64;
                    VCALL(v53, 9)(v53, &local_2c8, v6, local_314, 1, local_2fc, local_300, 0) /* likely */;
                }
            continue_b31:
                v54 = v47 + 1;
                v46 = v46 + 8;
                v47 = v54;
            } while (v47 < *(int32_u *)v43);
            v44 = local_88;
            v45 = local_318;
            a2 = (struct s_140a61de0_1 *)local_2f0;
            v3 = local_314;
        }
        v55 = (v44 >> 1) & 1;
        v56 = v45 | v55;
        local_318 = v56;
        a1 = (struct s_140a61de0_0 *)local_308;
        if (v55 != 0 && a1->f0x148_32 == 0) {
            VCALL(a2, 20)(a2, v6) /* likely */;
        }
        class_141d27480__dtor((struct class_141d27480 *)&local_2c8);
        v57 = *(ptr_u *)&g_1424f43b0;
        VCALL(v57, 94)(v57, 0, 0, 0, 0, 0) /* likely */;
        local_2e8 = u128(0x3f8000003f800000, 0x0);
        local_2d8 = u128(0x3f80000000000000, 0x0);
        v58 = *(ptr_u *)&g_1424f43b0;
        VCALL(v58, 95)(v58, 0, &local_2d8, &local_2e8) /* likely */;
        v4 = local_310;
        v5 = v56;
    continue_b37:
        v59 = v4 + 1;
        local_310 = v59;
        v2 = local_2f8 + 5248;
        local_2f8 = v2;
        v4 = v59;
    } while (v4 < (int32_t)a1->f0xa0_32);
    return v5;
}
