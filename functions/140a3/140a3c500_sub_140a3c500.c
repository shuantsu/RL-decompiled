/* sub_140a3c500 @ 0x140a3c500
 * 909 bytes, 19 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3c54e sub_140a69000
 *   0x140a3c57c (indirect)
 *   0x140a3c599 sub_1409c0fc0
 *   0x140a3c60a sub_1409583f0
 *   0x140a3c626 sub_140a38510
 *   0x140a3c67b sub_14057df40
 *   0x140a3c69e sub_140598e20
 *   0x140a3c6c1 sub_140a65230
 *   0x140a3c6e1 sub_1409c0660
 *   0x140a3c76a sub_1405778a0
 *   0x140a3c7bb (indirect)
 *   0x140a3c7ca sub_1405778a0
 *   0x140a3c815 (indirect)
 *   0x140a3c83f sub_140a387e0
 * tail calls:
 *   sub_140a3d920
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140a3c500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_8, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x60_64, f0x68_32, f0x6c_8 */

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14057df40_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3c500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1409583f0_1 * */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3c500_32) == 136, "");

struct s_140a3c500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3c500_33) == 288, "");

struct s_1409583f0_2; /* likely: accessed elsewhere (types.h) */

struct s_1409583f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409583f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a38510_0; /* likely: accessed elsewhere (types.h) */

struct s_140a38510_1; /* likely: accessed elsewhere (types.h) */

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a3c500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[948];
    uint16_t f0x41c_16;
    uint16_t f0x41e_16;
    uint16_t f0x420_16;
    uint16_t f0x422_16;
    uint16_t f0x424_16;
    uint16_t f0x426_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3c500_34) == 1064, "");

// 0x140a3c500 sub_140a3c500 (909 bytes)
// likely: that there is no result (heuristic)
void sub_140a3c500(struct class_141b90da8 *this, struct s_14057df40_1 *a2, struct s_1404a1fc0_2 *a3, struct s_140598e20_2 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140a3c500_32 *v1;
    struct s_140a3c500_33 *v2, *v3;
    uint32_t v4, v18, v19, v20, v21, v25, v28;
    void *v5, *v14, *v26, *v29;
    uint64_t v6, v8, v10;
    uint8_t v7;
    struct s_1409583f0_2 *v9;
    struct s_1409583f0_1 *v11;
    struct s_1409583f0_0 *v12;
    struct s_140a38510_0 *v13;
    struct s_140598e20_0 *v15;
    struct s_140574680_0 *v16, *v17;
    uint128_t v22;
    struct s_140a3c500_34 *v23;
    uint16_t v24, v27;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140a3c500_32 *)a7;
    v2 = (struct s_140a3c500_33 *)this->f0x30_64;
    sub_140a69000((void *)v2 + 844, a2, this->f0x10_64, v2, v1->f0x80_64);
    v3 = (struct s_140a3c500_33 *)this->f0x30_64;
    v4 = a5;
    v5 = (void *)v3->f0x118_64;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, v3, a4, v4, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v3 + 336, v3, a3, a4, v4, a2);
    v6 = this->f0x30_64;
    v7 = this->f0x20_8 & 8;
    v8 = this->f0x48_64;
    v9 = (struct s_1409583f0_2 *)this->f0x60_64;
    local_58 = this->f0x10_64;
    v10 = v7 == 0 ? v8 : 0;
    *(uint64_u *)local_48 = v8;
    a7 = v6;
    *(uint64_u *)local_38 = v10 == 0 ? 0 : v10 + 320;
    v11 = (struct s_1409583f0_1 *)v1->f0x68_64;
    shadow_0 = v6 == 0 ? 0 : v6 + 320;
    v12 = (struct s_1409583f0_0 *)this->f0x8_64;
    local_50 = (uint64_t)v12;
    sub_1409583f0(v12, v11, v9);
    v13 = (struct s_140a38510_0 *)shadow_0;
    sub_140a38510(v13, a7, (void *)v1 + 16);
    if (v13 == NULL) {
        v14 = NULL;
    } else {
        v14 = (void *)v13 + 6;
    }
    sub_14057df40((void *)this + 80, a2, a3, v14, *(uint64_u *)local_38, a7, *(uint64_u *)local_48, local_50, local_58, v1);
    v15 = (struct s_140598e20_0 *)this->f0x38_64;
    if (v15 != NULL) {
        if (this->f0x40_64 != 0) {
            sub_140598e20(v15, a3, a4, v4, a2);
            v16 = (struct s_140574680_0 *)this->f0x40_64;
            sub_140a65230((void *)v16 + 770, a2, this->f0x10_64, v16, v1->f0x80_64);
            v17 = (struct s_140574680_0 *)this->f0x40_64;
            sub_1409c0660((void *)v17 + 280, v17, a3, a4, v4, a2);
        }
    }
    if ((this->f0x6c_8 & 1) != 0) {
        v18 = *(uint32_u *)&g_1422b1540;
        v19 = *(uint32_u *)&g_1422b1544;
        v20 = *(uint32_u *)&g_1422b1548;
        v21 = *(uint32_u *)&g_1422b154c;
        *(uint32_u *)local_38 = v18;
        *(uint32_u *)&local_38[4] = v19;
        *(uint32_u *)&local_38[8] = v20;
        *(uint32_u *)&local_38[12] = v21;
        *(uint32_u *)local_48 = v18;
        *(uint32_u *)&local_48[4] = v19;
        *(uint32_u *)&local_48[8] = v20;
        *(uint32_u *)&local_48[12] = v21;
        if (a3 != NULL) {
            v22 = *(uint128_u *)((void *)a3 + 224);
            *(uint128_u *)local_38 = *(uint128_u *)((void *)a3 + 208);
            *(uint128_u *)local_48 = v22;
        }
        v23 = (struct s_140a3c500_34 *)this->f0x48_64;
        if ((v23->f0x20_8 & 1) == 0) {
            sub_1405778a0(v23);
        }
        v24 = v23->f0x420_16;
        v25 = v24 > 15 ? 16 : (uint32_t)v24;
        if (v25 != 0) {
            v26 = *(ptr_u *)&g_1424f43b0;
            VCALL(v26, 134)(v26, v23->f0x60_64, v23->f0x41c_16, v23->f0x41e_16, v25, local_38, 0xffffffff) /* likely */;
        }
        if ((v23->f0x20_8 & 1) == 0) {
            sub_1405778a0(v23);
        }
        v27 = v23->f0x426_16;
        v28 = v27 > 15 ? 16 : (uint32_t)v27;
        if (v28 != 0) {
            v29 = *(ptr_u *)&g_1424f43b0;
            VCALL(v29, 134)(v29, v23->f0x60_64, v23->f0x422_16, v23->f0x424_16, v28, local_48, 0xffffffff) /* likely */;
        }
    }
    sub_140a387e0(this->f0x48_64, a3, a4, v4, a2, a6, this->f0x68_32) /* likely */;
    a7 = (uint64_t)&a7;
    sub_140a3d920(this, a2, a3, a4, v4, a6); return;
}
