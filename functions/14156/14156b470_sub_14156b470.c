/* sub_14156b470 @ 0x14156b470
 * 322 bytes, 20 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156b4a6 sub_1413c5580
 *   0x14156b514 sub_1413c5580
 *   0x14156b52a sub_141625d40
 *   0x14156b54c (indirect)
 *   0x14156b55d sub_1413c5580
 *   0x14156b57a sub_1416229e0
 *   0x14156b58a sub_1413c5580
 *   0x14156b598 sub_1413c5580
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142531780 g_142531780 read 8
 *   0x142531788 g_142531788 read 4
 * interface:
 *   signature: void sub_14156b470(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14156b470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14156b470_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b470_1) == 177, "");

struct s_14156b470_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b470_2) == 24, "");

struct s_14156b470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14156b470_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b470_32) == 512, "");

struct s_14156b470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b470_33) == 92, "");

struct s_14156b470_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b470_34) == 24, "");

struct s_14156b470_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14156b470_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b470_35) == 16, "");

struct s_14156b470_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b470_36) == 132, "");

struct s_14156b470_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b470_37) == 28, "");

struct s_14156b470_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b470_38) == 28, "");

struct s_14156b470_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b470_39) == 177, "");

struct s_1416229e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14156b470_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b470_40) == 28, "");

// 0x14156b470 sub_14156b470 (322 bytes)
// likely: that there is no result (heuristic)
void sub_14156b470(uint64_t a1, struct s_14156b470_1 *a2, struct s_14156b470_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_14156b470_33 *v2, *v5;
    void *v3;
    uint32_t v4, v9, v11, v13, v14;
    struct s_14156b470_34 *v6;
    struct s_14156b470_36 *v7;
    struct s_14156b470_37 *v8;
    struct s_14156b470_38 *v10;
    struct s_14156b470_40 *v12;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a3->f0x10_64;
    v2 = *(ptr_u *)(a2->f0x10_64 + 504);
    v3 = (void *)v2 + 64;
    v4 = v2->f0x58_32;
    v2->f0x58_32 = v4 + 1;
    if (v4 == -1) {
        sub_1413c5580(v3);
    }
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v5 = *(ptr_u *)(a2->f0x10_64 + 504);
    local_18 = (uint64_t)v5 + 64;
    v5->f0x58_32 = v5->f0x58_32 + 1;
    local_10 = (uint64_t)v3;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    if (a5 != 0) {
        v6 = (struct s_14156b470_34 *)a6;
        if ((v6->f0x0_32 & 0x1f) - 12 > 3 || v6->f0x10_64 != 0) {
            sub_141625d40(v6, &a5, &local_10);
        } else {
            v7 = *(ptr_u *)(local_10 + 8);
            v7->f0x80_32 = v7->f0x80_32 + 1;
            v8 = (struct s_14156b470_37 *)local_10;
            v9 = v8->f0x18_32;
            v8->f0x18_32 = v9 - 1;
            if (v9 == 1) {
                sub_1413c5580(v8);
            }
            local_10 = (uint64_t)v7 + 104;
        }
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142531780)(*(int32_u *)&g_142531788 + v1, &local_18, &local_10) /* likely */;
    }
    v10 = (struct s_14156b470_38 *)local_10;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    if (*(uint8_t *)(local_28 + 176) == 0) {
        sub_1416229e0(local_20, &local_18);
    }
    v12 = (struct s_14156b470_40 *)local_18;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    v14 = v2->f0x58_32;
    v2->f0x58_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
