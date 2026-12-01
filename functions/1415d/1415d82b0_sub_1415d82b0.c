/* sub_1415d82b0 @ 0x1415d82b0
 * 392 bytes, 23 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d82e7 sub_1413c5580
 *   0x1415d8334 sub_141626760
 *   0x1415d8391 sub_1413c5580
 *   0x1415d83aa sub_141625d40
 *   0x1415d83d1 (indirect)
 *   0x1415d83e2 sub_1413c5580
 *   0x1415d83ff sub_1416229e0
 *   0x1415d840f sub_1413c5580
 *   0x1415d841d sub_1413c5580
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142534580 g_142534580 read 8
 *   0x142534588 g_142534588 read 4
 * interface:
 *   signature: void sub_1415d82b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d82b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415d82b0_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d82b0_1) == 177, "");

struct s_1415d82b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d82b0_2) == 24, "");

struct s_1415d82b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415d82b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d82b0_32) == 512, "");

struct s_1415d82b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d82b0_33) == 92, "");

struct s_1415d82b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d82b0_34) == 56, "");

struct s_1415d82b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415d82b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d82b0_35) == 16, "");

struct s_1415d82b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d82b0_36) == 132, "");

struct s_1415d82b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d82b0_37) == 28, "");

struct s_1415d82b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d82b0_38) == 28, "");

struct s_1415d82b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d82b0_39) == 177, "");

struct s_1416229e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415d82b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d82b0_40) == 28, "");

// 0x1415d82b0 sub_1415d82b0 (392 bytes)
// likely: that there is no result (heuristic)
void sub_1415d82b0(uint64_t a1, struct s_1415d82b0_1 *a2, struct s_1415d82b0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_1415d82b0_33 *v2, *v6;
    void *v3;
    uint32_t v4, v7, v10, v12, v14, v15;
    struct s_1415d82b0_34 *v5;
    struct s_1415d82b0_36 *v8;
    struct s_1415d82b0_37 *v9;
    struct s_1415d82b0_38 *v11;
    struct s_1415d82b0_40 *v13;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    v2 = *(ptr_u *)(a2->f0x10_64 + 504);
    v3 = (void *)v2 + 64;
    v4 = v2->f0x58_32;
    v2->f0x58_32 = v4 + 1;
    if (v4 == -1) {
        sub_1413c5580(v3);
    }
    local_30 = a4;
    v5 = (struct s_1415d82b0_34 *)a6;
    local_38 = (uint64_t)a2;
    v6 = *(ptr_u *)(a2->f0x10_64 + 504);
    local_28 = (uint64_t)v6 + 64;
    v6->f0x58_32 = v6->f0x58_32 + 1;
    v7 = a5;
    local_20 = 0;
    if (v7 != 0) {
        sub_141626760(v5, shadow_1, &local_20);
    }
    local_18 = (uint64_t)v3;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    if (a2->f0xb0_8 == 0) {
        if (a5 >= 2) {
            if ((v5->f0x20_32 & 0x1f) - 12 > 3 || v5->f0x30_64 != 0) {
                sub_141625d40((void *)v5 + 32, &a5, &local_18);
            } else {
                v8 = *(ptr_u *)(local_18 + 8);
                v8->f0x80_32 = v8->f0x80_32 + 1;
                v9 = (struct s_1415d82b0_37 *)local_18;
                v10 = v9->f0x18_32;
                v9->f0x18_32 = v10 - 1;
                if (v10 == 1) {
                    sub_1413c5580(v9);
                }
                local_18 = (uint64_t)v8 + 104;
            }
        }
        if (a2->f0xb0_8 == 0) {
            ((fn_t)*(uint64_u *)&g_142534580)(*(int32_u *)&g_142534588 + v1, &local_28, local_20, &local_18) /* likely */;
        }
    }
    v11 = (struct s_1415d82b0_38 *)local_18;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    if (*(uint8_t *)(local_38 + 176) == 0) {
        sub_1416229e0(local_30, &local_28);
    }
    v13 = (struct s_1415d82b0_40 *)local_28;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v13);
    }
    v15 = v2->f0x58_32;
    v2->f0x58_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
