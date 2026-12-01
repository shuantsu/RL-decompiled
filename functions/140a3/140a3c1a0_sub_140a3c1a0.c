/* sub_140a3c1a0 @ 0x140a3c1a0
 * 850 bytes, 21 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3c1f4 (indirect)
 *   0x140a3c211 sub_1409c0fc0
 *   0x140a3c29f sub_1404badb0
 *   0x140a3c303 sub_140a38ba0
 *   0x140a3c326 sub_140598e20
 *   0x140a3c346 sub_1409c0660
 *   0x140a3c3cf sub_1405778a0
 *   0x140a3c420 (indirect)
 *   0x140a3c42f sub_1405778a0
 *   0x140a3c47a (indirect)
 *   0x140a3c4a4 sub_140a38990
 * tail calls:
 *   sub_140a3d920
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a3c1a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a3c1a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint64_t f0x30_64; /* struct s_140a3c1a0_32 * */
    uint64_t f0x38_64; /* struct s_140598e20_0 * */
    uint64_t f0x40_64; /* struct s_140574680_0 * */
    uint64_t f0x48_64; /* struct s_140a3c1a0_33 * */
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3c1a0_0) == 101, "");

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14057df40_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3c1a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3c1a0_32) == 288, "");

struct s_140a38ba0_3; /* likely: accessed elsewhere (types.h) */

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a3c1a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[972];
    uint16_t f0x434_16;
    uint16_t f0x436_16;
    uint16_t f0x438_16;
    uint16_t f0x43a_16;
    uint16_t f0x43c_16;
    uint16_t f0x43e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3c1a0_33) == 1088, "");

// 0x140a3c1a0 sub_140a3c1a0 (850 bytes)
// likely: that there is no result (heuristic)
void sub_140a3c1a0(struct s_140a3c1a0_0 *a1, struct s_14057df40_1 *a2, struct s_1404a1fc0_2 *a3, struct s_140598e20_2 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140a3c1a0_32 *v1, *v4;
    uint32_t v2, v15, v16, v17, v18, v22, v25;
    void *v3, *v10, *v23, *v26;
    uint64_t v5, v6, v7, v8, v9, v11;
    struct s_140a38ba0_3 *v12;
    struct s_140598e20_0 *v13;
    struct s_140574680_0 *v14;
    uint128_t v19;
    struct s_140a3c1a0_33 *v20;
    uint16_t v21, v24;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140a3c1a0_32 *)a1->f0x30_64;
    v2 = a5;
    v3 = (void *)v1->f0x118_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, v1, a4, v2, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v1 + 344, v1, a3, a4, v2, a2);
    v4 = (struct s_140a3c1a0_32 *)a1->f0x30_64;
    v5 = a1->f0x48_64;
    v6 = a1->f0x8_64;
    v7 = a1->f0x10_64;
    v8 = (a1->f0x20_8 & 8) == 0 ? v5 : 0;
    *(uint64_u *)local_50 = v5;
    *(ptr_u *)local_40 = v4;
    local_58 = v6;
    shadow_0 = v7;
    v9 = v8 == 0 ? 0 : v8 + 320;
    v10 = (void *)(v4 == NULL ? 0 : (uint64_t)v4 + 320);
    sub_1404badb0(__noarg, a2, a3, v10, v9, v4, v5, v6, v7, a7 + 64);
    if (v9 != 0) {
        v11 = v9 + 12;
    } else {
        v11 = 0;
    }
    if (v10 == NULL) {
        v12 = NULL;
    } else {
        v12 = v10 + 6;
    }
    sub_140a38ba0((void *)a1 + 80, a2, a3, v12, v11, *(uint64_u *)local_40, *(uint64_u *)local_50, local_58, shadow_0, a7);
    v13 = (struct s_140598e20_0 *)a1->f0x38_64;
    if (v13 != NULL) {
        if (a1->f0x40_64 != 0) {
            sub_140598e20(v13, a3, a4, v2, a2);
            v14 = (struct s_140574680_0 *)a1->f0x40_64;
            sub_1409c0660((void *)v14 + 280, v14, a3, a4, v2, a2);
        }
    }
    if ((a1->f0x64_8 & 1) != 0) {
        v15 = *(uint32_u *)&g_1422b1540;
        v16 = *(uint32_u *)&g_1422b1544;
        v17 = *(uint32_u *)&g_1422b1548;
        v18 = *(uint32_u *)&g_1422b154c;
        *(uint32_u *)local_40 = v15;
        *(uint32_u *)&local_40[4] = v16;
        *(uint32_u *)&local_40[8] = v17;
        *(uint32_u *)&local_40[12] = v18;
        *(uint32_u *)local_50 = v15;
        *(uint32_u *)&local_50[4] = v16;
        *(uint32_u *)&local_50[8] = v17;
        *(uint32_u *)&local_50[12] = v18;
        if (a3 != NULL) {
            v19 = *(uint128_u *)((void *)a3 + 224);
            *(uint128_u *)local_40 = *(uint128_u *)((void *)a3 + 208);
            *(uint128_u *)local_50 = v19;
        }
        v20 = (struct s_140a3c1a0_33 *)a1->f0x48_64;
        if ((v20->f0x20_8 & 1) == 0) {
            sub_1405778a0(v20);
        }
        v21 = v20->f0x438_16;
        v22 = v21 > 15 ? 16 : (uint32_t)v21;
        if (v22 != 0) {
            v23 = *(ptr_u *)&g_1424f43b0;
            VCALL(v23, 134)(v23, v20->f0x60_64, v20->f0x434_16, v20->f0x436_16, v22, local_40, 0xffffffff) /* likely */;
        }
        if ((v20->f0x20_8 & 1) == 0) {
            sub_1405778a0(v20);
        }
        v24 = v20->f0x43e_16;
        v25 = v24 > 15 ? 16 : (uint32_t)v24;
        if (v25 != 0) {
            v26 = *(ptr_u *)&g_1424f43b0;
            VCALL(v26, 134)(v26, v20->f0x60_64, v20->f0x43a_16, v20->f0x43c_16, v25, local_50, 0xffffffff) /* likely */;
        }
    }
    sub_140a38990(a1->f0x48_64, a3, a4, v2, a2, a6, a1->f0x60_32) /* likely */;
    a7 = (uint64_t)&a7;
    sub_140a3d920(a1, a2, a3, a4, v2, a6); return;
}
