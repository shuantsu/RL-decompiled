/* sub_140a3be00 @ 0x140a3be00
 * 928 bytes, 22 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3be4e sub_140a69000
 *   0x140a3be7c (indirect)
 *   0x140a3be99 sub_1409c0fc0
 *   0x140a3bf27 sub_1404badb0
 *   0x140a3bf8e sub_140a38ba0
 *   0x140a3bfb1 sub_140598e20
 *   0x140a3bfd4 sub_140a65230
 *   0x140a3bff4 sub_1409c0660
 *   0x140a3c07d sub_1405778a0
 *   0x140a3c0ce (indirect)
 *   0x140a3c0dd sub_1405778a0
 *   0x140a3c128 (indirect)
 *   0x140a3c152 sub_140a38990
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
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140a3be00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_8, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x60_32, f0x64_8 */

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14057df40_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3be00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3be00_32) == 184, "");

struct s_140a3be00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3be00_33) == 288, "");

struct s_140a38ba0_3; /* likely: accessed elsewhere (types.h) */

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a3be00_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a3be00_34) == 1088, "");

// 0x140a3be00 sub_140a3be00 (928 bytes)
// likely: that there is no result (heuristic)
void sub_140a3be00(struct class_141b90da8 *this, struct s_14057df40_1 *a2, struct s_1404a1fc0_2 *a3, struct s_140598e20_2 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140a3be00_32 *v1;
    struct s_140a3be00_33 *v2, *v3, *v6;
    uint32_t v4, v19, v20, v21, v22, v26, v29;
    void *v5, *v12, *v27, *v30;
    uint64_t v7, v8, v9, v10, v11, v13, v14;
    struct s_140a38ba0_3 *v15;
    struct s_140598e20_0 *v16;
    struct s_140574680_0 *v17, *v18;
    uint128_t v23;
    struct s_140a3be00_34 *v24;
    uint16_t v25, v28;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140a3be00_32 *)a7;
    v2 = (struct s_140a3be00_33 *)this->f0x30_64;
    sub_140a69000((void *)v2 + 852, a2, this->f0x10_64, v2, v1->f0xb0_64);
    v3 = (struct s_140a3be00_33 *)this->f0x30_64;
    v4 = a5;
    v5 = (void *)v3->f0x118_64;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, v3, a4, v4, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v3 + 344, v3, a3, a4, v4, a2);
    v6 = (struct s_140a3be00_33 *)this->f0x30_64;
    v7 = this->f0x48_64;
    v8 = this->f0x10_64;
    v9 = this->f0x8_64;
    v10 = (this->f0x20_8 & 8) == 0 ? v7 : 0;
    *(uint64_u *)local_50 = v7;
    *(ptr_u *)local_40 = v6;
    local_58 = v9;
    shadow_0 = v8;
    v11 = v10 == 0 ? 0 : v10 + 320;
    v12 = (void *)(v6 == NULL ? 0 : (uint64_t)v6 + 320);
    a7 = v11;
    sub_1404badb0(__noarg, a2, a3, v12, v11, v6, v7, v9, v8, (void *)v1 + 64);
    v13 = a7;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = v13 + 12;
    }
    if (v12 == NULL) {
        v15 = NULL;
    } else {
        v15 = v12 + 6;
    }
    sub_140a38ba0((void *)this + 80, a2, a3, v15, v14, *(uint64_u *)local_40, *(uint64_u *)local_50, local_58, shadow_0, v1);
    v16 = (struct s_140598e20_0 *)this->f0x38_64;
    if (v16 != NULL) {
        if (this->f0x40_64 != 0) {
            sub_140598e20(v16, a3, a4, v4, a2);
            v17 = (struct s_140574680_0 *)this->f0x40_64;
            sub_140a65230((void *)v17 + 770, a2, this->f0x10_64, v17, v1->f0xb0_64);
            v18 = (struct s_140574680_0 *)this->f0x40_64;
            sub_1409c0660((void *)v18 + 280, v18, a3, a4, v4, a2);
        }
    }
    if ((this->f0x64_8 & 1) != 0) {
        v19 = *(uint32_u *)&g_1422b1540;
        v20 = *(uint32_u *)&g_1422b1544;
        v21 = *(uint32_u *)&g_1422b1548;
        v22 = *(uint32_u *)&g_1422b154c;
        *(uint32_u *)local_40 = v19;
        *(uint32_u *)&local_40[4] = v20;
        *(uint32_u *)&local_40[8] = v21;
        *(uint32_u *)&local_40[12] = v22;
        *(uint32_u *)local_50 = v19;
        *(uint32_u *)&local_50[4] = v20;
        *(uint32_u *)&local_50[8] = v21;
        *(uint32_u *)&local_50[12] = v22;
        if (a3 != NULL) {
            v23 = *(uint128_u *)((void *)a3 + 224);
            *(uint128_u *)local_40 = *(uint128_u *)((void *)a3 + 208);
            *(uint128_u *)local_50 = v23;
        }
        v24 = (struct s_140a3be00_34 *)this->f0x48_64;
        if ((v24->f0x20_8 & 1) == 0) {
            sub_1405778a0(v24);
        }
        v25 = v24->f0x438_16;
        v26 = v25 > 15 ? 16 : (uint32_t)v25;
        if (v26 != 0) {
            v27 = *(ptr_u *)&g_1424f43b0;
            VCALL(v27, 134)(v27, v24->f0x60_64, v24->f0x434_16, v24->f0x436_16, v26, local_40, 0xffffffff) /* likely */;
        }
        if ((v24->f0x20_8 & 1) == 0) {
            sub_1405778a0(v24);
        }
        v28 = v24->f0x43e_16;
        v29 = v28 > 15 ? 16 : (uint32_t)v28;
        if (v29 != 0) {
            v30 = *(ptr_u *)&g_1424f43b0;
            VCALL(v30, 134)(v30, v24->f0x60_64, v24->f0x43a_16, v24->f0x43c_16, v29, local_50, 0xffffffff) /* likely */;
        }
    }
    sub_140a38990(this->f0x48_64, a3, a4, v4, a2, a6, this->f0x60_32) /* likely */;
    a7 = (uint64_t)&a7;
    sub_140a3d920(this, a2, a3, a4, v4, a6); return;
}
