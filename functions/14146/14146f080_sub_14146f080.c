/* sub_14146f080 @ 0x14146f080
 * 359 bytes, 9 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146f0a6 (indirect)
 *   0x14146f0bd sub_1413742b0
 *   0x14146f0ca sub_1413742b0
 *   0x14146f10f sub_141494800
 *   0x14146f128 sub_14144e740
 *   0x14146f151 sub_141455490
 *   0x14146f163 sub_1413cc2a0
 *   0x14146f16b sub_14147aae0
 *   0x14146f17a sub_14135f700
 *   0x14146f189 sub_14135f720
 *   0x14146f1ac (indirect)
 *   0x14146f1ce (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14146f080(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_14146f080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14146f080_32 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f080_0) == 256, "");

struct s_14146f080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14146f080_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f080_32) == 24, "");

struct s_14146f080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14144e740_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f080_33) == 64, "");

struct s_14144e740_1; /* likely: accessed elsewhere (types.h) */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14146f080 sub_14146f080 (359 bytes)
// likely: that there is no result (heuristic)
void sub_14146f080(struct s_14146f080_0 *a1, uint32_t a2)
{
    void *v1, *v9, *v10, *v12, *v13, *v14, *v16;
    uint64_t v2;
    struct s_14146f080_32 *v3, *v5;
    uint32_t v4, v6, v11, v15;
    struct s_14135f700_0 *v7;
    struct s_14135f720_0 *v8;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_40;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t local_18;
    uint16_t local_16;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = VCALL(v1, 15)(v1, a1) /* likely */;
    local_58 = 1;
    sub_1413742b0(&local_50, v2);
    sub_1413742b0(&local_40, v2);
    v3 = (struct s_14146f080_32 *)a1->f0xe0_64;
    local_16 = 1;
    local_30 = 0;
    v4 = a2 & 0xffffff;
    local_28 = 0;
    local_1c = 0;
    local_18 = 0;
    local_20 = v4 | 0xff000000;
    sub_141494800(v3, &local_58, 0, 0xffffffffffffffff);
    sub_14144e740(&local_58, *(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 16) + 56));
    v5 = (struct s_14146f080_32 *)a1->f0xe0_64;
    v6 = local_20 & 0xff000000;
    local_16 = local_16 | 1;
    local_20 = v6 | v4;
    sub_141455490(v5->f0x10_64, &local_58);
    a1->f0xfc_32 = a1->f0xfc_32 | 0x10000;
    sub_14147aae0(sub_1413cc2a0(a1));
    v7 = (struct s_14135f700_0 *)local_28;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    v8 = (struct s_14135f720_0 *)local_30;
    if (v8 != NULL) {
        sub_14135f720(v8);
    }
    v9 = (void *)(local_40 & 0xfffffffffffffffc);
    v10 = v9 + 8;
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v11 - 1;
    if (v11 == 1) {
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, v9) /* likely */;
    }
    v13 = (void *)(local_50 & 0xfffffffffffffffc);
    v14 = v13 + 8;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 - 1;
    if (v15 == 1) {
        v16 = *(ptr_u *)&g_14251f348;
        VCALL(v16, 12)(v16, v13) /* likely */;
    }
    return;
}
