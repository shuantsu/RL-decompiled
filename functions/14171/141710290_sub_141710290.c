/* sub_141710290 @ 0x141710290
 * 496 bytes, 7 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417102be sub_140002ed0
 *   0x1417102cd sub_141716d90
 *   0x1417102dc sub_141716d90
 *   0x1417102eb sub_141716d90
 *   0x1417102fa sub_141716d90
 *   0x141710309 sub_141716d90
 *   0x141710318 sub_141716d90
 *   0x141710327 sub_141716d90
 *   0x14171032f sub_1417101f0
 *   0x14171033e sub_141716d90
 *   0x14171034d sub_141716d90
 *   0x1417103e8 memset (import)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141710290(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141710290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[152];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[4];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[80];
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint64_t f0x240_64;
    uint8_t _pad_0x248[384];
    uint64_t f0x3c8_64;
    uint64_t f0x3d0_64;
    uint8_t _pad_0x3d8[104];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141710290_0) == 1096, "");

// 0x141710290 sub_141710290 (496 bytes)
// likely: that there is no result (heuristic)
void sub_141710290(struct s_141710290_0 *a1)
{
    uint64_t v1, v3, v11, v12, v13, v14, v15, v16, v17;
    struct s_141710290_0 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v18, v19, v20, v21, v22, v23, v24;
    uint8_t local_118[256];

    if (a1->f0x1c4_32 != 0) {
        sub_140002ed0((void *)a1 + 352);
    }
    sub_141716d90(a1, a1->f0x1b8_64);
    sub_141716d90(a1, a1->f0x220_64);
    sub_141716d90(a1, a1->f0x218_64);
    sub_141716d90(a1, a1->f0x228_64);
    sub_141716d90(a1, a1->f0x230_64);
    sub_141716d90(a1, a1->f0x238_64);
    sub_141716d90(a1, a1->f0x240_64);
    sub_1417101f0(a1);
    sub_141716d90(a1, a1->f0x3c8_64);
    sub_141716d90(a1, a1->f0x3d0_64);
    v1 = (uint64_t)local_118;
    v2 = a1;
    v3 = 2;
    for (;;) {
        v4 = *(uint128_u *)((void *)v2 + 16);
        *(uint128_u *)v1 = *(uint128_u *)v2;
        v5 = *(uint128_u *)((void *)v2 + 32);
        *(uint128_u *)(v1 + 16) = v4;
        v6 = *(uint128_u *)((void *)v2 + 48);
        *(uint128_u *)(v1 + 32) = v5;
        v7 = *(uint128_u *)((void *)v2 + 64);
        *(uint128_u *)(v1 + 48) = v6;
        v8 = *(uint128_u *)((void *)v2 + 80);
        *(uint128_u *)(v1 + 64) = v7;
        v9 = *(uint128_u *)((void *)v2 + 96);
        *(uint128_u *)(v1 + 80) = v8;
        v10 = *(uint128_u *)((void *)v2 + 112);
        *(uint128_u *)(v1 + 96) = v9;
        *(uint128_u *)(v1 + 112) = v10;
        v11 = v3 - 1;
        if (v3 != 1) {
            v1 = v1 + 128;
            v2 = (void *)v2 + 128;
            v3 = v11;
        } else {
            break;
        }
    }
    v12 = a1->f0x108_64;
    v13 = a1->f0x110_64;
    v14 = a1->f0x118_64;
    v15 = a1->f0x440_64;
    memset(a1, v11, 1248) /* likely */;
    a1->f0x108_64 = v12;
    a1->f0x110_64 = v13;
    a1->f0x118_64 = v14;
    a1->f0x440_64 = v15;
    v16 = (uint64_t)local_118;
    v17 = 2;
    do {
        v18 = *(uint128_u *)(v16 + 16);
        *(uint128_u *)a1 = *(uint128_u *)v16;
        v19 = *(uint128_u *)(v16 + 32);
        *(uint128_u *)((void *)a1 + 16) = v18;
        v20 = *(uint128_u *)(v16 + 48);
        *(uint128_u *)((void *)a1 + 32) = v19;
        v21 = *(uint128_u *)(v16 + 64);
        *(uint128_u *)((void *)a1 + 48) = v20;
        v22 = *(uint128_u *)(v16 + 80);
        *(uint128_u *)((void *)a1 + 64) = v21;
        v23 = *(uint128_u *)(v16 + 96);
        *(uint128_u *)((void *)a1 + 80) = v22;
        v24 = *(uint128_u *)(v16 + 112);
        *(uint128_u *)((void *)a1 + 96) = v23;
        *(uint128_u *)((void *)a1 + 112) = v24;
        a1 = (void *)a1 + 128;
        v16 = v16 + 128;
        v17 = v17 - 1;
    } while (v17 != 0);
    return;
}
