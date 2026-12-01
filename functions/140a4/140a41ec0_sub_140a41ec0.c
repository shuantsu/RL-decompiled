/* sub_140a41ec0 @ 0x140a41ec0
 * 867 bytes, 35 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a41ee6 sub_140a422b0
 *   0x140a41ef4 sub_1405778a0
 *   0x140a41f45 (indirect)
 *   0x140a41f58 sub_1405778a0
 *   0x140a41f72 sub_140580dc0
 *   0x140a41f96 sub_1405778a0
 *   0x140a41fef (indirect)
 *   0x140a41ffd sub_1405778a0
 *   0x140a42055 (indirect)
 *   0x140a42064 sub_1405778a0
 *   0x140a420b3 (indirect)
 *   0x140a420ce sub_1405778a0
 *   0x140a420e1 sub_140580dc0
 *   0x140a420fa sub_1405778a0
 *   0x140a4214b (indirect)
 *   0x140a4215c sub_1405778a0
 *   0x140a421a9 (indirect)
 *   0x140a421b7 sub_1405778a0
 *   0x140a42204 (indirect)
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a41ec0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48 (unused), i64 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a41ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[216];
    uint16_t f0x140_16;
    uint16_t f0x142_16;
    uint16_t f0x144_16;
    uint8_t _pad_0x146[6];
    uint16_t f0x14c_16;
    uint16_t f0x14e_16;
    uint16_t f0x150_16;
    uint16_t f0x152_16;
    uint16_t f0x154_16;
    uint16_t f0x156_16;
    uint16_t f0x158_16;
    uint16_t f0x15a_16;
    uint16_t f0x15c_16;
    uint8_t _pad_0x15e[6];
    uint16_t f0x164_16;
    uint16_t f0x166_16;
    uint16_t f0x168_16;
    uint16_t f0x16a_16;
    uint16_t f0x16c_16;
    uint16_t f0x16e_16;
    uint16_t f0x170_16;
    uint16_t f0x172_16;
    uint16_t f0x174_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a41ec0_0) == 374, "");

struct s_140a42330_1; /* likely: accessed elsewhere (types.h) */

// 0x140a41ec0 sub_140a41ec0 (867 bytes)
// likely: that there is no result (heuristic)
void sub_140a41ec0(struct s_140a41ec0_0 *a1, struct s_140a42330_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    uint16_t v1, v5, v8, v11, v16, v19, v22;
    uint32_t v2, v4, v6, v9, v12, v15, v17, v20, v23;
    void *v3, *v7, *v10, *v13, *v14, *v18, *v21, *v24;

    sub_140a422b0(a1, a2, a3, a4, a11);
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v1 = a1->f0x144_16;
    v2 = v1 > 3 ? 4 : (uint32_t)v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 134)(v3, a1->f0x60_64, a1->f0x140_16, a1->f0x142_16, v2, &a5, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v4 = a6;
    sub_140580dc0(a1->f0x60_64, (void *)a1 + 326, v4);
    if (v4 != 0) {
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        v5 = a1->f0x150_16;
        v6 = v5 > 7 ? 8 : (uint32_t)v5;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 134)(v7, a1->f0x60_64, a1->f0x14c_16, a1->f0x14e_16, v6, a7, 0xffffffff) /* likely */;
        }
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        v8 = a1->f0x156_16;
        v9 = v8 > 15 ? 16 : (uint32_t)v8;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 134)(v10, a1->f0x60_64, a1->f0x152_16, a1->f0x154_16, v9, a8, 0xffffffff) /* likely */;
        }
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        v11 = a1->f0x15c_16;
        v12 = v11 > 3 ? 4 : (uint32_t)v11;
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_1424f43b0;
            VCALL(v13, 134)(v13, a1->f0x60_64, a1->f0x158_16, a1->f0x15a_16, v12, &a9, 0xffffffff) /* likely */;
        }
    }
    v14 = (void *)a10;
    v15 = *(uint32_u *)v14 & 1;
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    sub_140580dc0(a1->f0x60_64, (void *)a1 + 350, v15);
    if ((*(uint8_t *)v14 & 1) == 0) {
        return;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v16 = a1->f0x168_16;
    v17 = v16 > 15 ? 16 : (uint32_t)v16;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 134)(v18, a1->f0x60_64, a1->f0x164_16, a1->f0x166_16, v17, v14 + 4, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v19 = a1->f0x16e_16;
    v20 = v19 > 7 ? 8 : (uint32_t)v19;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 134)(v21, a1->f0x60_64, a1->f0x16a_16, a1->f0x16c_16, v20, v14 + 20, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v22 = a1->f0x174_16;
    v23 = v22 > 7 ? 8 : (uint32_t)v22;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 134)(v24, a1->f0x60_64, a1->f0x170_16, a1->f0x172_16, v23, v14 + 28, 0xffffffff) /* likely */;
    }
    return;
}
