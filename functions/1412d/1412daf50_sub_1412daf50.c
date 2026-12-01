/* sub_1412daf50 @ 0x1412daf50
 * 906 bytes, 34 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412daf5b __chkstk
 *   0x1412daff5 (indirect)
 *   0x1412db0a1 (indirect)
 *   0x1412db0d7 (indirect)
 *   0x1412db14a (indirect)
 *   0x1412db192 (indirect)
 *   0x1412db1fa (indirect)
 *   0x1412db257 (indirect)
 *   0x1412db26c (indirect)
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412daf50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412da780_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1412daf50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[272];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412daf50_0) == 392, "");

struct s_1412daf50_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412daf50_2) == 16, "");

struct s_1412daf50_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412daf50_1) == 16, "");

// 0x1412daf50 sub_1412daf50 (906 bytes)
// likely: the result (heuristic)
int32_t sub_1412daf50(struct s_1412daf50_0 *a1, struct s_1412daf50_1 *a2, struct s_1412daf50_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v11, v15, v18, v20, v21, v22, v25;
    uint32_t v6, v7, v8, v9, v10, v12, v19, v23, v27;
    uint8_t v13, v26;
    void *v14;
    struct s_1412daf50_1 *v16, *v24;
    struct s_1412daf50_2 *v17;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    __chkstk();
    v1 = a1->f0x178_64;
    v2 = a1->f0x168_64;
    local_48 = v1;
    v3 = a1->f0x180_64;
    v4 = a1->f0x38_64;
    local_50 = v3;
    v5 = v4 + a4;
    local_58 = v2;
    if (v5 > 0xfffffffe0 || v5 < a4) {
        return 0xffffffff;
    }
    v6 = a1->f0x170_32;
    a1->f0x38_64 = v5;
    local_60 = (uint64_t)&a1->f0x40_64;
    if (a1->f0x174_32 == 0) {
        local_60 = (uint64_t)&a1->f0x40_64;
        v7 = v6;
    } else {
        if (a4 == 0) {
            ((fn_t)a1->f0x160_64)((void *)a1 + 64, (void *)a1 + 96) /* likely */;
            a1->f0x174_32 = 0;
            return 0;
        }
        *(uint128_u *)((void *)a1 + 392) = *(uint128_u *)&a1->f0x40_64;
        a1->f0x40_64 = 0;
        a1->f0x48_64 = 0;
        a1->f0x174_32 = 0;
        v7 = 16;
        v6 = 16;
    }
    v8 = a1->f0xc_32;
    v9 = v7 & 0xf;
    local_68 = v9;
    v10 = bswap32(v8);
    if (v9 == 0) {
        v11 = v9;
    } else {
        v11 = v9;
        for (;;) {
            if (a4 == 0) {
                if ((uint32_t)v11 == 0) {
                    v12 = v7;
                    break;
                }
                a1->f0x170_32 = v7;
                return 0;
            }
            a4 = a4 - 1;
            v13 = *(uint8_t *)((void *)a1 + v11 + 16) ^ a2->f0x0_8;
            a2 = (void *)a2 + 1;
            a3->f0x0_8 = v13;
            a3 = (void *)a3 + 1;
            v12 = v7 + 1;
            v9 = ((uint32_t)v11 + 1) & 0xf;
            local_68 = v9;
            *(uint8_t *)((void *)a1 + v7 + 392) = v13;
            if (v9 == 0) {
                v11 = v9;
                break;
            }
            v11 = v9;
            v7 = v12;
        }
        ((fn_t)v2)((void *)a1 + 64, (void *)a1 + 96, (void *)a1 + 392, v12) /* likely */;
        v7 = 0;
        v6 = 0;
    }
    v14 = (void *)a1 + 96;
    if (a4 >= 16) {
        if (v7 != 0) {
            ((fn_t)v2)((void *)a1 + 64, v14, (void *)a1 + 392, v7) /* likely */;
            v7 = 0;
            v6 = 0;
        }
    }
    if (a4 >= 3072) {
        v15 = a4 / 3072;
        a4 = a4 % 3072;
        do {
            v16 = a2;
            v17 = a3;
            v18 = 192;
            for (;;) {
                ((fn_t)v1)(a1, (void *)a1 + 16, v3) /* likely */;
                v19 = v10 + 1;
                a1->f0xc_32 = bswap32(v19);
                v17->f0x0_64 = a1->f0x10_64 ^ v16->f0x0_64;
                a2 = (void *)v16 + 16;
                v17->f0x8_64 = v16->f0x8_64 ^ a1->f0x18_64;
                a3 = (void *)v17 + 16;
                if (v18 != 1) {
                    v10 = v19;
                    v16 = a2;
                    v17 = a3;
                    v18 = v18 - 1;
                } else {
                    break;
                }
            }
            ((fn_t)v2)((void *)a1 + 64, v14, (void *)v17 - 3056, 3072) /* likely */;
            v10 = v19;
            v15 = v15 - 1;
        } while (v15 != 0);
        v10 = v19;
        v11 = v9;
        v7 = v6;
    }
    v20 = a4 & 0xfffffffffffffff0;
    local_40 = v20;
    if (v20 != 0) {
        if (a4 >= 16) {
            v21 = a4 >> 4;
            v22 = v21;
            do {
                ((fn_t)v1)(a1, (void *)a1 + 16, v3) /* likely */;
                v23 = v10 + 1;
                a1->f0xc_32 = bswap32(v23);
                a3->f0x0_64 = a1->f0x10_64 ^ a2->f0x0_64;
                v24 = (void *)a2 + 16;
                a3->f0x8_64 = a2->f0x8_64 ^ a1->f0x18_64;
                a3 = (void *)a3 + 16;
                v10 = v23;
                a2 = v24;
                v22 = v22 - 1;
            } while (v22 != 0);
            a4 = a4 + v21 * 0xfffffffffffffff0;
            v10 = v23;
            v11 = v9;
            a2 = v24;
            v7 = v6;
        }
        ((fn_t)v2)((void *)a1 + 64, v14, (void *)a3 - v20, v20) /* likely */;
    }
    if (a4 == 0) {
        a1->f0x170_32 = v7;
        return 0;
    }
    ((fn_t)v1)(a1, (void *)a1 + 16, v3) /* likely */;
    a1->f0xc_32 = bswap32(v10 + 1);
    for (;;) {
        v25 = (uint32_t)v11;
        v26 = *(uint8_t *)((void *)a1 + v25 + 16) ^ *(uint8_t *)((void *)a2 + v25);
        *(uint8_t *)((void *)a3 + v25) = v26;
        v27 = v7 + 1;
        *(uint8_t *)((void *)a1 + v7 + 392) = v26;
        if (a4 == 1) {
            v7 = v27;
            a1->f0x170_32 = v7;
            return 0;
        }
        v11 = (uint32_t)v11 + 1;
        v7 = v27;
        a4 = a4 - 1;
    }
}
