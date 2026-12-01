/* sub_14036c000 @ 0x14036c000
 * 511 bytes, 29 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9380
 * calls:
 *   0x14036c046 sub_1403a6150
 *   0x14036c109 sub_140324c10
 *   0x14036c12a memcpy (import)
 *   0x14036c139 sub_1403c4d50
 *   0x14036c162 (indirect)
 *   0x14036c174 sub_140324820
 *   0x14036c189 sub_140393820
 *   0x14036c19e sub_140324820
 *   0x14036c1c9 sub_140324820
 *   0x14036c1dc sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: i64@rax sub_14036c000(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036c000_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64; /* struct s_14036c000_1 * */
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint64_t f0x34_64;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[24];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c000_0) == 88, "");

struct s_14036c000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[124];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[108];
    uint32_t f0x128_32;
    uint64_t f0x12c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c000_1) == 308, "");

struct s_14036c000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c000_32) == 8, "");

struct s_14036c000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c000_33) == 24, "");

struct s_14036c000_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c000_34) == 16, "");

// 0x14036c000 sub_14036c000 (511 bytes)
// likely: the result (heuristic)
struct s_14036c000_0 *sub_14036c000(struct s_14036c000_0 *a1, struct s_14036c000_1 *a2)
{
    bool v1;
    struct s_14036c000_32 *v2;
    uint32_t v3, v5;
    uint64_t v4, v6, v8, v9, v11, v12, v13;
    int32_t v7;
    struct s_14036c000_34 *v10;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    v1 = a2 == NULL;
    if (v1) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = (uint64_t)a2;
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0;
    } else {
        if (a2->f0x38_32 == -1) {
            v2 = (struct s_14036c000_32 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
        } else {
            v2 = (void *)a2 + 72;
        }
        a1->f0x0_64 = v2->f0x0_64;
        a1->f0x8_64 = (uint64_t)a2;
        *(uint128_u *)local_38 = *(uint128_u *)((void *)a2 + 128);
    }
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)local_38;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_32 = 0;
    if (v1) {
        a1->f0x28_64 = 0;
        v3 = 0;
    } else {
        a1->f0x28_32 = a2->f0xb8_32;
        a1->f0x2c_32 = 0;
        v3 = a2->f0x128_32;
    }
    a1->f0x30_32 = v3;
    a1->f0x34_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    if (v1) {
        a1->f0x50_64 = 0;
    } else {
        a1->f0x50_64 = a2->f0x12c_64;
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0;
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_48);
            v5 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v6 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v6;
            v7 = *(uint32_u *)local_40;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_40;
            }
        }
        v8 = ((fn_t)v4)(*(uint64_u *)&g_1423e7a08, v5 != 0 ? local_48 : (uint64_t)&g_141a682c0, 0, local_38, 0) /* likely */;
        *(uint64_u *)local_40 = 0;
        v9 = local_48;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        if ((uint32_t)v8 != 0) {
            v10 = (struct s_14036c000_34 *)sub_140393820(local_38, &local_48, 0);
            if ((void *)&a1->f0x40_64 != v10) {
                v11 = a1->f0x40_64;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                }
                a1->f0x40_64 = v10->f0x0_64;
                v10->f0x0_64 = 0;
                a1->f0x48_32 = v10->f0x8_32;
                a1->f0x4c_32 = v10->f0xc_32;
                v10->f0x8_64 = 0;
            }
            *(uint64_u *)local_40 = 0;
            v12 = local_48;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
        }
        *(uint64_u *)&local_38[8] = 0;
        v13 = *(uint64_u *)local_38;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
    }
    return a1;
}
