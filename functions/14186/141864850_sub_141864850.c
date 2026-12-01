/* sub_141864850 @ 0x141864850
 * 692 bytes, 32 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffbac
 * calls:
 *   0x14186487e sub_141865e10
 *   0x1418648ae sub_141753c30
 *   0x141864905 sub_14174ee30
 *   0x141864960 sub_141753c30
 *   0x1418649b6 sub_141865e10
 *   0x141864a18 (indirect)
 *   0x141864a65 (indirect)
 *   0x141864ae8 (indirect)
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141864850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141864850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141864850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[64];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864850_0) == 348, "");

struct s_141864850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864850_1) == 76, "");

struct s_141864850_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864850_32) == 24, "");

struct s_141864850_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864850_33) == 16, "");

struct s_141864850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864850_34) == 84, "");

struct s_141864850_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141864850_36 * */
    uint64_t f0x10_64; /* struct s_141864850_36 * */
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864850_35) == 37, "");

struct s_141864850_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864850_36) == 76, "");

struct s_141864850_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864850_37) == 348, "");

// 0x141864850 sub_141864850 (692 bytes)
// likely: the result (heuristic)
uint64_t sub_141864850(struct s_141864850_0 *a1, struct s_141864850_1 *a2)
{
    uint64_t v1, v4, v5, v6, v10, v12, v19, v22, v24;
    void *v2, *v3, *v20, *v21, *v23, *v25, *v28;
    int64_t v7, v16, v27;
    struct s_141864850_32 *v8;
    struct s_141864850_33 *v9;
    struct s_141864850_34 *v11;
    uint32_t v13, v17, v18, v26;
    struct s_141864850_35 *v14;
    struct s_141864850_36 *v15;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_60 = 0xfffffffffffffffe;
    v1 = sub_141865e10(a2);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    a2->f0x48_32 = a1->f0x158_32;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    sub_141753c30(local_58, 2);
    v2 = *(ptr_u *)&local_58[8];
    *(ptr_u *)v2 = a2;
    v3 = v2 + 8;
    *(ptr_u *)&local_58[8] = v3;
    shadow_3 = (uint64_t)&a1->f0xe8_64;
    v4 = a1->f0xf0_64 - a1->f0xe8_64;
    local_68 = (uint64_t)&a1->f0x100_64;
    v5 = a1->f0x108_64;
    if (a1->f0x110_64 <= v5) {
        sub_14174ee30((void *)a1 + 256, (uint32_t)(((int64_t)(v5 - a1->f0x100_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)a1->f0x108_64 = (uint32_t)(v4 >> 3);
    a1->f0x108_64 = a1->f0x108_64 + 4;
    v6 = *(uint64_u *)local_58;
    v7 = (uint64_t)v3 - v6;
    if ((uint32_t)((uint64_t)v7 >> 3) == 0) {
        v1 = v7 >> 3;
    } else {
        v8 = (void *)a1 + 232;
        v9 = (void *)a1 + 256;
        v10 = local_48;
        do {
            v3 = v3 - 8;
            v11 = *(ptr_u *)v3;
            shadow_2 = (uint64_t)v11;
            *(ptr_u *)&local_58[8] = v3;
            v12 = v8->f0x8_64;
            if (v8->f0x10_64 <= v12) {
                sub_141753c30(v8, (uint32_t)(((int64_t)(v12 - v8->f0x0_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)v8->f0x8_64 = v11;
            v8->f0x8_64 = v8->f0x8_64 + 8;
            v11->f0x50_32 = (uint32_t)((v9->f0x8_64 - v9->f0x0_64) >> 2) - 1;
            if (v11->f0x40_32 == 0) goto continue_b28;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v11->f0x18_64 + ((uint64_t)v13 << 3));
                if (v14->f0x24_8 == 0) goto continue_b26;
                v15 = (struct s_141864850_36 *)v14->f0x8_64;
                if ((void *)v15 == v11) {
                    v15 = (struct s_141864850_36 *)v14->f0x10_64;
                }
                if ((uint8_t)sub_141865e10(v15) != 0) goto continue_b26;
                if (v10 <= (uint64_t)v3) {
                    v16 = (uint64_t)v3 - v6;
                    v17 = (v16 >> 3 << 1) + 2;
                    if (v6 != 0) {
                        v18 = (int64_t)(v10 - v6) >> 3;
                    } else {
                        v18 = 0;
                    }
                    if (v18 < v17) {
                        v19 = (uint64_t)v17 << 3;
                        v20 = *(ptr_u *)&g_1425578d0;
                        v21 = (void *)VCALL(v20, 2)(v20, v19, 289) /* likely */;
                        v22 = v6 > (uint64_t)v3 ? 0 : (uint64_t)(v16 + 7) >> 3;
                        v23 = v21;
                        v24 = 0;
                        while (v24 != v22) {
                            *(uint64_u *)v23 = *(uint64_u *)(v23 + (v6 - (uint64_t)v21));
                            v24 = v24 + 1;
                            v23 = v23 + 8;
                        }
                        if (v6 != 0) {
                            v25 = *(ptr_u *)&g_1425578d0;
                            VCALL(v25, 5)(v25, v6, v24, v22) /* likely */;
                        }
                        v10 = v19 + (uint64_t)v21;
                        local_48 = v10;
                        *(ptr_u *)local_58 = v21;
                        v3 = v21 + ((uint64_t)(uint32_t)((uint64_t)v16 >> 3) << 3);
                        v6 = (uint64_t)v21;
                    }
                    v11 = (struct s_141864850_34 *)shadow_2;
                }
                *(ptr_u *)v3 = v15;
                v3 = v3 + 8;
                *(ptr_u *)&local_58[8] = v3;
                v15->f0x48_32 = *(uint32_u *)(shadow_0 + 344);
            continue_b26:
                v26 = v13 + 1;
                v13 = v26;
            } while (v13 < v11->f0x40_32);
            v8 = (struct s_141864850_32 *)shadow_3;
            v9 = (struct s_141864850_33 *)local_68;
        continue_b28:
            v27 = (uint64_t)v3 - v6;
        } while ((uint32_t)((uint64_t)v27 >> 3) != 0);
        v1 = v27 >> 3;
    }
    if (v6 != 0) {
        v28 = *(ptr_u *)&g_1425578d0;
        v1 = VCALL(v28, 5)(v28, v6) /* likely */;
    }
    return v1;
}
