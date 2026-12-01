/* sub_1413678a0 @ 0x1413678a0
 * 1215 bytes, 45 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413678de sub_1413688b0
 *   0x141367935 (indirect)
 *   0x141367a2d (indirect)
 *   0x141367a5b (indirect)
 *   0x141367aa7 sub_1413673b0
 *   0x141367ab8 sub_14135f720
 *   0x141367ae9 sub_14139e560
 *   0x141367b53 sub_141368a10
 *   0x141367b78 (indirect)
 *   0x141367ba0 sub_141368a10
 *   0x141367bc5 (indirect)
 *   0x141367c0a (indirect)
 *   0x141367c63 (indirect)
 *   0x141367d0d sub_1413691a0
 *   0x141367d53 (indirect)
 * structure: 21 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a0f38 g_1423a0f38 stored
 * interface:
 *   signature: i8@rax sub_1413678a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413678a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413678a0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413678a0_3) == 32, "");

struct s_1413678a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14139e560_0 * */
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[48];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_1413678a0_32 * */
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64; /* struct s_141368d30_0 * */
    uint8_t _pad_0xb8[24];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64; /* pointer */
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[32];
    uint64_t f0x120_64; /* pointer */
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413678a0_0) == 304, "");

struct s_1413678a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413678a0_1) == 28, "");

struct s_1413678a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413678a0_32) == 16, "");

struct s_141368d30_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14139e560_0; /* likely: accessed elsewhere (types.h) */

struct s_1413678a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413678a0_33) == 56, "");

