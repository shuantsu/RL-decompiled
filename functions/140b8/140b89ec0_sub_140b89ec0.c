/* sub_140b89ec0 @ 0x140b89ec0
 * 596 bytes, 38 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b89f63 sub_140b94610
 *   0x140b89f82 sub_1404faa30
 *   0x140b89f8c sub_1403e2db0
 *   0x140b89fb2 (indirect)
 *   0x140b89fe1 sub_14054a2f0
 *   0x140b8a009 (indirect)
 *   0x140b8a031 sub_140324c10
 *   0x140b8a0b6 sub_1402d7bd0
 *   0x140b8a0d8 sub_140324c10
 * structure: 20 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140b89ec0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b89ec0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b89ec0_0) == 32, "");

struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x2b0_64, f0x2c0_32 */

struct s_140b89ec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[736];
    uint64_t f0x2e8_64; /* pointer */
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[28];
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b89ec0_32) == 796, "");

struct s_140b89ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[408];
    uint64_t f0x230_64;
    uint32_t f0x238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b89ec0_33) == 572, "");

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b89ec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
    uint8_t _pad_0x1c0[904];
    uint64_t f0x548_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b89ec0_34) == 1360, "");

// 0x140b89ec0 sub_140b89ec0 (596 bytes)
// likely: the result (heuristic)
struct s_140b89ec0_0 *sub_140b89ec0(struct s_140b89ec0_0 *a1, struct class_141d5e630 *a2, int32_t a3)
{
    struct s_140b89ec0_32 *v1;
    void *v2, *v7, *v12, *v15, *v21;
    uint64_t v3, v6, v13, v16, v19, v26, v27;
    int32_t v4, v5, v8, v10, v17, v18, v20, v22, v23, v24, v25, v28;
    struct s_140b89ec0_33 *v9;
    bool v11;
    struct s_140b89ec0_34 *v14;
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v1 = (struct s_140b89ec0_32 *)a2->f0x40_64;
    v2 = (void *)a2->f0x2b0_64;
    if (a3 != -1) {
        v3 = a3;
    } else {
        v3 = (int32_t)a2->f0x2c0_32;
    }
    *(uint128_u *)local_38 = *(uint128_u *)(v2 + (v3 << 4));
    v4 = v1->f0x318_32;
    v5 = *(uint32_u *)&local_38[8];
    v6 = *(uint64_u *)local_38;
    if (v4 >= 1) {
        v7 = (void *)v1->f0x310_64;
        v8 = 0;
        do {
            v9 = *(ptr_u *)v7;
            if (v9 != NULL && v9->f0x238_32 == (uint32_t)v5 && v9->f0x230_64 == v6) goto L_b14;
            v10 = v8 + 1;
            v7 = v7 + 8;
            v8 = v10;
        } while (v8 < v4);
    }
    v9 = (struct s_140b89ec0_33 *)sub_140b94610(v1, local_38);
    v11 = v9 == NULL;
    if (!v11) {
        sub_1404faa30(v9, *(uint32_u *)&g_1422c2a40, 0, 1);
        *(uint128_u *)((void *)v9 + 840) = *(uint128_u *)sub_1403e2db0(local_38);
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        VCALL(v1, 58)(v1, 1, 0) /* likely */;
    }
    if (!v11) {
    L_b14:
        if (v9->f0x90_64 != 0) {
            a1->f0x8_32 = 1;
            v12 = (void *)v9 + 216;
            goto L_b20;
        }
    }
    a1->f0x8_32 = 0;
    v13 = sub_14054a2f0(*(uint32_u *)&g_1422c2a40);
    v14 = *(ptr_u *)&g_1424fb810;
    if ((uint32_t)v13 == 0) {
        v15 = (void *)v14->f0x1b8_64;
    } else {
        v15 = (void *)v14->f0x548_64;
    }
    v12 = (void *)VCALL(v15, 97)(v15, 0, 0) /* likely */;
L_b20:
    a1->f0x0_64 = (uint64_t)v12;
    a1->f0x18_32 = 0;
    if (a1->f0x1c_32 != 0) {
        a1->f0x1c_32 = 0;
        v16 = a1->f0x10_64;
        if (v16 != 0) {
            a1->f0x10_64 = sub_140324c10(v16, 0, 8) /* likely */;
        }
    }
    if (a1->f0x8_32 == 0 || v5 < 1) {
        return a1;
    }
    v17 = 0;
    do {
        if (((uint32_t)v6 & (uint32_t)((uint64_t)1 << ((uint8_t)v17 & 0x3f))) == 0) goto continue_b36;
        v18 = v17 / 4;
        if (v18 >= (int32_t)v1->f0x2f0_32) goto continue_b36;
        v19 = *(uint64_u *)(v1->f0x2e8_64 + ((int64_t)v18 << 3));
        v20 = a1->f0x18_32;
        if (v20 >= 1) {
            v21 = (void *)a1->f0x10_64;
            v22 = 0;
            do {
                if (*(uint64_u *)v21 == v19) goto continue_b36;
                v23 = v22 + 1;
                v21 = v21 + 8;
                v22 = v23;
            } while (v22 < v20);
        }
        v24 = v20 + 1;
        a1->f0x18_32 = v24;
        v25 = a1->f0x1c_32;
        if (v24 > v25) {
            v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 8);
            a1->f0x1c_32 = v26;
            v27 = a1->f0x10_64;
            if (v27 != 0 || (int32_t)v26 >= 1) {
                a1->f0x10_64 = sub_140324c10(v27, (uint32_t)(v26 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a1->f0x10_64 + ((int64_t)v20 << 3)) = v19;
    continue_b36:
        v28 = v17 + 1;
        v17 = v28;
    } while (v17 < v5);
    return a1;
}
