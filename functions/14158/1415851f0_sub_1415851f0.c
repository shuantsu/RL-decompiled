/* sub_1415851f0 @ 0x1415851f0
 * 465 bytes, 20 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141585230 NaN
 *   0x141585238 NaN
 *   0x141585241 NaN
 *   0x14158524a NaN
 *   0x141585253 NaN
 *   0x14158525b NaN
 *   0x141585283 sub_1416257c0
 *   0x1415852a7 sub_1416257c0
 *   0x1415852cc sub_1416257c0
 *   0x1415852f1 sub_1416257c0
 *   0x141585319 sub_1416257c0
 *   0x141585340 sub_1416257c0
 *   0x141585385 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142532000 g_142532000 read 8
 *   0x142532008 g_142532008 read 4
 * interface:
 *   signature: void sub_1415851f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415851f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415851f0_2) == 24, "");

struct s_1415851f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415851f0_1) == 177, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415851f0 sub_1415851f0 (465 bytes)
// likely: that there is no result (heuristic)
void sub_1415851f0(uint64_t a1, struct s_1415851f0_1 *a2, struct s_1415851f0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v15, v18, v20;
    uint128_t v2, v3, v4, v5, v6, v7, v16, v17, v19;
    struct s_1416257e0_0 *v8;
    uint32_t v9;
    uint8_t v10, v11, v12, v13, v14;
    uint128_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint64_t local_60;

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    NaN(/*out xmm0*/ &v3);
    NaN(/*out xmm0*/ &v4);
    NaN(/*out xmm0*/ &v5);
    NaN(/*out xmm0*/ &v6);
    NaN(/*out xmm0*/ &v7);
    v8 = (struct s_1416257e0_0 *)a6;
    local_90 = a4;
    v9 = a5;
    local_88 = v7;
    local_98 = (uint64_t)a2;
    if (v9 != 0) {
        sub_1416257c0(v8, &a5, &local_88);
    }
    v10 = a2->f0xb0_8;
    local_80 = v6;
    if (v10 == 0 && v9 >= 2) {
        sub_1416257c0((void *)v8 + 32, &a5, &local_80);
    }
    v11 = a2->f0xb0_8;
    local_78 = v5;
    if (v11 == 0 && v9 >= 3) {
        sub_1416257c0((void *)v8 + 64, &a5, &local_78);
    }
    v12 = a2->f0xb0_8;
    *(uint64_u *)local_70 = v4;
    if (v12 == 0 && v9 >= 4) {
        sub_1416257c0((void *)v8 + 96, &a5, local_70);
    }
    v13 = a2->f0xb0_8;
    *(uint64_u *)&local_70[8] = v3;
    if (v13 == 0 && v9 >= 5) {
        sub_1416257c0((void *)v8 + 128, &a5, &local_70[8]);
    }
    v14 = a2->f0xb0_8;
    local_60 = v2;
    if (v14 != 0) {
        return;
    }
    if (v9 < 6) {
        v15 = v2;
    } else {
        sub_1416257c0((void *)v8 + 160, &a5, &local_60);
        v15 = local_60;
    }
    if (a2->f0xb0_8 == 0) {
        v16 = *(uint128_u *)local_70;
        v17 = local_80;
        v18 = *(int32_u *)&g_142532008 + v1;
        v19 = local_88;
        v20 = local_90;
        local_a0 = v15;
        local_b0 = v16;
        ((fn_t)*(uint64_u *)&g_142532000)(v18, v20, v19, v17, local_78) /* likely */;
    }
    return;
}