// 0x1413678a0 sub_1413678a0 (1215 bytes)
// likely: the result (heuristic)
int8_t sub_1413678a0(struct s_1413678a0_0 *a1, struct s_1413678a0_1 *a2, uint32_t a3, struct s_1413678a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v4, v6, v9, v11, v12, v15, v16, v19, v20, v22, v23, v26, v28, v35, v36;
    void *v3, *v5, *v7, *v8, *v10, *v13, *v17, *v18, *v24, *v25, *v27, *v30, *v31, *v32, *v33, *v34, *v37;
    uint32_t v14, v38;
    struct s_14135f720_0 *v21;
    struct s_1413678a0_33 *v29;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_68[16];
    uint32_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    v1 = a3;
    v2 = a1->f0xf8_64;
    sub_1413688b0((void *)a1 + 240, (void *)a1 + 240, v1, /*out rax*/ &v3);
    if (v1 > v2) {
        v3 = (void *)(v2 * 56 + a1->f0xf0_64);
        if (v1 != v2) {
            v4 = v1 - v2;
            do {
                if (v3 != NULL) {
                    *(uint64_u *)v3 = 0;
                }
                v3 = v3 + 56;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    if (a1->f0xf8_64 == v1) {
        v5 = (void *)a5;
        v6 = VCALL(v5, 58)(v5, 0) /* likely */;
        local_98 = v6;
        if (a1->f0xa0_64 != 0) {
            *(uint64_u *)(a1->f0xa0_64 + 8) = a1->f0xa8_64;
            *(uint64_u *)a1->f0xa8_64 = a1->f0xa0_64;
            a1->f0xa0_64 = 0xffffffffffffffff;
            a1->f0xa8_64 = 0xffffffffffffffff;
            a1->f0xa8_64 = 0;
            a1->f0xa0_64 = 0;
        }
        v7 = (void *)a8;
        v8 = (void *)a6;
        shadow_0 = 0;
        *(uint64_u *)v8 = 0;
        *(uint32_u *)v7 = 0;
        *(uint32_u *)a7 = 0;
        if (a3 != 0) {
            v9 = 0;
            do {
                v10 = (void *)a1->f0xf0_64;
                v11 = (uint64_t)local_68;
                v12 = 2;
                do {
                    *(uint32_u *)(v11 - 16) = 3;
                    *(uint32_u *)(v11 - 8) = 0;
                    *(uint32_u *)v11 = 4;
                    *(uint8_t *)(v11 + 4) = 0;
                    *(ptr_u *)(v11 + 8) = (void *)&g_1423a0f38;
                    v11 = v11 + 32;
                    v12 = v12 - 1;
                } while (v12 != 0);
                v13 = (void *)a1->f0x58_64;
                v14 = a1->f0x98_32;
                v15 = a2->f0x10_32;
                v16 = a1->f0x94_32;
                v17 = *(ptr_u *)v13;
                local_88 = 0;
                local_80 = 0;
                VTCALL(v17, 11)(v13, &local_78, v16, v15, v14) /* likely */;
                if ((a2->f0x18_8 & 2) != 0) {
                    v18 = (void *)a1->f0x58_64;
                    VCALL(v18, 11)(v18, &local_58, a1->f0x94_32, a2->f0x14_32, a1->f0x98_32) /* likely */;
                }
                v19 = sub_1413673b0(a1->f0xb0_64, a2->f0x18_32, a2->f0x8_64, &local_78, &local_58, &local_88, &local_80, v6, a1->f0x90_32);
                v20 = v9 + (uint64_t)v10;
                v21 = *(ptr_u *)v20;
                if (v21 == NULL) {
                } else {
                    sub_14135f720(v21);
                }
                *(uint64_u *)v20 = v19;
                if (v19 == 0) {
                    v22 = (uint64_t)&local_78;
                    v23 = 2;
                    do {
                        v22 = v22 - 8;
                        v24 = *(ptr_u *)v22;
                        if (v24 != NULL) {
                            VCALL(v24, 2)(v24) /* likely */;
                        }
                        v23 = v23 - 1;
                    } while (v23 != 0);
                    return 0;
                }
                if (a1->f0xa0_64 == 0 && (local_78 == 4 || local_58 == 4)) {
                    sub_14139e560(a1->f0x50_64, (void *)a1 + 160);
                }
                *(uint32_u *)(v20 + 24) = *(uint32_u *)a8;
                *(uint32_u *)(v20 + 28) = a2->f0x4_32;
                v25 = (void *)local_88;
                *(uint64_u *)(v20 + 32) = *(uint64_u *)v8;
                *(uint32_u *)(v20 + 40) = a2->f0x0_32;
                *(uint32_u *)(v20 + 44) = a2->f0x10_32;
                *(uint32_u *)(v20 + 48) = a2->f0x14_32;
                *(uint32_u *)(v20 + 52) = a2->f0x18_32;
                if (v25 != NULL) {
                    sub_141368a10((void *)a1 + 288, (void *)a1 + 288, a1->f0x128_64 + 1);
                    v26 = a1->f0x120_64 + ((a1->f0x128_64 - 1) << 3);
                    if (v26 != 0) {
                        VCALL(v25, 1)(v25) /* likely */;
                        *(ptr_u *)v26 = v25;
                    }
                }
                v27 = (void *)local_80;
                if (v27 != NULL) {
                    sub_141368a10((void *)a1 + 288, (void *)a1 + 288, a1->f0x128_64 + 1);
                    v28 = a1->f0x120_64 + ((a1->f0x128_64 - 1) << 3);
                    if (v28 != 0) {
                        VCALL(v27, 1)(v27) /* likely */;
                        *(ptr_u *)v28 = v27;
                    }
                }
                v29 = *(ptr_u *)v20;
                v30 = (void *)a5;
                v31 = (void *)(v20 + 8);
                VCALL(v30, 63)(v30, v29->f0x10_32, v29->f0x30_64, v31, local_90, v10 + 16 + v9, 1) /* likely */;
                v32 = (void *)a6;
                *(uint64_u *)v32 = *(uint64_u *)v32 + *(uint32_u *)*(uint64_u *)v31 * a2->f0x0_32;
                v33 = (void *)a7;
                *(uint32_u *)v33 = *(uint32_u *)v33 + a2->f0x0_32;
                v34 = (void *)a8;
                *(uint32_u *)v34 = *(uint32_u *)v34 + a2->f0x4_32;
                v35 = (uint64_t)&local_78;
                v36 = 2;
                do {
                    v35 = v35 - 8;
                    v37 = *(ptr_u *)v35;
                    if (v37 != NULL) {
                        VCALL(v37, 2)(v37) /* likely */;
                    }
                    v36 = v36 - 1;
                } while (v36 != 0);
                v8 = (void *)a6;
                v6 = local_98;
                v38 = shadow_0 + 1;
                shadow_0 = v38;
                a2 = (void *)a2 + 32;
                v9 = v9 + 56;
            } while (v38 < shadow_2);
            a4 = (struct s_1413678a0_3 *)shadow_3;
        }
        a1->f0xd0_32 = a4->f0x0_32;
        a1->f0xd4_32 = a4->f0x4_32;
        a1->f0xd8_32 = a4->f0x8_32;
        a1->f0xdc_32 = a4->f0xc_32;
        a1->f0xe0_32 = a4->f0x10_32;
        a1->f0xe4_32 = a4->f0x14_32;
        a1->f0xe8_32 = a4->f0x18_32;
        a1->f0xec_32 = a4->f0x1c_32;
        sub_1413691a0(a1, a4);
        return 1;
    }
    return 0;
}
