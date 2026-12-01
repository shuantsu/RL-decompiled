/* sub_1409d1320 @ 0x1409d1320
 * 416 bytes, 4 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d1395 sub_1409d4760
 *   0x1409d13e9 sub_140a12b20
 *   0x1409d1428 sub_140a12b20
 *   0x1409d1467 sub_140a12b20
 *   0x1409d149a sub_140a129b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fef00 g_1424fef00 read 8
 * interface:
 *   signature: void sub_1409d1320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc530_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1409d1320_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d1320_1) == 8, "");

struct s_1409d1320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1409d1320_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d1320_0) == 48, "");

struct s_140a124b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409d1320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d1320_32) == 28, "");

struct s_1409d1320_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d1320_33) == 8, "");

struct s_1409d1320_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d1320_34) == 8, "");

// 0x1409d1320 sub_1409d1320 (416 bytes)
// likely: that there is no result (heuristic)
void sub_1409d1320(struct s_1409d1320_0 *a1, struct s_1409d1320_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4, v8, v9, v14, v18;
    struct s_140a124b0_0 *v6;
    struct s_1409d1320_32 *v7;
    void *v10, *v12, *v17;
    int64_t v11, v15, v19;
    struct s_1409d1320_33 *v13;
    struct s_1409d1320_34 *v16;
    uint32_t local_88;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t local_38;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = a9;
    v2 = a10;
    a10 = -v2;
    v3 = *(uint64_u *)&g_1424fef00;
    v4 = (uint32_t)-(int32_t)(v2 != 0) & 2;
    local_58 = 0;
    v5 = v1 != 0 ? v1 : v3;
    local_38 = 0;
    local_48 = 0;
    v6 = (struct s_140a124b0_0 *)sub_1409d4760(a1, 1, 0, v5, v4, &local_58);
    v7 = (struct s_1409d1320_32 *)a1->f0x28_64;
    if (v7 == NULL) {
        v8 = 0xffffffff;
    } else {
        v8 = v7->f0x18_32;
    }
    v9 = a2->f0x4_32;
    v10 = (void *)a8;
    local_68 = a2->f0x0_32;
    local_64 = v9;
    local_60 = 0;
    local_5c = 0x3f800000;
    local_88 = v8;
    v11 = sub_140a12b20(v6, &local_68, a3, v10);
    v12 = (void *)a5;
    local_60 = 0;
    v13 = (struct s_1409d1320_33 *)shadow_3;
    local_5c = 0x3f800000;
    local_88 = v8;
    v14 = v13->f0x4_32;
    local_68 = v13->f0x0_32;
    local_64 = v14;
    v15 = sub_140a12b20(v6, &local_68, v12, v10);
    v16 = (struct s_1409d1320_34 *)a6;
    v17 = (void *)a7;
    local_60 = 0;
    local_5c = 0x3f800000;
    v18 = v16->f0x4_32;
    local_68 = v16->f0x0_32;
    local_64 = v18;
    local_88 = v8;
    v19 = sub_140a12b20(v6, &local_68, v17, v10);
    local_38 = 0;
    local_58 = 0;
    local_48 = 0;
    sub_140a129b0(v6, (uint32_t)v11, (uint32_t)v15, (uint32_t)v19, v5, v4, &local_58);
    return;
}
