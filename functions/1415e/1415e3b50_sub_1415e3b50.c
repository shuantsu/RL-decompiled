/* sub_1415e3b50 @ 0x1415e3b50
 * 369 bytes, 21 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e3b8d sub_141614430
 *   0x1415e3ba1 sub_1416526b0
 *   0x1415e3bb8 sub_14163b090
 *   0x1415e3bc6 sub_1413741b0
 *   0x1415e3bdd sub_1413c8cd0
 *   0x1415e3be7 sub_1413c8c60
 *   0x1415e3c14 sub_1413c4fb0
 *   0x1415e3c29 sub_1413c5580
 *   0x1415e3c3a sub_1413c5580
 *   0x1415e3c5f (indirect)
 *   0x1415e3c7c sub_141650600
 *   0x1415e3c83 sub_141650390
 *   0x1415e3ca6 sub_141543270
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420440a8 "flash.utils.System"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415e3b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e3b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415e3b50_35 * */
    uint8_t _pad_0x18[400];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3b50_0) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1415e3b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3b50_32) == 208, "");

struct s_1415e3b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3b50_33) == 81, "");

struct s_1415e3b50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3b50_34) == 36, "");

struct s_1415e3b50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3b50_35) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e3b50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3b50_36) == 28, "");

struct s_1415e3b50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3b50_37) == 36, "");

// 0x1415e3b50 sub_1415e3b50 (369 bytes)
// likely: that there is no result (heuristic)
void sub_1415e3b50(struct s_1415e3b50_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    struct s_1415e3b50_32 *v2;
    struct s_1415e3b50_34 *v3;
    uint64_t v4, v5, v6;
    struct s_1415e3b50_36 *v7, *v8;
    uint32_t v9, v10, v13, v15, v17;
    void *v11, *v12, *v14;
    struct s_1415e3b50_37 *v16;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_40 = 18;
    local_48 = (uint64_t)"flash.utils.System";
    v1 = 0;
    sub_141614430(local_38, a1, &local_48);
    v2 = (struct s_1415e3b50_32 *)sub_1416526b0(a1, local_38, a1->f0x1a8_64);
    if (v2 != NULL && v2->f0xc8_64 != 0) {
        v1 = *(uint8_t *)(sub_14163b090(v2) + 80);
    }
    sub_1413741b0(&shadow_0);
    v3 = *(ptr_u *)a3;
    v4 = v3->f0x20_32;
    v5 = v3->f0x0_64;
    if (v1 == 0) {
        sub_1413c8c60(v5, v4, &shadow_0, 0);
    } else {
        sub_1413c8cd0(v5, v4, &shadow_0);
    }
    v6 = shadow_0 & 0xfffffffffffffffc;
    v7 = (struct s_1415e3b50_36 *)sub_1413c4fb0(*(uint64_u *)(a1->f0x10_64 + 504), v6 + 12, *(uint64_u *)v6 & 0x7fffffffffffffff);
    v7->f0x18_32 = v7->f0x18_32 + 2;
    v8 = *(ptr_u *)a2;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    *(ptr_u *)a2 = v7;
    v10 = v7->f0x18_32;
    v7->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v7);
    }
    v11 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v12 = v11 + 8;
    v13 = *(uint32_u *)v12;
    *(uint32_u *)v12 = v13 - 1;
    if (v13 == 1) {
        v14 = *(ptr_u *)&g_14251f348;
        VCALL(v14, 12)(v14, v11) /* likely */;
    }
    v15 = local_28;
    if ((uint8_t)(v15 & 0x1f) >= 10) {
        if (((uint8_t)(v15 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    v16 = (struct s_1415e3b50_37 *)local_30;
    if (v16 != NULL && ((uint8_t)(uint64_t)v16 & 1) == 0) {
        v17 = v16->f0x20_32;
        if ((v17 & 0x3fffff) != 0) {
            v16->f0x20_32 = v17 - 1;
            sub_141543270(v16);
        }
    }
    return;
}
