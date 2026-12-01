/* sub_14057eab0 @ 0x14057eab0
 * 519 bytes, 11 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057eb1a sub_14045c4d0
 *   0x14057eb55 (indirect)
 *   0x14057eb7e sub_1409c0720
 *   0x14057eb9f sub_140a64d20
 *   0x14057ebf9 sub_14057de30
 *   0x14057ec1f (indirect)
 *   0x14057ec3b sub_1409c0fc0
 *   0x14057ec5e sub_140598e20
 *   0x14057ec7d sub_1409c0660
 *   0x14057eca1 sub_140a3d920
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14057eab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140451380_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14057eab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14057eab0_34 * */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_14057eab0_33 * */
    uint64_t f0x48_64; /* struct s_14057eab0_32 * */
    uint64_t f0x50_64; /* struct s_140598e20_0 * */
    uint64_t f0x58_64; /* struct s_140574680_0 * */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057eab0_0) == 112, "");

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14057eab0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14057eab0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057eab0_1) == 24, "");

struct s_14057eab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057eab0_32) == 288, "");

struct s_14057eab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057eab0_33) == 288, "");

struct s_14057eab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057eab0_34) == 296, "");

struct s_14057eab0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057eab0_35) == 36, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

// 0x14057eab0 sub_14057eab0 (519 bytes)
// likely: that there is no result (heuristic)
void sub_14057eab0(struct s_14057eab0_0 *a1, struct s_14057eab0_1 *a2, struct s_1404a1fc0_2 *a3, struct s_140598e20_2 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_14057eab0_32 *v1, *v4, *v11;
    struct s_14057eab0_33 *v2, *v12;
    uint32_t v3, v6, v8;
    void *v5, *v13;
    struct s_14057eab0_34 *v7;
    struct s_14057eab0_35 *v9;
    uint128_t v10;
    struct s_140598e20_0 *v14;
    struct s_140574680_0 *v15;
    uint8_t local_68[4];
    uint32_t local_64;
    uint8_t local_60[16];

    v1 = (struct s_14057eab0_32 *)a1->f0x48_64;
    v2 = (struct s_14057eab0_33 *)a1->f0x40_64;
    v3 = a5;
    sub_14045c4d0((void *)a1 + 96, v2 == NULL ? 0 : (uint64_t)v2 + 326, v1 == NULL ? 0 : (uint64_t)v1 + 338, v2, v1, a4, v3, a7);
    v4 = (struct s_14057eab0_32 *)a1->f0x48_64;
    local_64 = (a1->f0x38_32 >> 1) & 1;
    v5 = (void *)v4->f0x118_64;
    *(uint64_u *)local_60 = a1->f0x68_64;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, v4, a4, v3, a2) /* likely */;
    }
    v6 = a6;
    sub_1409c0720((void *)v4 + 352, v4, a3, a4, v3, a2, v6);
    sub_140a64d20((void *)v4 + 990, a2, v4, local_64, *(uint64_u *)local_60);
    v7 = (struct s_14057eab0_34 *)a1->f0x30_64;
    if (v7->f0x120_64 == 0) {
        v8 = 0;
    } else {
        v9 = (struct s_14057eab0_35 *)a2->f0x10_64;
        *(uint64_u *)&local_60[8] = 0;
        *(uint64_u *)local_60 = v9->f0x20_32 & 0x10;
        v10 = *(uint128_u *)local_60;
        if (((uint64_t)v10 | (uint64_t)v_shuffle8x16(v10, v10, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v8 = 0;
        } else {
            v8 = 1;
        }
    }
    v11 = (struct s_14057eab0_32 *)a1->f0x48_64;
    sub_14057de30((void *)v11 + 320, v11, a3, v7, v8);
    v12 = (struct s_14057eab0_33 *)a1->f0x40_64;
    v13 = (void *)v12->f0x118_64;
    if (v13 != NULL) {
        VCALL(v13, 4)(v13, v12, a4, v3, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v12 + 336, v12, a3, a4, v3, a2);
    v14 = (struct s_140598e20_0 *)a1->f0x50_64;
    if (v14 != NULL) {
        if (a1->f0x58_64 != 0) {
            sub_140598e20(v14, a3, a4, v3, a2);
            v15 = (struct s_140574680_0 *)a1->f0x58_64;
            sub_1409c0660((void *)v15 + 280, v15, a3, a4, v3, a2);
        }
    }
    sub_140a3d920(a1, a2, a3, a4, v3, v6, local_68) /* likely */;
    return;
}
