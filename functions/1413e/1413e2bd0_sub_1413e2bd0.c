/* sub_1413e2bd0 @ 0x1413e2bd0
 * 494 bytes, 18 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e2c0e sub_141466240
 *   0x1413e2c1b sub_14135f720
 *   0x1413e2c2c sub_14135f720
 *   0x1413e2d10 sub_1413e0c20
 *   0x1413e2d22 (indirect)
 *   0x1413e2d37 (indirect)
 *   0x1413e2d5d (indirect)
 *   0x1413e2d80 sub_14143cdc0
 *   0x1413e2da4 sub_141417f80
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413e2bd0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e2bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141417f80_0 * */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1413e2bd0_33 * */
    uint8_t _pad_0x40[18];
    uint16_t f0x52_16;
    uint8_t _pad_0x54[46];
    uint16_t f0x82_16;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* struct s_1413e2bd0_35 * */
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* struct s_1413e2bd0_32 * */
    uint8_t _pad_0xa0[24];
    uint64_t f0xb8_64; /* struct s_14143cdc0_0 * */
    uint8_t _pad_0xc0[8];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[3];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2bd0_0) == 208, "");

struct s_1413e2bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2bd0_32) == 12, "");

struct s_1413e2bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2bd0_33) == 48, "");

struct s_1413e0c20_2; /* likely: accessed elsewhere (types.h) */

struct s_1413e2bd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2bd0_34) == 16, "");

struct s_1413e2bd0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2bd0_35) == 12, "");

struct s_14143cdc0_0; /* likely: accessed elsewhere (types.h) */

struct s_141417f80_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e2bd0 sub_1413e2bd0 (494 bytes)
// likely: that there is no result (heuristic)
void sub_1413e2bd0(struct s_1413e2bd0_0 *a1)
{
    struct s_1413e2bd0_32 *v1, *v2, *v3;
    uint64_t v4, v6, v8, v10, v15;
    bool v5;
    uint16_t v7;
    uint32_t v9;
    struct s_1413e2bd0_34 *v11;
    void *v12, *v14;
    struct s_1413e2bd0_35 *v13;
    struct s_14143cdc0_0 *v16;
    struct s_141417f80_0 *v17;
    struct s_1413e2bd0_33 *v18;
    uint64_t local_18;
    uint64_t local_10;

    if (a1->f0x98_64 != 0) {
        v1 = (struct s_1413e2bd0_32 *)a1->f0x98_64;
        if (v1 != NULL) {
            v1->f0x8_32 = v1->f0x8_32 + 1;
        }
        v2 = (struct s_1413e2bd0_32 *)a1->f0x98_64;
        sub_141466240(v2, (void *)a1 + 112);
        if (v2 != NULL) {
            sub_14135f720(v2);
        }
    }
    v3 = (struct s_1413e2bd0_32 *)a1->f0x98_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    a1->f0x98_64 = 0;
    a1->f0x82_16 = 0;
    v4 = a1->f0x28_64;
    v5 = v4 != 0;
    if (v5) {
        v6 = v4;
    } else {
        v6 = *(uint64_u *)(a1->f0x38_64 + 40);
    }
    v7 = a1->f0x52_16;
    v8 = v6 & 0xfffffffffffff000;
    v9 = *(uint32_u *)((*(uint64_u *)(*(uint64_u *)(v8 + 40) + ((uint64_t)(uint32_t)((int64_t)(v6 - v8 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 152);
    if (!v5) {
        v4 = *(uint64_u *)(a1->f0x38_64 + 40);
    }
    v10 = v4 & 0xfffffffffffff000;
    v11 = (struct s_1413e2bd0_34 *)sub_1413e0c20(&local_18, a1, *(uint64_u *)((*(uint64_u *)(*(uint64_u *)(v10 + 40) + ((uint64_t)(uint32_t)((int64_t)(v4 - v10 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 144), a1->f0xcc_32, v7, (void *)a1 + 192, v9) /* likely */;
    v12 = (void *)v11->f0x0_64;
    VCALL(v12, 1)(v12, v11->f0x8_64) /* likely */;
    v13 = (struct s_1413e2bd0_35 *)a1->f0x88_64;
    VCALL(v13, 2)(v13, a1->f0x90_64) /* likely */;
    v14 = (void *)local_18;
    v15 = local_10;
    a1->f0x88_64 = v11->f0x0_64;
    a1->f0x90_64 = v11->f0x8_64;
    VCALL(v14, 2)(v14, v15) /* likely */;
    a1->f0xc8_8 = *(uint32_u *)(a1->f0x88_64 + 8) == 2;
    v16 = (struct s_14143cdc0_0 *)a1->f0xb8_64;
    if (v16 != NULL) {
        sub_14143cdc0(v16);
    }
    a1->f0xb8_64 = 0;
    v17 = (struct s_141417f80_0 *)a1->f0x20_64;
    if (v17 != NULL) {
        v18 = (struct s_1413e2bd0_33 *)a1->f0x38_64;
        if (v18 != NULL) {
            sub_141417f80(v17, v18, 0x1000001);
        }
    }
    return;
}
