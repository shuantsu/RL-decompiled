/* sub_1413cd840 @ 0x1413cd840
 * 293 bytes, 22 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cd863 sub_1413cc2a0
 *   0x1413cd881 sub_1413c6510
 *   0x1413cd88d sub_1413c7e10
 *   0x1413cd894 sub_1413c7cc0
 *   0x1413cd8a7 (indirect)
 *   0x1413cd8cb sub_14138d720
 *   0x1413cd8e4 sub_14145e270
 *   0x1413cd8fe sub_14145ee70
 *   0x1413cd908 sub_1413c7e80
 *   0x1413cd91c sub_14135f720
 *   0x1413cd92b sub_14135f720
 *   0x1413cd941 sub_1413793c0
 *   0x1413cd955 sub_1413793c0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413cd840(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cd840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413cd840_34 * */
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64; /* struct s_1413cd840_33 * */
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd840_0) == 108, "");

struct s_1413cd840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd840_32) == 16, "");

struct s_1413cd840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd840_33) == 49, "");

struct s_1413cd840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14138d720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd840_34) == 24, "");

struct s_14138d720_0; /* likely: accessed elsewhere (types.h) */

struct s_14145ee70_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413cd840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd840_35) == 16, "");

// 0x1413cd840 sub_1413cd840 (293 bytes)
// likely: that there is no result (heuristic)
void sub_1413cd840(struct s_1413cd840_0 *a1)
{
    struct s_1413cd840_32 *v1;
    bool v2;
    struct s_1413cd840_33 *v3;
    void *v4, *v6, *v7;
    struct s_1413cd840_34 *v5;
    uint64_t v8, v12, v13;
    struct s_14135f720_0 *v9;
    struct s_14135f720_0 *v10;
    struct s_1413cd840_35 *v11;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if ((uint8_t)(a1->f0x6a_16 >> 15) == 0) {
        return;
    }
    v1 = (struct s_1413cd840_32 *)sub_1413cc2a0(a1);
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x8_64 = v1->f0x8_64 + 1;
    }
    v3 = (struct s_1413cd840_33 *)a1->f0x60_64;
    if (v3->f0x30_8 != 0) {
        sub_1413c7cc0(v1, v3);
    } else {
        sub_1413c6510(v1);
        sub_1413c7e10(v1, a1->f0x60_64);
    }
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, a1->f0x60_64) /* likely */;
    v5 = (struct s_1413cd840_34 *)a1->f0x20_64;
    a1->f0x60_64 = 0;
    a1->f0x6a_16 = a1->f0x6a_16 & 0x7fff;
    sub_14138d720(v5->f0x10_64, &local_28, a1);
    v6 = (void *)local_18;
    if (v6 != NULL) {
        v7 = v6 + 216;
        v8 = sub_14145e270(v7, a1);
        if (v8 != -1) {
            sub_14145ee70(v7, local_18, v8);
        }
    }
    sub_1413c7e80(v1, 0);
    v9 = (struct s_14135f720_0 *)local_18;
    if (v9 != NULL) {
        sub_14135f720(v9);
    }
    v10 = (struct s_14135f720_0 *)local_20;
    if (v10 != NULL) {
        sub_14135f720(v10);
    }
    v11 = (struct s_1413cd840_35 *)local_28;
    if (v11 != NULL) {
        v12 = v11->f0x8_64;
        v11->f0x8_64 = v12 - 1;
        if (v12 == 1) {
            sub_1413793c0(v11);
        }
    }
    if (!v2) {
        v13 = v1->f0x8_64;
        v1->f0x8_64 = v13 - 1;
        if (v13 == 1) {
            sub_1413793c0(v1);
        }
    }
    return;
}
