/* sub_14045cb20 @ 0x14045cb20
 * 648 bytes, 16 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045cb8c sub_14045c420
 *   0x14045cbc4 sub_1405778a0
 *   0x14045cc0a (indirect)
 *   0x14045cc45 (indirect)
 *   0x14045cc6e sub_1409c0720
 *   0x14045cc8d sub_140a64d20
 *   0x14045ccea sub_14045c2c0
 *   0x14045cd10 (indirect)
 *   0x14045cd2c sub_1409c0fc0
 *   0x14045cd4f sub_140598e20
 *   0x14045cd6e sub_1409c0660
 *   0x14045cd92 sub_140a3d920
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_14045cb20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140446c70_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14045cb20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14045cb20_35 * */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_14045cb20_34 * */
    uint64_t f0x48_64; /* struct s_14045cb20_32 * */
    uint64_t f0x50_64; /* struct s_140598e20_0 * */
    uint64_t f0x58_64; /* struct s_140574680_0 * */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045cb20_0) == 112, "");

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_14045cb20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14045cb20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045cb20_1) == 24, "");

struct s_14045c2c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14045cb20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045cb20_32) == 288, "");

struct s_14045cb20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045cb20_33) == 28, "");

struct s_14045cb20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045cb20_34) == 288, "");

struct s_14045cb20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045cb20_35) == 296, "");

struct s_14045cb20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045cb20_36) == 36, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

// 0x14045cb20 sub_14045cb20 (648 bytes)
// likely: that there is no result (heuristic)
void sub_14045cb20(struct s_14045cb20_0 *a1, struct s_14045cb20_1 *a2, struct s_14045c2c0_2 *a3, struct s_140598e20_2 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_14045cb20_32 *v1, *v11, *v19;
    struct s_14045cb20_33 *v2;
    struct s_14045cb20_34 *v3, *v20;
    uint32_t v4, v7, v9, v13, v14, v16;
    void *v5, *v10, *v12, *v21;
    uint8_t v6;
    uint16_t v8;
    struct s_14045cb20_35 *v15;
    struct s_14045cb20_36 *v17;
    uint128_t v18;
    struct s_140598e20_0 *v22;
    struct s_140574680_0 *v23;
    uint8_t local_68[8];
    uint8_t local_60[16];

    v1 = (struct s_14045cb20_32 *)a1->f0x48_64;
    v2 = (struct s_14045cb20_33 *)a7;
    v3 = (struct s_14045cb20_34 *)a1->f0x40_64;
    v4 = a5;
    v5 = (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 338);
    sub_14045c420((void *)a1 + 96, v3 == NULL ? 0 : (uint64_t)v3 + 326, v5, v3, v1, a4, v4, v2);
    if (v5 != NULL) {
        v6 = v1->f0x20_8 & 1;
        v7 = v2->f0x14_32;
        *(uint32_u *)local_60 = v2->f0x10_32;
        *(uint32_u *)&local_60[8] = v2->f0x18_32;
        *(uint32_u *)&local_60[4] = v7;
        if (v6 == 0) {
            sub_1405778a0(v1);
        }
        v8 = *(uint16_u *)(v5 + 10);
        v9 = v8 > 11 ? 12 : (uint32_t)v8;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 134)(v10, v1->f0x60_64, *(uint16_u *)(v5 + 6), *(uint16_u *)(v5 + 8), v9, local_60, 0xffffffff) /* likely */;
        }
    }
    v11 = (struct s_14045cb20_32 *)a1->f0x48_64;
    v12 = (void *)v11->f0x118_64;
    v13 = (a1->f0x38_32 >> 1) & 1;
    *(uint64_u *)local_60 = a1->f0x68_64;
    if (v12 != NULL) {
        VCALL(v12, 4)(v12, v11, a4, v4, a2) /* likely */;
    }
    v14 = a6;
    sub_1409c0720((void *)v11 + 352, v11, a3, a4, v4, a2, v14);
    sub_140a64d20((void *)v11 + 990, a2, v11, v13, *(uint64_u *)local_60);
    v15 = (struct s_14045cb20_35 *)a1->f0x30_64;
    if (v15->f0x120_64 == 0) {
        v16 = 0;
    } else {
        v17 = (struct s_14045cb20_36 *)a2->f0x10_64;
        *(uint64_u *)&local_60[8] = 0;
        *(uint64_u *)local_60 = v17->f0x20_32 & 0x10;
        v18 = *(uint128_u *)local_60;
        if (((uint64_t)v18 | (uint64_t)v_shuffle8x16(v18, v18, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v16 = 0;
        } else {
            v16 = 1;
        }
    }
    v19 = (struct s_14045cb20_32 *)a1->f0x48_64;
    sub_14045c2c0((void *)v19 + 320, v19, a3, v15, v16);
    v20 = (struct s_14045cb20_34 *)a1->f0x40_64;
    v21 = (void *)v20->f0x118_64;
    if (v21 != NULL) {
        VCALL(v21, 4)(v21, v20, a4, v4, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v20 + 336, v20, a3, a4, v4, a2);
    v22 = (struct s_140598e20_0 *)a1->f0x50_64;
    if (v22 != NULL) {
        if (a1->f0x58_64 != 0) {
            sub_140598e20(v22, a3, a4, v4, a2);
            v23 = (struct s_140574680_0 *)a1->f0x58_64;
            sub_1409c0660((void *)v23 + 280, v23, a3, a4, v4, a2);
        }
    }
    sub_140a3d920(a1, a2, a3, a4, v4, v14, local_68) /* likely */;
    return;
}
