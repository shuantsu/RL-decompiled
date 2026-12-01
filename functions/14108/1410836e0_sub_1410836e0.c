/* sub_1410836e0 @ 0x1410836e0
 * 389 bytes, 23 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410836ff sub_141081a80
 *   0x141083798 (indirect)
 *   0x1410837de sub_14104b1e0
 *   0x14108381c sub_1410833a0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410836e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410833a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410836e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64; /* pointer */
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[8];
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410836e0_0) == 80, "");

struct s_1410836e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410836e0_32) == 8, "");

struct s_1410836e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410836e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410836e0_33) == 16, "");

struct s_1410836e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_1410836e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410836e0_34) == 112, "");

struct s_1410836e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410836e0_35) == 210, "");

// 0x1410836e0 sub_1410836e0 (389 bytes)
// likely: the result (heuristic)
int32_t sub_1410836e0(struct s_1410836e0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v5;
    struct s_1410836e0_32 *v2, *v8, *v14, *v16;
    uint32_t v3, v9, v11, v13, v15, v17, v18;
    uint8_t v4, v12;
    struct s_1410836e0_34 *v6;
    struct s_1410836e0_35 *v7;
    bool v10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint64_u *)a2 = *(uint64_u *)a2 + 4;
    v1 = sub_141081a80(a2, a3, a1);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = *(ptr_u *)a2;
    v3 = v2->f0x0_32;
    *(ptr_u *)a2 = (void *)v2 + 4;
    v4 = v2->f0x4_8;
    *(ptr_u *)a2 = (void *)v2 + 5;
    if (a1->f0x4c_8 != v4 || a1->f0x48_32 != v3) {
        *(uint32_u *)shadow_1 = v3;
        *(uint8_t *)&shadow_1[4] = v4;
        a1->f0x48_64 = *(uint64_u *)shadow_1;
        v5 = a1->f0x30_64;
        if (v5 != ((uint64_t)a1->f0x38_32 << 4) + v5) {
            do {
                v6 = *(ptr_u *)(*(uint64_u *)(v5 + 8) + 8);
                if (v6 == NULL) goto continue_b9;
                v7 = (struct s_1410836e0_35 *)v6->f0x68_64;
                if (v7 != NULL && (int16_t)v7->f0xd0_16 >= 1) {
                    VCALL(v6, 48)(v6, 0, 0) /* likely */;
                }
            continue_b9:
                v5 = v5 + 16;
            } while (v5 != ((uint64_t)a1->f0x38_32 << 4) + a1->f0x30_64);
        }
    }
    v8 = *(ptr_u *)a2;
    v9 = v8->f0x0_32;
    *(ptr_u *)a2 = (void *)v8 + 4;
    v10 = v9 == 0;
    if (v10) {
        v1 = 1;
        return (uint64_t)(uint32_t)v1;
    }
    v11 = a1->f0x3c_32;
    if (v9 <= v11) {
        v1 = 1;
    } else {
        v12 = (uint8_t)sub_14104b1e0((void *)a1 + 48, v9 - v11);
        v1 = v12 != 0 ? (uint32_t)1 : 52;
        if (v12 == 0) {
            return v1;
        }
    }
    if (v10) {
        return (uint64_t)(uint32_t)v1;
    }
    v13 = 0;
    do {
        v14 = *(ptr_u *)a2;
        v15 = v14->f0x0_32;
        v16 = (void *)v14 + 8;
        *(ptr_u *)a2 = (void *)v14 + 4;
        v17 = v14->f0x4_32;
        *(ptr_u *)a2 = v16;
        v1 = sub_1410833a0(a1, v15, v16, v17);
        if ((uint32_t)v1 != 1) {
            return v1;
        }
        v18 = v13 + 1;
        *(uint64_u *)a2 = *(uint64_u *)a2 + (uint64_t)v17 * 12;
        *(uint32_u *)a3 = *(uint32_u *)a3 + v17 * 0xfffffff4;
        v13 = v18;
    } while (v13 < v9);
    return v1;
}
