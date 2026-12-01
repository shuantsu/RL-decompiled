/* sub_1412868b0 @ 0x1412868b0
 * 277 bytes, 3 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412868c0 __chkstk
 *   0x1412868ce sub_140278d80
 *   0x1412868d9 sub_1411f31e0
 *   0x1412868fc sub_14000c760
 *   0x14128690b sub_14127ff30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412868b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14000c76d_0; /* likely: accessed elsewhere (types.h) */

struct s_1412868b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1112];
    uint64_t f0x458_64;
    uint32_t f0x460_32;
    uint8_t _pad_0x464[80];
    uint64_t f0x4b4_64;
    uint32_t f0x4bc_32;
    uint8_t _pad_0x4c0[80];
    uint64_t f0x510_64;
    uint32_t f0x518_32;
    uint8_t _pad_0x51c[4];
    uint64_t f0x520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412868b0_32) == 1320, "");

// 0x1412868b0 sub_1412868b0 (277 bytes)
// likely: the result (heuristic)
int32_t sub_1412868b0(struct s_140278d80_0 *a1, uint64_t a2)
{
    struct s_14000c76d_0 *v1;
    int32_t v2;
    struct s_1412868b0_32 *v3;
    void *v4, *v7, *v9, *v11, *v13;
    uint32_t v5;
    uint128_t v6, v8, v10, v12, v14, v16, v17, v18, v19, v20;
    uint64_t v15, v21;

    __chkstk();
    v1 = (struct s_14000c76d_0 *)sub_140278d80(a1);
    v2 = (uint32_t)sub_1411f31e0(a1);
    if (v2 > 0) {
        sub_14000c760(v1, (uint32_t)v2, a2, /*out rdi*/ &v3);
        v4 = (void *)v3 + 1032;
        sub_14127ff30(v4);
        v5 = v3->f0x460_32;
        v6 = *(uint128_u *)v4;
        v7 = (void *)v3 + 1048;
        v8 = *(uint128_u *)v7;
        v3->f0x520_64 = 0xffffffffffffffff;
        *(uint128_u *)((void *)v3 + 1124) = v6;
        v9 = (void *)v3 + 1064;
        v10 = *(uint128_u *)v9;
        *(uint128_u *)((void *)v3 + 1140) = v8;
        v11 = (void *)v3 + 1080;
        v12 = *(uint128_u *)v11;
        *(uint128_u *)((void *)v3 + 1156) = v10;
        v13 = (void *)v3 + 1096;
        v14 = *(uint128_u *)v13;
        *(uint128_u *)((void *)v3 + 1172) = v12;
        v15 = v3->f0x458_64;
        *(uint128_u *)((void *)v3 + 1188) = v14;
        v16 = *(uint128_u *)v4;
        v3->f0x4b4_64 = v15;
        v17 = *(uint128_u *)v7;
        v3->f0x4bc_32 = v5;
        *(uint128_u *)((void *)v3 + 1216) = v16;
        v18 = *(uint128_u *)v9;
        *(uint128_u *)((void *)v3 + 1232) = v17;
        v19 = *(uint128_u *)v11;
        *(uint128_u *)((void *)v3 + 1248) = v18;
        v20 = *(uint128_u *)v13;
        *(uint128_u *)((void *)v3 + 1264) = v19;
        v21 = v3->f0x458_64;
        *(uint128_u *)((void *)v3 + 1280) = v20;
        v3->f0x510_64 = v21;
        v3->f0x518_32 = v5;
        return 1;
    }
    return 0;
}
