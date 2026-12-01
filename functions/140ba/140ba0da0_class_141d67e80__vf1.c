/* class_141d67e80::vf1 @ 0x140ba0da0
 * name: class_141d67e80::vf1 (vtable); C name class_141d67e80__vf1
 * 756 bytes, 43 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba0dea sub_140324c10
 *   0x140ba0e19 sub_140324c10
 *   0x140ba0e30 (indirect)
 *   0x140ba0e5f (indirect)
 *   0x140ba0e7d (indirect)
 *   0x140ba0e9f (indirect)
 *   0x140ba0ebd (indirect)
 *   0x140ba0edf (indirect)
 *   0x140ba0efd (indirect)
 *   0x140ba0f16 (indirect)
 *   0x140ba1034 (indirect)
 *   0x140ba104d (indirect)
 *   0x140ba1060 sub_140324820
 *   0x140ba106e sub_140324820
 * structure: 20 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d67e80 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d67e80 vtable_141d67e80 [code]
 * interface:
 *   signature: i32@rax class_141d67e80__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba0da0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba0da0_1) == 84, "");

// 0x140ba0da0 class_141d67e80__vf1 (756 bytes)
// likely: the result (heuristic)
int32_t class_141d67e80__vf1(uint64_t a1, struct s_140ba0da0_1 *a2, void *a3)
{
    void *v1, *v2, *v20, *v30;
    uint64_t v3, v6, v9, v13, v14, v15, v21, v22, v26, v27, v31, v32, v33, v39;
    int32_t v4, v5, v7, v8, v10, v11, v17, v19, v23, v35, v36, v37, v38, v40;
    uint32_t v12, v16, v24, v28, v29, v34;
    bool v18;
    int64_t v25;
    uint8_t local_8a8[32];
    uint8_t local_888[4];
    uint8_t local_884[4];
    uint8_t local_880[4];
    uint64_t local_878;
    uint32_t local_870;
    uint32_t local_86c;
    uint64_t local_868;
    uint32_t local_860;
    uint32_t local_85c;
    uint8_t local_858[176];
    uint8_t local_7a8[1904];

    local_878 = 0;
    local_870 = 0x40001;
    local_86c = 0x40001;
    v1 = (void *)sub_140324c10(0, 0x40001, 8) /* likely */;
    local_878 = (uint64_t)v1;
    local_868 = 0;
    local_860 = 0x40001;
    local_85c = 0x40001;
    v2 = (void *)sub_140324c10(0, 0x100004, 8) /* likely */;
    local_868 = (uint64_t)v2;
    if ((uint32_t)VCALL(a2, 13)(a2) /* likely */ == 0) {
        do {
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, local_888, 4) /* likely */;
            } else {
                v3 = (uint64_t)&local_888[3];
                v4 = 3;
                do {
                    VCALL(a2, 1)(a2, v3, 1) /* likely */;
                    v5 = v4 - 1;
                    v3 = v3 - 1;
                    v4 = v5;
                } while (v4 > -1);
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, local_880, 4) /* likely */;
            } else {
                v6 = (uint64_t)&local_880[3];
                v7 = 3;
                do {
                    VCALL(a2, 1)(a2, v6, 1) /* likely */;
                    v8 = v7 - 1;
                    v6 = v6 - 1;
                    v7 = v8;
                } while (v7 > -1);
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, local_884, 4) /* likely */;
            } else {
                v9 = (uint64_t)&local_884[3];
                v10 = 3;
                do {
                    VCALL(a2, 1)(a2, v9, 1) /* likely */;
                    v11 = v10 - 1;
                    v9 = v9 - 1;
                    v10 = v11;
                } while (v10 > -1);
            }
            v12 = *(uint32_u *)local_888 + 1;
            *(uint32_u *)local_888 = v12;
            VCALL(a2, 1)(a2, v1, v12) /* likely */;
            v13 = (uint64_t)local_858;
            v14 = 8;
            do {
                *(uint128_u *)v13 = 0;
                *(uint128_u *)(v13 + 16) = 0;
                *(uint128_u *)(v13 + 32) = 0;
                *(uint128_u *)(v13 + 48) = 0;
                *(uint128_u *)(v13 + 64) = 0;
                *(uint128_u *)(v13 + 80) = 0;
                *(uint128_u *)(v13 + 96) = 0;
                v15 = v13 + 128;
                *(uint128_u *)(v13 + 112) = 0;
                v13 = v15;
                v14 = v14 - 1;
            } while (v14 != 0);
            *(uint32_u *)v15 = 0;
            v16 = *(uint32_u *)local_884;
            v17 = *(uint32_u *)local_888;
            v18 = v17 < 1;
            if (!v18) {
                v19 = 0;
                v20 = v1;
                do {
                    if ((uint32_t)v19 == v16) {
                        v21 = 256;
                    } else {
                        v21 = *(uint8_t *)v20;
                    }
                    v22 = (uint64_t)local_8a8 + (v21 << 2) + 80;
                    *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
                    v23 = v19 + 1;
                    v19 = v23;
                    v20 = v20 + 1;
                } while (v19 < v17);
            }
            v24 = 0;
            v25 = 0;
            do {
                *(uint32_u *)(local_7a8 + v25 + 864) = v24;
                v26 = (uint64_t)local_8a8 + v25 + 80;
                v24 = v24 + *(uint32_u *)v26;
                *(uint32_u *)v26 = 0;
                v25 = v25 + 4;
            } while (v25 < 1028);
            if (v18) {
                v27 = (uint32_t)v17;
            } else {
                v28 = 0;
                v29 = v16;
                v30 = v1;
                for (;;) {
                    if (v28 == v29) {
                        v31 = 256;
                    } else {
                        v31 = *(uint8_t *)v30;
                    }
                    v32 = v31 << 2;
                    v33 = (uint64_t)local_8a8 + v32 + 80;
                    v34 = *(uint32_u *)v33;
                    *(uint32_u *)v33 = v34 + 1;
                    *(uint32_u *)(v2 + ((int64_t)(int32_t)(*(uint32_u *)(local_7a8 + v32 + 864) + v34) << 2)) = v28;
                    v35 = v28 + 1;
                    v36 = *(uint32_u *)local_888;
                    if (v35 >= v36) {
                        v27 = (uint32_t)v36;
                        break;
                    }
                    v28 = v35;
                    v29 = *(uint32_u *)local_884;
                    v30 = v30 + 1;
                }
            }
            v37 = *(uint32_u *)local_880;
            if ((int32_t)(v27 - 1) < 1) continue;
            v38 = 0;
            do {
                v39 = v37;
                VCALL(a3, 1)(a3, v1 + v39, 1) /* likely */;
                v40 = v38 + 1;
                v37 = *(uint32_u *)(v2 + (v39 << 2));
                v38 = v40;
            } while (v38 < (int32_t)(*(uint32_u *)local_888 - 1));
        } while ((uint32_t)VCALL(a2, 13)(a2) /* likely */ == 0);
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return 1;
}
