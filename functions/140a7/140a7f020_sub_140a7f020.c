/* sub_140a7f020 @ 0x140a7f020
 * 903 bytes, 22 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7f07a sub_14041a690
 *   0x140a7f093 (indirect)
 *   0x140a7f096 sub_1404b29e0
 *   0x140a7f0af (indirect)
 *   0x140a7f0f3 (indirect)
 *   0x140a7f106 (indirect)
 *   0x140a7f11d (indirect)
 *   0x140a7f164 sub_140550340
 *   0x140a7f171 atexit
 *   0x140a7f195 (indirect)
 *   0x140a7f1dc sub_140550340
 *   0x140a7f1e9 atexit
 *   0x140a7f20d (indirect)
 *   0x140a7f254 (indirect)
 *   0x140a7f267 (indirect)
 *   0x140a7f27e (indirect)
 *   0x140a7f297 sub_140a357d0
 *   0x140a7f2e9 sub_140a7f9b0
 *   0x140a7f2fb sub_140a7f7d0
 *   0x140a7f302 sub_140a7f7d0
 *   0x140a7f314 sub_140a7f9b0
 *   0x140a7f339 sub_140a7f3b0
 *   0x140a7f373 (indirect)
 *   0x140a7f37f sub_140ab0e90
 * structure: 10 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b87240 g_141b87240 stored
 *   0x141bb03b0 g_141bb03b0 stored
 *   0x1424f37f0 g_1424f37f0 write|arg 8
 *   0x1424f3800 g_1424f3800 write 16
 *   0x1424f3810 g_1424f3810 read|write 1,4
 *   0x1424f3818 g_1424f3818 read|write 8
 *   0x1424f3820 g_1424f3820 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f5720 g_1424f5720 write|arg 8
 *   0x1424f5730 g_1424f5730 write 16
 *   0x1424f5740 g_1424f5740 read|write 1,4
 *   0x1424f5748 g_1424f5748 read|write 8
 *   0x1424f5750 g_1424f5750 read|write 4
 * interface:
 *   signature: i32@rax sub_140a7f020(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a7f020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[120];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7f020_0) == 288, "");

// 0x140a7f020 sub_140a7f020 (903 bytes)
// likely: the result (heuristic)
int32_t sub_140a7f020(struct s_140a7f020_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v6, v8, v37;
    uint32_t v2, v4, v11, v13, v15, v21, v23, v25, v26, v27, v31, v33, v36, v40;
    void *v5, *v7, *v9, *v10, *v12, *v14, *v16, *v17, *v18, *v19, *v20, *v22, *v24, *v28, *v29, *v30,
        *v34, *v39;
    int32_t v32, v38;
    int64_t v35;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2;
    if ((int32_t)a1->f0xa0_32 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = 0;
        for (;;) {
            v5 = (void *)(a1->f0x98_64 + v3);
            v6 = sub_14041a690();
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 151)(v7, v6) /* likely */;
            v8 = sub_1404b29e0();
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 149)(v9, v8) /* likely */;
            v10 = v5 + 132;
            v11 = *(uint32_u *)v10;
            v12 = v5 + 128;
            v13 = *(uint32_u *)v12;
            v14 = v5 + 140;
            v15 = *(uint32_u *)v14 + v11;
            v16 = v5 + 136;
            v17 = *(ptr_u *)&g_1424f43b0;
            VCALL(v17, 93)(v17, v13, v11, v15, *(uint32_u *)v16 + v13, v15, 0x3f800000) /* likely */;
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 144)(v18, v5) /* likely */;
            v19 = *(ptr_u *)&g_1424f43b0;
            v20 = v5 + 4640;
            VCALL(v19, 119)(v19, v20) /* likely */;
            v21 = *(uint32_u *)&g_1424f3820;
            if (((uint8_t)v21 & 1) == 0) {
                *(uint32_u *)&g_1424f3820 = v21 | 1;
                *(uint128_u *)&g_1424f3800 = 0;
                *(uint32_u *)&g_1424f3810 = *(uint32_u *)&g_1424f3810 & 0xfffffffe;
                *(ptr_u *)&g_1424f37f0 = (void *)&g_141b87240;
                *(uint64_u *)&g_1424f3818 = 0;
                sub_140550340(&g_1424f37f0);
                atexit(sub_141a03d40);
            }
            if ((*(uint8_t *)&g_1424f3810 & 1) == 0) {
                for (;;) {
                }
            }
            v22 = *(ptr_u *)&g_1424f43b0;
            VCALL(v22, 151)(v22, *(uint64_u *)&g_1424f3818) /* likely */;
            v23 = *(uint32_u *)&g_1424f5750;
            if (((uint8_t)v23 & 1) == 0) {
                *(uint32_u *)&g_1424f5750 = v23 | 1;
                *(uint128_u *)&g_1424f5730 = 0;
                *(uint32_u *)&g_1424f5740 = *(uint32_u *)&g_1424f5740 & 0xfffffffe;
                *(ptr_u *)&g_1424f5720 = (void *)&g_141bb03b0;
                *(uint64_u *)&g_1424f5748 = 0;
                sub_140550340(&g_1424f5720);
                atexit(sub_141a076b0);
            }
            if ((*(uint8_t *)&g_1424f5740 & 1) == 0) {
                for (;;) {
                }
            }
            v24 = *(ptr_u *)&g_1424f43b0;
            VCALL(v24, 149)(v24, *(uint64_u *)&g_1424f5748) /* likely */;
            v25 = *(uint32_u *)v10;
            v26 = *(uint32_u *)v12;
            v27 = *(uint32_u *)v14 + v25;
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 93)(v28, v26, v25, v27, *(uint32_u *)v16 + v26, v27, 0x3f800000) /* likely */;
            v29 = *(ptr_u *)&g_1424f43b0;
            VCALL(v29, 144)(v29, v5) /* likely */;
            v30 = *(ptr_u *)&g_1424f43b0;
            VCALL(v30, 119)(v30, v20) /* likely */;
            shadow_0 = 0;
            v31 = (uint32_t)sub_140a357d0(a1, v5, v1, 0);
            v32 = a1->f0xa0_32;
            if (v32 < 1) {
                v33 = v31;
            } else {
                v34 = (void *)(a1->f0x98_64 + 4624 + v1);
                v35 = 0;
                while (*(uint8_t *)v34 == 0) {
                    v35 = v35 + 1;
                    if (v35 >= v32) {
                        v33 = v31;
                        goto L_b17;
                    }
                    v34 = v34 + 5248;
                }
                if (a1->f0x11c_32 == 0) {
                    v36 = (uint32_t)sub_140a7f7d0(a1, a2, v5) /* likely */ | v31;
                    v37 = sub_140a7f9b0(a1, a2, v5) /* likely */;
                } else {
                    v36 = (uint32_t)sub_140a7f9b0(a1, a2, v5) /* likely */ | v31;
                    v37 = sub_140a7f7d0(a1, a2, v5) /* likely */;
                }
                v33 = (uint32_t)v37 | v36;
            }
        L_b17:
            local_58 = (uint64_t)&shadow_0;
            v2 = v2 | ((uint32_t)sub_140a7f3b0(a1, a2, v5) | v33);
            v38 = v4 + 1;
            if (v38 >= (int32_t)a1->f0xa0_32) break;
            v3 = v3 + 5248;
            v4 = v38;
        }
    }
    v39 = *(ptr_u *)&g_1424f43b0;
    VCALL(v39, 156)(v39, 15) /* likely */;
    v40 = (uint32_t)sub_140ab0e90(a1, a2) | v2;
    return v40;
}
