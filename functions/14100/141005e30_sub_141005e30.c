/* sub_141005e30 @ 0x141005e30
 * 486 bytes, 30 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141005e57 sub_141004030
 *   0x141005f51 sub_140ff5000
 *   0x141005f62 sub_141004030
 *   0x141005f79 sub_141002930
 *   0x141005fc3 sub_140fbc2d0
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141005e30(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141005e30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141005e30_34 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[2];
    uint16_t f0x26_16;
    uint8_t _pad_0x28[1];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005e30_1) == 42, "");

struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0xcc_8 */

struct s_141005e30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005e30_32) == 12, "");

struct s_141005e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
    uint8_t _pad_0x82[22];
    uint16_t f0x98_16;
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005e30_33) == 156, "");

struct s_141005e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005e30_34) == 24, "");

// 0x141005e30 sub_141005e30 (486 bytes)
// likely: the result (heuristic)
int32_t sub_141005e30(struct class_141f1ed40 *a1, struct s_141005e30_1 *a2, uint8_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v15, v17, v21;
    struct s_141005e30_32 *v2;
    void *v3;
    uint16_t v9;
    uint32_t v10, v18, v19, v20, v22;
    struct s_141005e30_33 *v11;
    bool v12;
    uint8_t v13;
    uint128_t v14;
    struct s_141005e30_34 *v16;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = sub_141004030(a1, a2->f0x0_64);
    v2 = (struct s_141005e30_32 *)a1->f0x68_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x0_64;
        v4 = a2->f0x0_64;
        v5 = ((uint64_t)v2->f0x8_32 << 4) + (uint64_t)v3;
        if ((uint64_t)v3 != v5) {
            while (*(uint64_u *)v3 != v4) {
                v3 = v3 + 16;
                if ((uint64_t)v3 == v5) break;
            }
        }
        v6 = (uint64_t)v3 == v5 ? 0 : (uint64_t)v3 + 8;
        shadow_0 = v6;
        if (v6 == 0) {
            v7 = sub_141004030(a1, v4);
            v8 = sub_141002930(a1, a2->f0x0_64, &shadow_0, (uint16_t)v7);
            v6 = shadow_0;
            v9 = v7;
            v10 = v8;
        } else if (a3 == 0) {
            v9 = v1;
            v10 = 1;
        } else {
            v11 = *(ptr_u *)v6;
            v12 = v11 == NULL;
            if (v12) {
                v9 = 0;
            } else {
                v9 = v11->f0x80_16;
            }
            if (a2->f0x29_8 == 0 || v12 || v11->f0x80_16 == 0) {
                v10 = 1;
            } else if ((int32_t)(v11->f0x98_16 - (uint32_t)v11->f0x9a_16 - a2->f0x26_16) < v9) {
                v10 = 1;
            } else {
                v13 = a1->f0xcc_8;
                v14 = a2->f0x20_32;
                shadow_0 = 0;
                v15 = sub_140ff5000((void *)v11 + 112, v9, v14, v4, v13 & 1, (v13 >> 1) & 1, &shadow_0, 1);
                a2->f0x26_16 = a2->f0x26_16 + 1;
                v10 = v15;
            }
        }
        if (v6 == 0 || v9 == 0) {
            return v10;
        }
        v16 = (struct s_141005e30_34 *)a2->f0x8_64;
        if (v16 == NULL) {
            return v10;
        }
        v17 = *(uint64_u *)v6;
        v18 = v16->f0x10_32;
        v19 = v16->f0x14_32;
        if (v18 >= v19) {
            if ((uint8_t)sub_140fbc2d0(v16, v19 == 0 ? 1 : (v19 >> 1) + v19) == 0) {
                return v10;
            }
        }
        if (v18 < v16->f0x14_32) {
            v20 = v16->f0x10_32;
            v16->f0x10_32 = v20 + 1;
            v21 = v16->f0x8_64 + ((uint64_t)v20 << 3);
            v22 = v10;
            if (v21 == 0) {
                return v22;
            }
            *(uint64_u *)v21 = v17 == 0 ? 0 : v17 + 112;
            return v22;
        }
        return v10;
    }
    return 1;
}
