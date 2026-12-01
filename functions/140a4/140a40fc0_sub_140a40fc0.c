/* sub_140a40fc0 @ 0x140a40fc0
 * 713 bytes, 28 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a40ff4 sub_140a9d7d0
 *   0x140a41002 sub_1405778a0
 *   0x140a4105a (indirect)
 *   0x140a4106d sub_1405778a0
 *   0x140a410c5 (indirect)
 *   0x140a410dc sub_1405778a0
 *   0x140a4112e (indirect)
 *   0x140a4113d sub_1405778a0
 *   0x140a41189 (indirect)
 *   0x140a411bd sub_1405778a0
 *   0x140a41206 (indirect)
 *   0x140a41220 sub_1405778a0
 *   0x140a4126c (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a40fc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a40fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[224];
    uint16_t f0x148_16;
    uint16_t f0x14a_16;
    uint16_t f0x14c_16;
    uint16_t f0x14e_16;
    uint16_t f0x150_16;
    uint16_t f0x152_16;
    uint16_t f0x154_16;
    uint16_t f0x156_16;
    uint16_t f0x158_16;
    uint16_t f0x15a_16;
    uint16_t f0x15c_16;
    uint16_t f0x15e_16;
    uint16_t f0x160_16;
    uint16_t f0x162_16;
    uint16_t f0x164_16;
    uint16_t f0x166_16;
    uint16_t f0x168_16;
    uint16_t f0x16a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a40fc0_0) == 364, "");

struct s_140a9da90_1; /* likely: accessed elsewhere (types.h) */

// 0x140a40fc0 sub_140a40fc0 (713 bytes)
// likely: that there is no result (heuristic)
void sub_140a40fc0(struct s_140a40fc0_0 *a1, struct s_140a9da90_1 *a2, int32_t a3)
{
    uint16_t v1, v4, v7, v10, v16, v20;
    uint32_t v2, v5, v8, v11, v17, v21;
    void *v3, *v6, *v9, *v12, *v13, *v14, *v15, *v18, *v22;
    uint8_t v19;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    sub_140a9d7d0((void *)a1 + 280, a2, a1, 0, 0);
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v1 = a1->f0x158_16;
    v2 = v1 > 63 ? 64 : (uint32_t)v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 134)(v3, a1->f0x60_64, a1->f0x154_16, a1->f0x156_16, v2, (void *)a2 + 4704, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v4 = a1->f0x14c_16;
    v5 = v4 > 15 ? 16 : (uint32_t)v4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 134)(v6, a1->f0x60_64, a1->f0x148_16, a1->f0x14a_16, v5, (void *)a2 + 4672, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v7 = a1->f0x152_16;
    v8 = v7 > 15 ? 16 : (uint32_t)v7;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 134)(v9, a1->f0x60_64, a1->f0x14e_16, a1->f0x150_16, v8, (void *)a2 + 4688, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v10 = a1->f0x15e_16;
    v11 = v10 > 15 ? 16 : (uint32_t)v10;
    v12 = (void *)a2 + 4768;
    if (v11 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 134)(v13, a1->f0x60_64, a1->f0x15a_16, a1->f0x15c_16, v11, v12, 0xffffffff) /* likely */;
    }
    v14 = v12 + ((int64_t)a3 << 2);
    v15 = (void *)a2 + 4772;
    while (v15 != v14) {
        v12 = *(float_u *)v12 > *(float_u *)v15 ? v15 : v12;
        v15 = v15 + 4;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v16 = a1->f0x164_16;
    v17 = v16 > 3 ? 4 : (uint32_t)v16;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 134)(v18, a1->f0x60_64, a1->f0x160_16, a1->f0x162_16, v17, v12, 0xffffffff) /* likely */;
    }
    v19 = a1->f0x20_8 & 1;
    shadow_2 = 0x3f800000;
    if (v19 == 0) {
        sub_1405778a0(a1);
    }
    v20 = a1->f0x16a_16;
    v21 = v20 > 3 ? 4 : (uint32_t)v20;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 134)(v22, a1->f0x60_64, a1->f0x166_16, a1->f0x168_16, v21, &shadow_2, 0xffffffff) /* likely */;
    }
    return;
}
