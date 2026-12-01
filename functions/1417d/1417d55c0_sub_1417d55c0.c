/* sub_1417d55c0 @ 0x1417d55c0
 * 757 bytes, 28 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d55d7 sub_1409ab770
 *   0x1417d5632 sub_1417d7aa0
 *   0x1417d5696 (indirect)
 *   0x1417d570c (indirect)
 *   0x1417d5781 sub_1417d9890
 *   0x1417d57bd (indirect)
 *   0x1417d5839 (indirect)
 * structure: 13 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417d55c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409ab770_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct class_14208ac80; /* likely: a class, its layout is in types.h */

struct s_1417d55c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d55c0_1) == 360, "");

struct s_1417d55c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[344];
            uint64_t f0x160_64;
            uint8_t _pad_0x168[8];
            uint64_t f0x170_64;
            uint64_t f0x178_64;
            uint64_t f0x180_64; /* pointer */
            uint64_t f0x188_64; /* pointer */
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[4];
            uint64_t f0x1a0_64; /* pointer */
            uint64_t f0x1a8_64; /* pointer */
            uint64_t f0x1b0_64; /* struct class_4637 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[404];
            uint64_t f0x194_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d55c0_0) == 440, "");

// 0x1417d55c0 sub_1417d55c0 (757 bytes)
// likely: the result (heuristic)
struct s_1417d55c0_0 *sub_1417d55c0(struct s_1417d55c0_0 *a1, struct s_1417d55c0_1 *a2, struct class_14208ac80 *a3)
{
    void *v1, *v9, *v10, *v18, *v20, *v25, *v32, *v34;
    uint128_t v2, v3, v4, v5;
    uint32_t v6, v7, v11, v12, v16, v17, v21, v22, v26, v27, v31, v35, v36;
    uint64_t v8, v13, v14, v15, v19, v23, v24, v28, v29, v30, v33, v37, v38, v39;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1409ab770(a1);
    a1->f0x194_32 = 4;
    a1->f0x170_64 = 0;
    a1->f0x178_64 = 0;
    a1->f0x180_64 = 0;
    a1->f0x188_64 = 0;
    a1->f0x190_32 = 0;
    a1->f0x1a0_64 = 0;
    a1->f0x1a8_64 = 0;
    a1->f0x198_32 = 4;
    a1->f0x1b0_64 = (uint64_t)a3;
    sub_1417d7aa0(a1, a2);
    v1 = (void *)a1->f0x0_64;
    a1->f0x160_64 = a2->f0x160_64;
    if (v1 == NULL) {
        return a1;
    }
    *(uint64_u *)local_68 = 0;
    *(uint128_u *)local_58 = 0;
    *(uint128_u *)local_38 = 0;
    *(uint64_u *)&local_68[8] = 0;
    *(uint32_u *)local_48 = 0;
    *(uint32_u *)&local_48[4] = 4;
    *(uint32_u *)&local_48[8] = 4;
    VCALL(v1, 1)(v1, local_68) /* likely */;
    v2 = *(uint128_u *)local_68;
    v3 = *(uint128_u *)local_48;
    v4 = *(uint128_u *)local_58;
    v5 = *(uint128_u *)local_38;
    *(uint128_u *)&a1->f0x170_64 = v2;
    *(uint128_u *)&a1->f0x180_64 = v4;
    *(uint128_u *)&a1->f0x190_32 = v3;
    v6 = (uint32_t)v3 & 2;
    shadow_0 = v6;
    *(uint128_u *)&a1->f0x1a0_64 = v5;
    a1->f0x178_64 = 0;
    if ((uint64_t)v4 == 0) {
        v7 = v6;
        v8 = 0;
    } else {
        v9 = *(ptr_u *)&g_1425578d0;
        v10 = *(ptr_u *)v9;
        v8 = VTCALL(v10, 2)(v9, (uint32_t)v2 * 12, 1, v10) /* likely */;
        if ((uint32_t)v2 == 0) {
            v7 = v6;
        } else {
            v11 = 0;
            v12 = 0;
            v13 = (uint32_t)v2;
            do {
                v14 = v12;
                v15 = 12;
                do {
                    *(uint8_t *)((uint32_t)v14 + v8) = *(uint8_t *)((uint32_t)(v11 - v12 + v14) + (uint64_t)v4);
                    v14 = (uint32_t)v14 + 1;
                    v15 = v15 - 1;
                } while (v15 != 0);
                v11 = v11 + (uint32_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v12 = v12 + 12;
                v13 = v13 - 1;
            } while (v13 != 0);
            v7 = shadow_0;
        }
    }
    v16 = *(uint32_u *)&local_68[4];
    v17 = *(uint32_u *)&local_68[12];
    v18 = *(ptr_u *)&local_58[8];
    a1->f0x180_64 = v8;
    v19 = sub_1417d9890(v18, v17, v16, v7 != 0 ? (uint32_t)8 : 16);
    v20 = *(ptr_u *)local_38;
    v21 = *(uint32_u *)local_68;
    v22 = *(uint32_u *)&local_48[4];
    a1->f0x188_64 = v19;
    a1->f0x194_64 = 0;
    if (v20 == NULL) {
        v23 = 0;
        v24 = v21;
    } else {
        v25 = *(ptr_u *)&g_1425578d0;
        v23 = VCALL(v25, 2)(v25, v21 << 2, 1) /* likely */;
        if (v21 != 0) {
            v26 = 0;
            v27 = 0;
            v28 = v21;
            do {
                v29 = v27;
                v30 = 4;
                do {
                    *(uint8_t *)((uint32_t)v29 + v23) = *(uint8_t *)(v20 + (uint32_t)(v26 - v27 + v29));
                    v29 = (uint32_t)v29 + 1;
                    v30 = v30 - 1;
                } while (v30 != 0);
                v26 = v26 + v22;
                v27 = v27 + 4;
                v28 = v28 - 1;
            } while (v28 != 0);
        }
        v24 = *(uint32_u *)local_68;
    }
    v31 = *(uint32_u *)&local_48[8];
    a1->f0x1a0_64 = v23;
    v32 = *(ptr_u *)&local_38[8];
    if (v32 == NULL) {
        v33 = 0;
    } else {
        v34 = *(ptr_u *)&g_1425578d0;
        v33 = VCALL(v34, 2)(v34, (uint32_t)(v24 << 2), 1) /* likely */;
        if ((uint32_t)v24 == 0) {
            a1->f0x1a8_64 = v33;
            return a1;
        }
        v35 = 0;
        v36 = 0;
        v37 = (uint32_t)v24;
        do {
            v38 = v36;
            v39 = 4;
            do {
                *(uint8_t *)((uint32_t)v38 + v33) = *(uint8_t *)(v32 + (uint32_t)(v35 - v36 + v38));
                v38 = (uint32_t)v38 + 1;
                v39 = v39 - 1;
            } while (v39 != 0);
            v35 = v35 + v31;
            v36 = v36 + 4;
            v37 = v37 - 1;
        } while (v37 != 0);
    }
    a1->f0x1a8_64 = v33;
    return a1;
}
