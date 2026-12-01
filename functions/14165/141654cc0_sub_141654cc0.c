/* sub_141654cc0 @ 0x141654cc0
 * 430 bytes, 34 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141654d0a sub_1413c5580
 *   0x141654db7 sub_1413c5580
 *   0x141654e31 sub_1416116a0
 *   0x141654e46 sub_1413c5580
 * structure: 18 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141654cc0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161dc10_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141654cc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654cc0_0) == 48, "");

struct s_141654cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654cc0_32) == 32, "");

struct s_141654cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654cc0_33) == 28, "");

struct s_141654cc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141654cc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654cc0_34) == 16, "");

struct s_141654cc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654cc0_35) == 32, "");

struct s_141654cc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654cc0_36) == 32, "");

struct s_141654cc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654cc0_37) == 16, "");

struct s_141654cc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654cc0_38) == 28, "");

// 0x141654cc0 sub_141654cc0 (430 bytes)
// likely: that there is no result (heuristic)
void sub_141654cc0(struct s_141654cc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_141654cc0_32 *v1;
    uint64_t v2, v3, v4, v9, v17, v18;
    bool v5;
    struct s_141654cc0_33 *v6;
    uint32_t v7, v15, v20;
    void *v8, *v14;
    int64_t v10, v12;
    struct s_141654cc0_34 *v11;
    struct s_141654cc0_36 *v13;
    struct s_141654cc0_37 *v16;
    struct s_141654cc0_38 *v19;
    uint8_t local_38[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a3;
    v2 = a2 - a1->f0x0_64;
    v3 = v2 * 56;
    v4 = a1->f0x10_64 + v3;
    if (*(uint64_u *)v4 == (uint64_t)v1) {
        return;
    }
    v5 = v1 == NULL;
    if (!v5) {
        v1->f0x18_32 = v1->f0x18_32 + 1;
    }
    v6 = *(ptr_u *)v4;
    if (v6 != NULL) {
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
        }
    }
    *(ptr_u *)v4 = v1;
    if (!v5) {
        v1->f0x18_32 = v1->f0x18_32 + 1;
    }
    v8 = (void *)a1->f0x28_64;
    if (v8 != NULL) {
        v9 = *(uint64_u *)(v8 + 8);
        v10 = v1->f0x1c_32 & v9;
        v11 = v8 + ((v10 + ((v10 + 1) << 1)) << 3);
        if (v11->f0x0_64 != -2 && (*(uint32_u *)(v11->f0x8_64 + 28) & v9) == (uint64_t)v10) {
            v12 = v10;
            for (;;) {
                v13 = (struct s_141654cc0_36 *)v11->f0x8_64;
                if ((v13->f0x1c_32 & v9) == (uint64_t)v10 && (void *)v13 == v1) {
                    if (v12 < 0) break;
                    v14 = (void *)a1 + 40;
                    goto L_b19;
                }
                v12 = v11->f0x0_64;
                if (v12 == -1) break;
                v11 = v8 + ((v12 + ((v12 + 1) << 1)) << 3);
            }
        }
    }
    *(uint128_u *)local_38 = 0;
    v14 = *(ptr_u *)local_38;
    v12 = *(uint64_u *)&local_38[8];
L_b19:
    if (!v5) {
        v15 = v1->f0x18_32;
        v1->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            sub_1413c5580(v1);
        }
    }
    if (v14 != NULL) {
        v16 = *(ptr_u *)v14;
        if (v16 != NULL) {
            if (v12 <= (int64_t)v16->f0x8_64) {
                v17 = v12 * 24;
                *(uint64_u *)(v3 + a1->f0x10_64 + 8) = *(uint32_u *)((void *)v16 + v17 + 32);
                *(uint32_u *)(*(uint64_u *)v14 + v17 + 32) = a1->f0x0_32 + (uint32_t)v2;
                return;
            }
        }
    }
    shadow_0 = a1->f0x0_32 + (uint32_t)v2;
    if (!v5) {
        v1->f0x18_32 = v1->f0x18_32 + 1;
    }
    shadow_2 = (uint64_t)v1;
    v18 = v1->f0x1c_32;
    *(ptr_u *)local_38 = &shadow_2;
    *(ptr_u *)&local_38[8] = &shadow_0;
    sub_1416116a0((void *)a1 + 40, (void *)a1 + 40, local_38, v18);
    v19 = (struct s_141654cc0_38 *)shadow_2;
    if (v19 != NULL) {
        v20 = v19->f0x18_32;
        v19->f0x18_32 = v20 - 1;
        if (v20 == 1) {
            sub_1413c5580(v19);
        }
    }
    *(uint64_u *)(v3 + a1->f0x10_64 + 8) = 0xffffffffffffffff;
    return;
}
