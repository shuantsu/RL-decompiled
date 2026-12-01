/* sub_1414317f0 @ 0x1414317f0
 * 902 bytes, 37 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143184e sub_14141d3c0
 *   0x141431885 sub_141385ce0
 *   0x141431895 memset (import)
 *   0x1414318b3 memcpy (import)
 *   0x141431940 sub_14142f540
 *   0x1414319ac sub_141431c90
 *   0x141431a13 sub_141432a90
 *   0x141431ab5 sub_141385ce0
 *   0x141431ad2 memcpy (import)
 *   0x141431b01 sub_141385ce0
 *   0x141431b19 sub_141385ce0
 * structure: 19 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414317f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14142fbb0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1414317f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64; /* pointer */
            uint8_t _pad_0x38[8];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[8];
            uint64_t f0x58_64; /* pointer */
            uint64_t f0x60_64; /* struct s_141385ce0_0 * */
            uint64_t f0x68_64;
            uint64_t f0x70_64; /* pointer */
            uint8_t _pad_0x78[32];
            uint64_t f0x98_64; /* pointer */
            uint64_t f0xa0_64; /* struct s_141385ce0_0 * */
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[96];
            uint64_t f0xa8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414317f0_0) == 200, "");

struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414317f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414317f0_32) == 8, "");

struct s_1414317f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414317f0_33) == 8, "");

struct s_141431c90_2; /* likely: accessed elsewhere (types.h) */

