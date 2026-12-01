/* sub_1411b2bb0 @ 0x1411b2bb0
 * 627 bytes, 31 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b2bb8 __chkstk
 *   0x1411b2c46 (indirect)
 *   0x1411b2cb3 (indirect)
 *   0x1411b2cca sub_1411a7970
 *   0x1411b2ce8 ssl3_finish_mac
 *   0x1411b2d8a memcmp (import)
 *   0x1411b2dac ssl3_finish_mac
 *   0x1411b2dfb (indirect)
 * structure: 17 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f5a2b0 g_141f5a2b0 arg
 * interface:
 *   signature: i32@rax sub_1411b2bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b2bb0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[24];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[12];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[76];
            uint64_t f0x88_64; /* struct s_1411b2bb0_32 * */
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[556];
            uint64_t f0x2c8_64;
            uint64_t f0x2d0_64;
            uint32_t f0x2d8_32;
            uint8_t _pad_0x2dc[484];
            uint64_t f0x4c0_64;
            uint64_t f0x4c8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2bb0_0) == 1232, "");

struct s_1411b2bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2bb0_32) == 16, "");

struct s_1411b2bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2bb0_33) == 97, "");

// 0x1411b2bb0 sub_1411b2bb0 (627 bytes)
// likely: the result (heuristic)
int32_t sub_1411b2bb0(struct s_1411b2bb0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v13, v14, v15, v16, v17;
    struct s_1411b2bb0_33 *v6;
    void *v10;
    int32_t v11;
    uint32_t v12;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1->f0x2d8_32 == 257) {
        *(uint64_u *)a2 = a1->f0x98_32;
        return 1;
    }
    v1 = a1->f0x90_64;
    v2 = a1->f0x98_64;
    v3 = a1->f0x2d0_64;
    if (v3 != v2) {
        v4 = v3 - v2;
        for (;;) {
            if ((int32_t)VCALL(&a1->f0x8_64, 13)(a1, 22, 0, v2 + v1, v4, 0, &shadow_0) /* likely */ < 1) {
                a1->f0x28_32 = 3;
                *(uint64_u *)a2 = 0;
                return 0;
            }
            v5 = shadow_0;
            a1->f0x98_64 = a1->f0x98_64 + v5;
            if (v4 != v5) {
                v2 = a1->f0x98_64;
                v4 = v4 - v5;
            } else {
                break;
            }
        }
    }
    if (*(uint8_t *)*(uint64_u *)(a1->f0x88_64 + 8) == 20) {
        v6 = *(ptr_u *)(a1->f0x8_64 + 192);
        if (a1->f0x38_32 != 0) {
            v7 = v6->f0x30_64;
            v8 = v6->f0x38_64;
        } else {
            v7 = v6->f0x40_64;
            v8 = v6->f0x48_64;
        }
        v9 = ((fn_t)v6->f0x28_64)(a1, v7, v8, (void *)a1 + 584) /* likely */;
        a1->f0x2c8_64 = v9;
        if (v9 == 0) {
            *(uint64_u *)a2 = 0;
            return 0;
        }
    }
    if ((uint32_t)sub_1411a7970((void *)a1 + 3144) == 0) {
        v10 = (void *)a1->f0x8_64;
        if ((*(uint8_t *)(*(uint64_u *)(v10 + 192) + 96) & 8) == 0) {
            v11 = *(uint32_u *)v10;
            if (v11 >= 772 && v11 != 65536) {
                v12 = a1->f0x2d8_32;
                if (v12 == 4 || v12 == 24) goto L_b26;
            }
        }
        if (a1->f0x2d8_32 == 2 && a1->f0x98_64 >= 38) {
            if ((uint32_t)memcmp(&g_141f5a2b0, *(uint64_u *)(a1->f0x88_64 + 8) + 6, 32) /* likely */ == 0) goto L_b26;
        }
        if ((uint32_t)ssl3_finish_mac(a1, *(uint64_u *)(a1->f0x88_64 + 8), a1->f0x98_64 + 4) == 0) {
            *(uint64_u *)a2 = 0;
            return 0;
        }
    L_b26:
        v13 = a1->f0x4c0_64;
        if (v13 == 0) {
            *(uint64_u *)a2 = a1->f0x98_64;
            return 1;
        }
        v14 = a1->f0x98_64 + 4;
        v15 = a1->f0x0_32;
        local_28 = a1->f0x4c8_64;
        local_30 = (uint64_t)a1;
        local_38 = v14;
        v16 = 22;
    } else {
        if ((uint32_t)ssl3_finish_mac(a1, *(uint64_u *)(a1->f0x88_64 + 8), a1->f0x98_64) == 0) {
            *(uint64_u *)a2 = 0;
            return 0;
        }
        v13 = a1->f0x4c0_64;
        if (v13 == 0) {
            *(uint64_u *)a2 = a1->f0x98_64;
            return 1;
        }
        local_28 = a1->f0x4c8_64;
        v17 = a1->f0x98_64;
        local_30 = (uint64_t)a1;
        local_38 = v17;
        v15 = 2;
        v16 = 0;
    }
    ((fn_t)v13)(0, v15, v16, *(uint64_u *)(a1->f0x88_64 + 8)) /* likely */;
    *(uint64_u *)a2 = a1->f0x98_64;
    return 1;
}
