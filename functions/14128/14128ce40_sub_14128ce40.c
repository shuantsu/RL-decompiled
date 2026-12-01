/* sub_14128ce40 @ 0x14128ce40
 * 289 bytes, 4 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128ce55 __chkstk
 *   0x14128ce66 sub_140278d80
 *   0x14128ce71 sub_1411f31e0
 *   0x14128ce85 sub_1400596c0
 *   0x14128ce8c sub_140059650
 *   0x14128ce9d sub_141280ac0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14128ce40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_1400596c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14128ce40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128ce40_32) == 592, "");

// 0x14128ce40 sub_14128ce40 (289 bytes)
// likely: the result (heuristic)
int32_t sub_14128ce40(struct s_140278d80_0 *a1, struct s_1400596c0_0 *a2, uint64_t a3, uint32_t a4)
{
    struct s_14128ce40_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v5, *v7, *v9, *v11, *v13, *v15;
    uint128_t v6, v8, v10, v12, v14, v16, v17, v18, v19, v20, v21, v22;

    __chkstk();
    v1 = (struct s_14128ce40_32 *)sub_140278d80(a1);
    v2 = (uint32_t)sub_1411f31e0(a1) << 3;
    if (a4 == 0) {
        v3 = sub_140059650(a2, v2, v1);
    } else {
        v3 = sub_1400596c0(a2, v2, v1);
    }
    v4 = (void *)v1 + 244;
    sub_141280ac0(v4);
    v5 = (void *)v1 + 260;
    v6 = *(uint128_u *)v5;
    *(uint128_u *)((void *)v1 + 356) = *(uint128_u *)v4;
    v1->f0x248_64 = 0xffffffffffffffff;
    v7 = (void *)v1 + 276;
    v8 = *(uint128_u *)v7;
    *(uint128_u *)((void *)v1 + 372) = v6;
    v9 = (void *)v1 + 292;
    v10 = *(uint128_u *)v9;
    *(uint128_u *)((void *)v1 + 388) = v8;
    v11 = (void *)v1 + 308;
    v12 = *(uint128_u *)v11;
    *(uint128_u *)((void *)v1 + 404) = v10;
    v13 = (void *)v1 + 324;
    v14 = *(uint128_u *)v13;
    *(uint128_u *)((void *)v1 + 420) = v12;
    v15 = (void *)v1 + 340;
    v16 = *(uint128_u *)v15;
    *(uint128_u *)((void *)v1 + 436) = v14;
    v17 = *(uint128_u *)v5;
    *(uint128_u *)((void *)v1 + 452) = v16;
    *(uint128_u *)((void *)v1 + 468) = *(uint128_u *)v4;
    v18 = *(uint128_u *)v7;
    *(uint128_u *)((void *)v1 + 484) = v17;
    v19 = *(uint128_u *)v9;
    *(uint128_u *)((void *)v1 + 500) = v18;
    v20 = *(uint128_u *)v11;
    *(uint128_u *)((void *)v1 + 516) = v19;
    v21 = *(uint128_u *)v13;
    *(uint128_u *)((void *)v1 + 532) = v20;
    v22 = *(uint128_u *)v15;
    *(uint128_u *)((void *)v1 + 548) = v21;
    *(uint128_u *)((void *)v1 + 564) = v22;
    return ~(uint32_t)v3 >> 31;
}