// 0x1414317f0 sub_1414317f0 (902 bytes)
// likely: that there is no result (heuristic)
void sub_1414317f0(struct s_1414317f0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22,
        v26, v27, v28, v31, v32, v33, v38, v40, v44, v45, v47, v48, v49;
    bool v2;
    uint32_t v15, v23, v25, v29;
    void *v24, *v37;
    float v30, v34, v35, v36, v39, v41, v42, v43;
    struct s_141385ce0_0 *v46;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x40_64;
    v2 = v1 == 0;
    if (!v2) {
        v3 = 0;
        do {
            v4 = a1->f0x40_64 >> 4;
            v5 = *(uint64_u *)(*(uint64_u *)(a1->f0x58_64 + (v3 >> 4 << 3)) + ((uint64_t)((uint32_t)v3 & 0xf) << 3));
            if (v4 >= a1->f0x48_64) {
                sub_14141d3c0((void *)a1 + 56, v4);
            }
            v3 = v3 + 1;
            *(uint64_u *)(*(uint64_u *)(a1->f0x58_64 + (v4 << 3)) + ((uint64_t)(a1->f0x40_32 & 0xf) << 3)) = v5;
            a1->f0x40_64 = a1->f0x40_64 + 1;
        } while (v3 < v1);
    }
    if (v1 > a1->f0x68_64) {
        v6 = v1 << 4;
        v7 = sub_141385ce0(a1->f0x60_64, v6);
        memset(v7, 0, v6) /* likely */;
        v8 = a1->f0x70_64;
        if (v8 != 0) {
            v9 = a1->f0x68_64;
            if (v9 != 0) {
                memcpy(v7, v8, v9 << 4) /* likely */;
            }
        }
        a1->f0x70_64 = v7;
    }
    a1->f0x68_64 = v1;
    if (!v2) {
        v10 = 0;
        v11 = 0;
        do {
            v10 = v10 + 16;
            v12 = v11 + 1;
            v13 = v11 >> 4 << 3;
            v14 = (uint64_t)((uint32_t)v11 & 0xf) << 3;
            v15 = *(uint32_u *)(*(uint64_u *)(a1->f0x58_64 + v13) + v14);
            v16 = ((uint64_t)(v15 & 0xf) << 4) + *(uint64_u *)(a1->f0x30_64 + ((uint64_t)v15 >> 4 << 3));
            v17 = v10 + a1->f0x70_64;
            *(uint32_u *)(v17 - 16) = *(uint32_u *)v16;
            *(uint32_u *)(v17 - 12) = *(uint32_u *)(v16 + 4);
            *(uint64_u *)(v17 - 8) = *(uint64_u *)(a1->f0x58_64 + v13) + v14;
            v11 = v12;
        } while (v11 < v1);
    }
    sub_14142f540((void *)a1 + 96, 0, a1->f0x68_64, sub_141432a60);
    if (a1->f0x68_64 == 0) {
        return;
    }
    v18 = 0;
    v19 = 0;
    do {
        if ((*(uint32_u *)(*(uint64_u *)(v18 + a1->f0x70_64 + 8) + 4) & 0x40000000) != 0) goto continue_b34;
        *(uint64_u *)shadow_0 = 0;
        v20 = (uint32_t)v19;
        do {
            v21 = (uint64_t)((uint32_t)v20 & 0xfffffff) << 4;
            v22 = *(uint64_u *)(a1->f0x70_64 + v21 + 8) + 4;
            *(uint32_u *)v22 = *(uint32_u *)v22 | 0x40000000;
            sub_141431c90(a1, shadow_0, *(uint64_u *)(a1->f0x70_64 + v21 + 8));
            v23 = *(uint32_u *)shadow_0;
            v24 = (void *)a1->f0x98_64;
            v25 = *(uint32_u *)&shadow_0[4];
            v26 = (uint64_t)(v23 & 0xf) << 4;
            v27 = (uint64_t)v23 >> 4 << 3;
            v28 = v26 + *(uint64_u *)(v24 + v27);
            v29 = (v25 & 0xfffffff) - 1 + v23;
            v30 = *(float_u *)v28;
            v31 = (uint64_t)(v29 & 0xf) << 4;
            v32 = (uint64_t)v29 >> 4 << 3;
            v33 = v31 + *(uint64_u *)(v24 + v32);
            v34 = *(float_u *)v33;
            if (f32_unordered(v30, v34) || f32_lessgreater(v30, v34)) goto continue_141431a13;
            v35 = *(float_u *)(v28 + 4);
            v36 = *(float_u *)(v33 + 4);
            if (!f32_unordered(v35, v36) && !f32_lessgreater(v35, v36)) break;
        continue_141431a13:
            v20 = sub_141432a90(a1, shadow_0);
        } while ((uint32_t)v20 != -1);
        v37 = (void *)a1->f0x98_64;
        v38 = v26 + *(uint64_u *)(v37 + v27);
        v39 = *(float_u *)v38;
        v40 = v31 + *(uint64_u *)(v37 + v32);
        v41 = *(float_u *)v40;
        if (!f32_unordered(v39, v41) && !f32_lessgreater(v39, v41)) {
            v42 = *(float_u *)(v38 + 4);
            v43 = *(float_u *)(v40 + 4);
            if (!f32_unordered(v42, v43) && !f32_lessgreater(v42, v43)) {
                *(uint32_u *)&shadow_0[4] = v25 | 0x20000000;
            }
        }
        v44 = a1->f0xa8_64 >> 4;
        if (v44 >= a1->f0xb0_64) {
            v45 = a1->f0xb8_64;
            if (v44 >= v45) {
                v46 = (struct s_141385ce0_0 *)a1->f0xa0_64;
                if (a1->f0xc0_64 == 0) {
                    a1->f0xb8_64 = 16;
                    a1->f0xc0_64 = sub_141385ce0(v46, 128);
                } else {
                    v47 = sub_141385ce0(v46, v45 << 4);
                    memcpy(v47, a1->f0xc0_64, a1->f0xb0_64 << 3) /* likely */;
                    v48 = a1->f0xb8_64 << 1;
                    a1->f0xc0_64 = v47;
                    a1->f0xb8_64 = v48;
                }
            }
            v49 = sub_141385ce0(a1->f0xa0_64, 128);
            *(uint64_u *)(a1->f0xc0_64 + (v44 << 3)) = v49;
            a1->f0xb0_64 = a1->f0xb0_64 + 1;
        }
        *(uint64_u *)(*(uint64_u *)(a1->f0xc0_64 + (v44 << 3)) + ((uint64_t)(a1->f0xa8_32 & 0xf) << 3)) = *(uint64_u *)shadow_0;
        a1->f0xa8_64 = a1->f0xa8_64 + 1;
    continue_b34:
        v19 = v19 + 1;
        v18 = v18 + 16;
    } while (v19 < a1->f0x68_64);
    return;
}
