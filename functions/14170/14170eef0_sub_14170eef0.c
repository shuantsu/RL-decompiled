/* sub_14170eef0 @ 0x14170eef0
 * 592 bytes, 15 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170ef16 sub_14170e740
 *   0x14170ef26 sub_14170e740
 *   0x14170ef2e sub_14170dfa0
 *   0x14170ef3d sub_141716d90
 *   0x14170ef4c sub_141716d90
 *   0x14170ef5b sub_141716d90
 *   0x14170ef6a sub_141716d90
 *   0x14170ef79 sub_141716d90
 *   0x14170ef88 sub_141716d90
 *   0x14170efa3 sub_14170eb80
 *   0x14170efc8 sub_141716d90
 *   0x14170efeb sub_141716d90
 *   0x14170effe sub_1400060b0
 *   0x14170f00d sub_141716d90
 *   0x14170f0a8 memset (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14170eef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170e120_1; /* likely: accessed elsewhere (types.h) */

struct s_14170eef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[152];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[152];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[160];
    uint64_t f0x300_64;
    uint8_t _pad_0x308[64];
    uint64_t f0x348_64;
    uint8_t _pad_0x350[64];
    uint64_t f0x390_64;
    uint64_t f0x398_64;
    uint64_t f0x3a0_64;
    uint8_t _pad_0x3a8[80];
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[68];
    uint64_t f0x440_64;
    uint64_t f0x448_64;
    uint8_t _pad_0x450[88];
    uint64_t f0x4a8_64;
    uint8_t _pad_0x4b0[8];
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170eef0_0) == 1216, "");

// 0x14170eef0 sub_14170eef0 (592 bytes)
// likely: that there is no result (heuristic)
void sub_14170eef0(struct s_14170eef0_0 *a1, struct s_14170e120_1 *a2, struct s_14170e120_1 *a3)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v13, v14, v15, v16, v17, v18, v19;
    struct s_14170eef0_0 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v20, v21, v22, v23, v24, v25, v26;
    uint8_t local_118[256];

    if (a2 != NULL) {
        sub_14170e740(a1, a2);
    }
    if (a3 != NULL) {
        sub_14170e740(a1, a3);
    }
    sub_14170dfa0(a1);
    sub_141716d90(a1, a1->f0x1b8_64);
    sub_141716d90(a1, a1->f0x448_64);
    sub_141716d90(a1, a1->f0x4b8_64);
    sub_141716d90(a1, a1->f0x4a8_64);
    sub_141716d90(a1, a1->f0x390_64);
    sub_141716d90(a1, a1->f0x398_64);
    if ((a1->f0x3f8_32 & 0x1000) != 0) {
        sub_141716d90(a1, a1->f0x258_64);
    }
    v1 = a1->f0x3f8_32;
    a1->f0x3f8_32 = v1 & 0xffffefff;
    if ((v1 >> 13) & 1) {
        sub_141716d90(a1, a1->f0x300_64);
    }
    v2 = a1->f0x3f8_32;
    a1->f0x3f8_32 = v2 & 0xffffdfff;
    if (((uint8_t)v2 & 8) != 0) {
        sub_141716d90(a1, a1->f0x3a0_64);
    }
    a1->f0x3f8_32 = a1->f0x3f8_32 & 0xfffffff7;
    sub_1400060b0((void *)a1 + 352);
    sub_141716d90(a1, a1->f0x348_64);
    v3 = (uint64_t)local_118;
    v4 = a1;
    v5 = 2;
    for (;;) {
        v6 = *(uint128_u *)((void *)v4 + 16);
        *(uint128_u *)v3 = *(uint128_u *)v4;
        v7 = *(uint128_u *)((void *)v4 + 32);
        *(uint128_u *)(v3 + 16) = v6;
        v8 = *(uint128_u *)((void *)v4 + 48);
        *(uint128_u *)(v3 + 32) = v7;
        v9 = *(uint128_u *)((void *)v4 + 64);
        *(uint128_u *)(v3 + 48) = v8;
        v10 = *(uint128_u *)((void *)v4 + 80);
        *(uint128_u *)(v3 + 64) = v9;
        v11 = *(uint128_u *)((void *)v4 + 96);
        *(uint128_u *)(v3 + 80) = v10;
        v12 = *(uint128_u *)((void *)v4 + 112);
        *(uint128_u *)(v3 + 96) = v11;
        *(uint128_u *)(v3 + 112) = v12;
        v13 = v5 - 1;
        if (v5 != 1) {
            v3 = v3 + 128;
            v4 = (void *)v4 + 128;
            v5 = v13;
        } else {
            break;
        }
    }
    v14 = a1->f0x108_64;
    v15 = a1->f0x110_64;
    v16 = a1->f0x118_64;
    v17 = a1->f0x440_64;
    memset(a1, v13, 1248) /* likely */;
    a1->f0x108_64 = v14;
    a1->f0x110_64 = v15;
    a1->f0x118_64 = v16;
    a1->f0x440_64 = v17;
    v18 = (uint64_t)local_118;
    v19 = 2;
    do {
        v20 = *(uint128_u *)(v18 + 16);
        *(uint128_u *)a1 = *(uint128_u *)v18;
        v21 = *(uint128_u *)(v18 + 32);
        *(uint128_u *)((void *)a1 + 16) = v20;
        v22 = *(uint128_u *)(v18 + 48);
        *(uint128_u *)((void *)a1 + 32) = v21;
        v23 = *(uint128_u *)(v18 + 64);
        *(uint128_u *)((void *)a1 + 48) = v22;
        v24 = *(uint128_u *)(v18 + 80);
        *(uint128_u *)((void *)a1 + 64) = v23;
        v25 = *(uint128_u *)(v18 + 96);
        *(uint128_u *)((void *)a1 + 80) = v24;
        v26 = *(uint128_u *)(v18 + 112);
        *(uint128_u *)((void *)a1 + 96) = v25;
        *(uint128_u *)((void *)a1 + 112) = v26;
        a1 = (void *)a1 + 128;
        v18 = v18 + 128;
        v19 = v19 - 1;
    } while (v19 != 0);
    return;
}
