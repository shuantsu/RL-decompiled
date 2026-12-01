/* sub_140f31a30 @ 0x140f31a30
 * 626 bytes, 32 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f94f0
 * calls:
 *   0x140f31af9 sub_1402d7bd0
 *   0x140f31b17 sub_140324c10
 *   0x140f31ba9 sub_1402d7bd0
 *   0x140f31bc8 sub_140324c10
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f31a30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f31a30_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31a30_1) == 40, "");

// 0x140f31a30 sub_140f31a30 (626 bytes)
// likely: the result (heuristic)
struct s_140f31a30_1 *sub_140f31a30(uint64_t a1, struct s_140f31a30_1 *a2, void *a3)
{
    void *v1, *v2, *v7, *v8, *v15, *v16, *v21, *v22, *v29, *v33;
    uint16_t v3, v9, v17, v31, v35;
    uint64_t v4, v5, v6, v13, v14, v18, v19, v20, v27, v28, v32, v36;
    int32_t v10, v11, v12, v24, v25, v26;
    uint8_t v23;
    uint32_t v30, v34;
    uint32_t local_48;

    *(uint128_u *)a2 = 0;
    *(uint128_u *)&a2->f0x10_64 = 0;
    a2->f0x20_64 = 0;
    local_48 = 1;
    if (a3 == NULL) {
        return a2;
    }
    v1 = a3 - *(int32_u *)a3;
    if (*(uint16_u *)v1 >= 5) {
        v2 = v1 + 4;
        v3 = *(uint16_u *)v2;
        v4 = v3 + (uint64_t)a3;
        if (v3 != 0 && *(uint32_u *)v4 + v4 != 0) {
            v5 = *(uint16_u *)v2 + (uint64_t)a3;
            v6 = *(uint32_u *)v5 + v5;
            v7 = (void *)(v6 + 4);
            v8 = (void *)(v6 + (((uint64_t)*(uint32_u *)v6 + 2) << 1));
            while (v7 != v8) {
                v9 = *(uint16_u *)v7;
                v10 = a2->f0x8_32;
                v11 = v10 + 1;
                a2->f0x8_32 = v11;
                v12 = a2->f0xc_32;
                if (v11 <= v12) goto continue_b10;
                v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 4);
                a2->f0xc_32 = v13;
                v14 = a2->f0x0_64;
                if (v14 != 0 || (int32_t)v13 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 2), 8) /* likely */;
                }
            continue_b10:
                *(uint32_u *)(a2->f0x0_64 + ((int64_t)v10 << 2)) = v9;
                v7 = v7 + 2;
            }
        }
    }
    v15 = a3 - *(int32_u *)a3;
    if (*(uint16_u *)v15 >= 11) {
        v16 = v15 + 10;
        v17 = *(uint16_u *)v16;
        v18 = v17 + (uint64_t)a3;
        if (v17 != 0 && *(uint32_u *)v18 + v18 != 0) {
            v19 = *(uint16_u *)v16 + (uint64_t)a3;
            v20 = *(uint32_u *)v19;
            v21 = (void *)(v19 + 4 + v20);
            v22 = v21 + *(uint32_u *)(v20 + v19);
            while (v21 != v22) {
                v23 = *(uint8_t *)v21;
                v24 = a2->f0x18_32;
                v25 = v24 + 1;
                a2->f0x18_32 = v25;
                v26 = a2->f0x1c_32;
                if (v25 <= v26) goto continue_b21;
                v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 4);
                a2->f0x1c_32 = v27;
                v28 = a2->f0x10_64;
                if (v28 != 0 || (int32_t)v27 >= 1) {
                    a2->f0x10_64 = sub_140324c10(v28, (uint32_t)(v27 << 2), 8) /* likely */;
                }
            continue_b21:
                *(uint32_u *)(a2->f0x10_64 + ((int64_t)v24 << 2)) = v23;
                v21 = v21 + 1;
            }
        }
    }
    v29 = a3 - *(int32_u *)a3;
    if (*(uint16_u *)v29 < 7) {
        v30 = 0xffffffff;
    } else {
        v31 = *(uint16_u *)(v29 + 6);
        v32 = v31 != 0 ? v31 + (uint64_t)a3 : 0;
        if (v32 == 0) {
            v30 = 0xffffffff;
        } else {
            v30 = ((((((uint32_t)*(uint8_t *)(v32 + 3) << 8) | *(uint8_t *)v32) << 8) | *(uint8_t *)(v32 + 1)) << 8) | *(uint8_t *)(v32 + 2);
        }
    }
    a2->f0x20_32 = v30;
    v33 = a3 - *(int32_u *)a3;
    if (*(uint16_u *)v33 < 9) {
        v34 = 0xffffffff;
    } else {
        v35 = *(uint16_u *)(v33 + 8);
        v36 = v35 != 0 ? v35 + (uint64_t)a3 : 0;
        if (v36 == 0) {
            v34 = 0xffffffff;
        } else {
            v34 = ((((((uint32_t)*(uint8_t *)(v36 + 3) << 8) | *(uint8_t *)v36) << 8) | *(uint8_t *)(v36 + 1)) << 8) | *(uint8_t *)(v36 + 2);
        }
    }
    a2->f0x24_32 = v34;
    return a2;
}
