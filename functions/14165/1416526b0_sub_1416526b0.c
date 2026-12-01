/* sub_1416526b0 @ 0x1416526b0
 * 392 bytes, 18 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416526c5 sub_14163fa10
 *   0x1416526fb sub_141625d40
 *   0x14165270f sub_1413c5580
 *   0x141652736 sub_1415707d0
 *   0x1416527d3 sub_141611280
 *   0x141652800 sub_141543270
 *   0x141652810 sub_1413c5580
 *   0x141652820 sub_1413c5580
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416526b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416526b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416526b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416526b0_1) == 16, "");

struct s_1416526b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416526b0_32 * */
    uint8_t _pad_0x18[392];
    uint64_t f0x1a0_64; /* struct s_1416526b0_36 * */
    uint8_t _pad_0x1a8[240];
    uint64_t f0x298_64; /* struct s_1415707d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416526b0_0) == 672, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1416526b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1416526b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416526b0_32) == 512, "");

struct s_1416526b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416526b0_33) == 92, "");

struct s_1416526b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416526b0_34) == 28, "");

struct s_1416526b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1416526b0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416526b0_35) == 64, "");

struct s_1415707d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416526b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416526b0_36) == 64, "");

struct s_1416526b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416526b0_37) == 28, "");

struct s_1416526b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416526b0_38) == 32, "");

struct s_1416526b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416526b0_39) == 32, "");

struct s_1416526b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416526b0_40) == 36, "");

struct s_1416526b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416526b0_41) == 28, "");

struct s_1416526b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416526b0_42) == 28, "");

// 0x1416526b0 sub_1416526b0 (392 bytes)
// likely: the result (heuristic)
void *sub_1416526b0(struct s_1416526b0_0 *a1, struct s_1416526b0_1 *a2, struct s_14163fa10_2 *a3)
{
    uint64_t v1, v8;
    struct s_1416526b0_33 *v2;
    struct s_1416526b0_34 *v3;
    uint32_t v4, v10, v12, v14;
    struct s_1416526b0_35 *v5;
    struct s_1416526b0_36 *v6;
    struct s_1416526b0_37 *v7;
    struct s_1416526b0_40 *v9;
    struct s_1416526b0_41 *v11;
    struct s_1416526b0_42 *v13;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_14163fa10(a1, a2, a3);
    if (v1 != 0) {
        return (void *)v1;
    }
    v2 = *(ptr_u *)(a1->f0x10_64 + 504);
    local_38 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40((void *)a2 + 16, &shadow_3, &local_38) == (uint8_t)v1) {
        v3 = (struct s_1416526b0_34 *)local_38;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
        }
        return NULL;
    }
    v1 = sub_1415707d0(a1->f0x298_64, &local_38, a2->f0x8_64);
    if (v1 != 0) {
        v5 = (struct s_1416526b0_35 *)a2->f0x8_64;
        v6 = (struct s_1416526b0_36 *)a1->f0x1a0_64;
        shadow_3 = v1;
        v7 = (struct s_1416526b0_37 *)local_38;
        local_30 = (uint64_t)v7;
        v7->f0x18_32 = v7->f0x18_32 + 1;
        local_28 = (uint64_t)v5;
        if (v5 != NULL) {
            v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
            v5 = (struct s_1416526b0_35 *)local_28;
        }
        v8 = v5->f0x28_64;
        local_20 = (uint64_t)&local_30;
        local_18 = (uint64_t)&shadow_3;
        sub_141611280((void *)v6 + 48, v6->f0x38_64, &local_20, (uint32_t)((int64_t)(v8 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v5->f0x38_64 + 28) & 0xffffff) << 2) ^ (*(uint32_u *)(local_30 + 28) & 0xffffff));
        v9 = (struct s_1416526b0_40 *)local_28;
        if (v9 != NULL) {
            if (((uint8_t)(uint64_t)v9 & 1) == 0) {
                v10 = v9->f0x20_32;
                if ((v10 & 0x3fffff) != 0) {
                    v9->f0x20_32 = v10 - 1;
                    sub_141543270(v9);
                }
            } else {
                local_28 = (uint64_t)v9 - 1;
            }
        }
        v11 = (struct s_1416526b0_41 *)local_30;
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413c5580(v11);
        }
    }
    v13 = (struct s_1416526b0_42 *)local_38;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v13);
    }
    return (void *)v1;
}
