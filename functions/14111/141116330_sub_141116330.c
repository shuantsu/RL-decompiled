/* sub_141116330 @ 0x141116330
 * 354 bytes, 22 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141116403 sub_141115030
 *   0x141116470 sub_141116b90
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141116330(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141115450_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141116330_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1100];
            uint32_t f0x44c_32;
            uint64_t f0x450_64;
            uint64_t f0x458_64; /* pointer */
            uint8_t _pad_0x460[8];
            uint32_t f0x468_32;
            uint8_t _pad_0x46c[20];
            uint32_t f0x480_32;
            uint32_t f0x484_32;
            uint8_t _pad_0x488[4];
            uint32_t f0x48c_32;
            uint32_t f0x490_32;
            uint8_t _pad_0x494[28];
            uint32_t f0x4b0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1108];
            uint32_t f0x454_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116330_0) == 1204, "");

struct s_141116330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116330_32) == 88, "");

struct s_141116330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116330_33) == 4, "");

struct s_141116330_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[4];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116330_34) == 28, "");

struct s_141116330_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116330_35) == 24, "");

// 0x141116330 sub_141116330 (354 bytes)
// likely: that there is no result (heuristic)
void sub_141116330(struct s_141116330_0 *a1)
{
    uint32_t v1, v3, v4, v12, v16;
    uint64_t v2, v6, v7, v11, v13;
    struct s_141116330_32 *v5;
    struct s_141116330_33 *v8;
    uint16_t v9;
    struct s_141116330_34 *v10;
    int32_t v14;
    struct s_141116330_35 *v15;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x454_32;
    if (v1 != 0) {
        v2 = v1 + a1->f0x458_64;
    } else {
        v2 = 0;
    }
    v3 = (uint32_t)*(uint16_u *)v2 + 1;
    a1->f0x468_32 = v3;
    v4 = a1->f0x44c_32;
    if (v4 != 0) {
        v5 = (struct s_141116330_32 *)(v4 + a1->f0x458_64);
    } else {
        v5 = NULL;
    }
    v6 = v5->f0x54_32;
    *(uint64_u *)shadow_0 = 0;
    *(uint16_u *)shadow_0 = 1;
    *(uint32_u *)&shadow_0[4] = v6 + ((uint64_t)(v3 * 3) << 2);
    v7 = *(uint64_u *)shadow_0;
    a1->f0x450_64 = v7;
    if ((uint32_t)(v7 >> 32) != 0) {
        v8 = (struct s_141116330_33 *)((v7 >> 32) + a1->f0x458_64);
    } else {
        v8 = NULL;
    }
    v9 = v8->f0x2_16;
    a1->f0x48c_32 = 0;
    a1->f0x480_32 = v_sitof32x4((uint128_t)v9);
    v10 = (void *)a1 + 352;
    v11 = 3;
    do {
        if (*(uint32_u *)((void *)v10 - 8) != 1) goto continue_141116450;
        v12 = v10->f0x14_32;
        if (v12 == 0 || v12 == 1 || v12 == 2 || v12 != 3) {
            v13 = *(uint64_u *)((void *)v10 - 52);
            v14 = v10->f0x8_32 + 1;
            v10->f0x8_32 = v14;
            if ((uint32_t)(v13 >> 32) != 0) {
                v15 = (struct s_141116330_35 *)((v13 >> 32) + *(uint64_u *)((void *)v10 - 40));
            } else {
                v15 = NULL;
            }
            v16 = v10->f0xc_32;
            v10->f0x8_32 = v14 % (int32_t)v15->f0x14_32;
            v10->f0x14_32 = 0;
            *(uint32_u *)((void *)v10 - 20) = 0;
            *(uint32_u *)((void *)v10 - 16) = v16;
        } else {
            sub_141115030((void *)v10 - 312);
            v10->f0x0_32 = 0;
            v10->f0x8_64 = 0;
            v10->f0x18_32 = 0xffffffff;
            v10->f0x10_64 = 0;
        }
    continue_141116450:
        v10 = (void *)v10 + 352;
        v11 = v11 - 1;
    } while (v11 != 0);
    a1->f0x4b0_32 = (uint32_t)sub_141116b90(a1, a1->f0x490_32, a1->f0x484_32);
    return;
}
