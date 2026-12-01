/* sub_141574e40 @ 0x141574e40
 * 339 bytes, 11 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141574e99 sub_14154abd0
 *   0x141574ef3 (indirect)
 *   0x141574f21 class_142027df0::class_142027df0 (2)
 *   0x141574f60 sub_141549fd0
 *   0x141574f71 sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141574e40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141571060_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141574e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141574e40_33 * */
    uint64_t f0x18_64; /* struct s_141574e40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574e40_0) == 32, "");

struct s_141574e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574e40_32) == 32, "");

struct s_141574e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574e40_33) == 16, "");

struct s_141574e40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141574e40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574e40_34) == 64, "");

struct s_141574e40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14154cd30_1 * */
    uint8_t _pad_0x88[104];
    uint64_t f0xf0_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574e40_35) == 248, "");

struct class_142027df0; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14154cd30_1; /* likely: accessed elsewhere (types.h) */

struct s_141574e40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574e40_36) == 32, "");

// 0x141574e40 sub_141574e40 (339 bytes)
// likely: the result (heuristic)
void *sub_141574e40(struct s_141574e40_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_141574e40_32 *v1;
    struct s_141574e40_33 *v2;
    int64_t v3;
    struct s_141574e40_34 *v4, *v8;
    void *v5;
    struct s_141574e40_35 *v6;
    struct class_142027df0 *v7;
    uint64_t v9;
    uint32_t v10;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a4;
    local_38 = a3;
    local_30 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_141574e40_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = sub_14154abd0((void *)a1 + 16, &local_38, (((v1->f0x1c_32 & 0xffffff) << 2) ^ (uint64_t)a3) & v2->f0x8_64);
        if (v3 >= 0) {
            v4 = *(ptr_u *)((void *)v2 + (v3 << 4) + 24);
            *(ptr_u *)a2 = v4;
            if (v4 == NULL) goto L_b8;
            v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
            goto L_b8;
        }
    }
    v5 = *(ptr_u *)&g_14251f348;
    v6 = (struct s_141574e40_35 *)a1->f0x18_64;
    shadow_2 = 328;
    v7 = (struct class_142027df0 *)VCALL(v5, 14)(v5, v6, 104, &shadow_2) /* likely */;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_141574e40_34 *)class_142027df0__ctor_2(v7, v6->f0x80_64, v6->f0xf0_64, a3, a4, a5);
    }
    v9 = (uint32_t)((int64_t)(v8->f0x28_64 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v8->f0x38_64 + 28) & 0xffffff) << 2);
    shadow_0 = (uint64_t)v8;
    sub_141549fd0((void *)a1 + 16, (void *)a1 + 16, &shadow_0, v9);
    *(ptr_u *)a2 = v8;
L_b8:
    v10 = v1->f0x18_32;
    v1->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v1);
    }
    return a2;
}
