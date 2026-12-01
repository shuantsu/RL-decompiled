/* sub_14058db50 @ 0x14058db50
 * 866 bytes, 37 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058dc2f (indirect)
 *   0x14058dcb9 sub_140337730
 *   0x14058dcf5 (indirect)
 *   0x14058dd01 memcpy (import)
 *   0x14058dd09 sub_140324820
 *   0x14058dd24 (indirect)
 *   0x14058dd79 (indirect)
 *   0x14058dd99 (indirect)
 *   0x14058ddbe (indirect)
 *   0x14058dddd (indirect)
 *   0x14058de42 sub_14084f450
 *   0x14058de77 (indirect)
 *   0x14058de95 sub_1406433e0
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb560 g_1424fb560 arg
 * interface:
 *   signature: void sub_14058db50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14058db50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[40];
            uint64_t f0x68_64; /* struct s_14058db50_32 * */
            uint8_t _pad_0x70[8];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[244];
            uint32_t f0x170_32;
            uint8_t _pad_0x174[4];
            uint64_t f0x178_64;
            uint64_t f0x180_64;
            uint8_t f0x188_8;
            uint8_t _pad_0x189[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[392];
            uint32_t f0x188_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058db50_0) == 396, "");

struct s_14058db50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[226];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[109];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[31];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[4];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[56];
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058db50_32) == 624, "");

struct s_140337730_0; /* likely: accessed elsewhere (types.h) */

// 0x14058db50 sub_14058db50 (866 bytes)
// likely: that there is no result (heuristic)
void sub_14058db50(struct s_14058db50_0 *a1)
{
    uint64_t v1, v15, v16, v22, v23, v25, v31, v33, v34, v37, v38, v43, v45;
    struct s_14058db50_32 *v2, *v27, *v41;
    uint32_t v3, v4, v6, v21, v29, v30, v32;
    int32_t v5, v8, v9, v10, v11, v12, v13, v14, v18, v19;
    uint8_t v7, v28, v42;
    void *v17, *v20, *v24, *v26, *v35, *v36, *v39, *v40, *v46;
    uint128_t v44;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a1->f0x180_64 == 0) {
        v1 = a1->f0x68_64 + 560;
        *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
        return;
    }
    v2 = (struct s_14058db50_32 *)a1->f0x68_64;
    v3 = v2->f0x26c_32;
    v4 = v2->f0x158_32;
    v5 = v2->f0x224_32;
    v6 = v3 - v4 + v5;
    v7 = a1->f0x188_8 & 1;
    shadow_1 = 0;
    shadow_0 = v6;
    if (v7 != 0) {
        v8 = v6;
    } else {
        v9 = v2->f0x228_32;
        v10 = v9 - v5;
        v11 = v10 < 1 ? 0 : v10;
        v12 = v5 - v9;
        v13 = v4 - v3;
        v14 = (v9 <= v5 ? v9 : v5) - (v13 < 1 ? 0 : v13) + 1;
        if (v14 < 1) {
            v8 = v6;
        } else {
            v15 = (uint32_t)v11;
            v16 = (uint32_t)v14;
            do {
                v17 = *(ptr_u *)&g_1424f43b0;
                VCALL(v17, 53)(v17, a1->f0x178_64, (uint32_t)v15, a1->f0x180_64, (uint32_t)((uint32_t)((v12 < 1 ? 0 : v12) - v11) + v15)) /* likely */;
                v15 = (uint32_t)v15 + 1;
                v16 = v16 - 1;
            } while (v16 != 0);
            v2 = (struct s_14058db50_32 *)a1->f0x68_64;
            v8 = shadow_0;
        }
    }
    if ((int32_t)a1->f0x170_32 >= 1) {
        v18 = v2->f0x224_32 - v2->f0x228_32;
        v19 = v18 <= v8 ? v18 : v8;
        if (v19 >= 1) {
            v20 = (void *)a1 + 144;
            v21 = 0;
            v22 = v19;
            do {
                if (*(uint32_u *)&g_1422c2a40 == 6) {
                    if (*(uint64_u *)v20 == 0) goto continue_b13;
                    v23 = sub_140337730(*(uint64_u *)(*(uint64_u *)(a1->f0x68_64 + 336) + ((int64_t)(int32_t)(a1->f0x78_32 + v21) << 3)));
                    v24 = *(ptr_u *)&g_1424f43b0;
                    shadow_0 = 0xffffffff;
                    v25 = VCALL(v24, 43)(v24, a1->f0x180_64, v21, 1, &shadow_0, 0) /* likely */;
                    memcpy(v25, *(uint64_u *)v20, (int64_t)(int32_t)v23) /* likely */;
                    sub_140324820(*(uint64_u *)v20) /* likely */;
                    *(uint64_u *)v20 = 0;
                }
                v26 = *(ptr_u *)&g_1424f43b0;
                VCALL(v26, 44)(v26, a1->f0x180_64, v21, 0) /* likely */;
            continue_b13:
                v20 = v20 + 8;
                v21 = v21 + 1;
                v22 = v22 - 1;
            } while (v22 != 0);
        }
    }
    v27 = (struct s_14058db50_32 *)a1->f0x68_64;
    if ((v27->f0x204_8 & 4) != 0) {
        v28 = v27->f0xe2_8;
        if (v28 == 17 || v28 == 22) {
            v29 = 1;
        } else {
            v29 = 0;
        }
        v30 = v27->f0x228_32;
        v31 = (uint64_t)&a1->f0x68_64;
        v32 = shadow_1;
    } else {
        v33 = a1->f0x180_64;
        v34 = a1->f0x28_64;
        if (v33 == 0) {
            v31 = (uint64_t)&a1->f0x68_64;
        } else {
            v35 = *(ptr_u *)&g_1424f43b0;
            VCALL(v35, 200)(v35, v33, (void *)a1 + 104) /* likely */;
            v31 = __clobbered_r8;
        }
        a1->f0x28_64 = v33;
        if (v34 != 0) {
            v36 = *(ptr_u *)&g_1424f43b0;
            VCALL(v36, 226)(v36, v34) /* likely */;
            v31 = __clobbered_r8;
        }
        v37 = a1->f0x180_64;
        v38 = a1->f0x178_64;
        if (v37 != 0) {
            v39 = *(ptr_u *)&g_1424f43b0;
            VCALL(v39, 199)(v39, v37) /* likely */;
            v31 = __clobbered_r8;
        }
        a1->f0x178_64 = v37;
        if (v38 != 0) {
            v40 = *(ptr_u *)&g_1424f43b0;
            VCALL(v40, 225)(v40, v38) /* likely */;
            v31 = __clobbered_r8;
        }
        v41 = (struct s_14058db50_32 *)a1->f0x68_64;
        v42 = v41->f0xe2_8;
        if (v42 == 17 || v42 == 22) {
            v29 = 1;
        } else {
            v29 = 0;
        }
        v30 = v41->f0x224_32;
        v32 = 1;
    }
    v43 = a1->f0x38_64;
    v44 = v_sitof32x4((uint128_t)v30);
    sub_14084f450((void *)a1 + 64, v44, v44, v43, v29);
    v45 = a1->f0x180_64;
    a1->f0x180_64 = 0;
    if (v45 != 0) {
        v46 = *(ptr_u *)&g_1424f43b0;
        VCALL(v46, 225)(v46, v45, v31, v43) /* likely */;
    }
    sub_1406433e0(&g_1424fb560, a1->f0x68_64, a1->f0x188_32 & 1, v32) /* likely */;
    v1 = a1->f0x68_64 + 560;
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    return;
}
