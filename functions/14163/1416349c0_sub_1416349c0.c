/* sub_1416349c0 @ 0x1416349c0
 * 511 bytes, 25 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141634a4c sub_14163b440
 *   0x141634a65 sub_1416394b0
 *   0x141634a8d sub_1415707d0
 *   0x141634b2f sub_141611280
 *   0x141634b5c sub_141543270
 *   0x141634b6c sub_1413c5580
 *   0x141634b7f sub_1413c5580
 * tail calls:
 *   sub_1416526b0
 * structure: 15 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416349c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416349c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1416349c0_32 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1416349c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416349c0_1) == 40, "");

struct s_1416349c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416349c0_2) == 48, "");

struct s_1416349c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* struct s_1416349c0_35 * */
    uint8_t _pad_0x1a8[240];
    uint64_t f0x298_64; /* struct s_1415707d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416349c0_0) == 672, "");

struct s_1416349c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416349c0_32) == 56, "");

struct s_1416349c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416349c0_33) == 28, "");

struct s_14163b440_0; /* likely: accessed elsewhere (types.h) */

struct s_1416349c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1416349c0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416349c0_34) == 64, "");

struct s_1415707d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416349c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416349c0_35) == 64, "");

struct s_1416349c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416349c0_36) == 28, "");

struct s_1416349c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416349c0_37) == 32, "");

struct s_1416349c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416349c0_38) == 32, "");

struct s_1416349c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416349c0_39) == 36, "");

struct s_1416349c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416349c0_40) == 28, "");

struct s_1416349c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416349c0_41) == 28, "");

// 0x1416349c0 sub_1416349c0 (511 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1416349c0(struct s_1416349c0_0 *a1, struct s_1416349c0_1 *a2, struct s_1416349c0_2 *a3)
{
    struct s_1416349c0_32 *v1;
    uint64_t v2, v4, v8, v11;
    void *v3;
    struct s_1416349c0_33 *v5;
    struct s_14163b440_0 *v6;
    struct s_1416349c0_34 *v7;
    struct s_1416349c0_35 *v9;
    struct s_1416349c0_36 *v10;
    struct s_1416349c0_39 *v12;
    uint32_t v13, v15, v17;
    struct s_1416349c0_40 *v14;
    struct s_1416349c0_41 *v16;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (((uint8_t)a2->f0x0_32 & 3) <= 1) {
        return sub_1416526b0(a1, a2, a3);
    }
    v1 = (struct s_1416349c0_32 *)a2->f0x8_64;
    v2 = v1->f0x30_64;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = 0;
        do {
            v5 = (struct s_1416349c0_33 *)a2->f0x20_64;
            shadow_1 = (uint64_t)v5;
            v5->f0x18_32 = v5->f0x18_32 + 1;
            v6 = (struct s_14163b440_0 *)a3->f0x28_64;
            v7 = *(ptr_u *)(v1->f0x28_64 + (v4 << 3));
            if (v6 != NULL) {
                v8 = sub_14163b440(v6, &shadow_1, v7);
                if (v8 != 0) goto L_b7;
            }
            v8 = sub_1416394b0((void *)a3 + 48, &shadow_1, v7);
            if (v8 != 0) {
            L_b7:
                v3 = *(ptr_u *)v8;
                if (v3 != NULL) goto L_b18;
            }
            v3 = (void *)sub_1415707d0(a1->f0x298_64, &shadow_1, v7);
            if (v3 != NULL) {
                v9 = (struct s_1416349c0_35 *)a1->f0x1a0_64;
                shadow_3 = (uint64_t)v3;
                v10 = (struct s_1416349c0_36 *)shadow_1;
                local_58 = (uint64_t)v10;
                v10->f0x18_32 = v10->f0x18_32 + 1;
                local_50 = (uint64_t)v7;
                if (v7 != NULL) {
                    v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
                    v7 = (struct s_1416349c0_34 *)local_50;
                }
                v11 = v7->f0x28_64;
                local_48 = (uint64_t)&local_58;
                local_40 = (uint64_t)&shadow_3;
                sub_141611280((void *)v9 + 48, v9->f0x38_64, &local_48, (uint32_t)((int64_t)(v11 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v7->f0x38_64 + 28) & 0xffffff) << 2) ^ (*(uint32_u *)(local_58 + 28) & 0xffffff));
                v12 = (struct s_1416349c0_39 *)local_50;
                if (v12 != NULL) {
                    if (((uint8_t)(uint64_t)v12 & 1) == 0) {
                        v13 = v12->f0x20_32;
                        if ((v13 & 0x3fffff) != 0) {
                            v12->f0x20_32 = v13 - 1;
                            sub_141543270(v12);
                        }
                    } else {
                        local_50 = (uint64_t)v12 - 1;
                    }
                }
                v14 = (struct s_1416349c0_40 *)local_58;
                v15 = v14->f0x18_32;
                v14->f0x18_32 = v15 - 1;
                if (v15 == 1) {
                    sub_1413c5580(v14);
                }
            }
        L_b18:
            v16 = (struct s_1416349c0_41 *)shadow_1;
            v17 = v16->f0x18_32;
            v16->f0x18_32 = v17 - 1;
            if (v17 == 1) {
                sub_1413c5580(v16);
            }
            if (v3 != NULL) break;
            v4 = v4 + 1;
        } while (v4 < v2);
    }
    return v3;
}
