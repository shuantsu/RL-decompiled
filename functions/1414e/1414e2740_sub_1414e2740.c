/* sub_1414e2740 @ 0x1414e2740
 * 375 bytes, 19 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e278e (indirect)
 *   0x1414e279b sub_141521f30
 *   0x1414e27bd sub_141522040
 *   0x1414e27e6 sub_1413c5610
 *   0x1414e281b sub_1413c5610
 *   0x1414e2862 sub_141513c20
 *   0x1414e288b sub_1414f5dd0
 * structure: 9 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414e2740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414e2740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414e2740_36 * */
    uint64_t f0xe8_64; /* struct s_1414e2740_32 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2740_0) == 241, "");

struct s_1414e2740_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141521f30_0 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2740_2) == 24, "");

struct s_1414e2740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e2740_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141522040_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2740_32) == 104, "");

struct s_1414e2740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414e2740_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2740_33) == 32, "");

struct s_1414e2740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64; /* struct s_1414e2740_37 * */
    uint64_t f0x338_64; /* struct s_1414e2740_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2740_34) == 832, "");

struct s_1414e2740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2740_35) == 24, "");

struct s_1414e2740_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1414e2740_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2740_36) == 40, "");

struct s_141521f30_1; /* likely: accessed elsewhere (types.h) */

struct s_141521f30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e2740_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2740_37) == 24, "");

struct s_141522040_1; /* likely: accessed elsewhere (types.h) */

struct s_1414e2740_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414e2740_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2740_38) == 24, "");

struct s_1414e2740_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f5dd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2740_39) == 32, "");

struct s_1414f5dd0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e2740 sub_1414e2740 (375 bytes)
// likely: the result (heuristic)
void *sub_1414e2740(struct s_1414e2740_0 *a1, void *a2, struct s_1414e2740_2 *a3)
{
    void *v1, *v4, *v10;
    struct s_1414e2740_34 *v2, *v5, *v8;
    struct s_1414e2740_2 *v3, *v6, *v9;
    struct s_1414e2740_32 *v7;
    uint8_t v11;
    uint64_t v12;
    struct s_141521f30_1 *v13;
    struct s_1414e2740_36 *v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0xf0_8 < 7) {
        v1 = (void *)a3->f0x0_64;
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24);
        v3 = *(ptr_u *)v1;
        if (v3->f0x10_64 == 0) {
            sub_1413c5610(v3);
        }
        if (*(uint64_u *)(v2->f0x338_64 + 16) == *(uint64_u *)(*(uint64_u *)v1 + 16)) goto L_b2;
        v4 = (void *)a3->f0x0_64;
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24);
        v6 = *(ptr_u *)v4;
        if (v6->f0x10_64 == 0) {
            sub_1413c5610(v6);
        }
        if (*(uint64_u *)(v5->f0x330_64 + 16) == *(uint64_u *)(*(uint64_u *)v4 + 16)) {
            v7 = (struct s_1414e2740_32 *)a1->f0xe8_64;
            goto L_b5;
        }
    } else {
        v7 = (struct s_1414e2740_32 *)a1->f0xe8_64;
        v8 = *(ptr_u *)(v7->f0x28_64 + 24);
        v9 = *(ptr_u *)a3->f0x0_64;
        if (v8->f0x338_64 == (uint64_t)v9) goto L_b2;
        if (v8->f0x330_64 == (uint64_t)v9) goto L_b5;
    }
    v10 = (void *)a3->f0x0_64;
    v11 = a1->f0xf0_8;
    shadow_0 = 0;
    v12 = sub_141513c20(*(uint64_u *)*(uint64_u *)v10, &shadow_0, v11 > 6);
    if ((uint32_t)v12 == -1 || *(uint8_t *)shadow_0 != 0) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    v13 = (struct s_141521f30_1 *)sub_1414f5dd0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 32) + 16) + 24), (uint32_t)v12);
    if (v13 == NULL) {
        *(uint8_t *)a2 = 2;
        return a2;
    L_b2:
        v14 = (struct s_1414e2740_36 *)a1->f0xe0_64;
        v13 = (struct s_141521f30_1 *)VCALL(v14, 69)(v14, 0) /* likely */;
    }
    sub_141521f30(a3->f0x8_64, v13);
    *(uint8_t *)a2 = 1;
    return a2;
L_b5:
    sub_141522040(a3->f0x8_64, v7->f0x60_64);
    *(uint8_t *)a2 = 1;
    return a2;
}
