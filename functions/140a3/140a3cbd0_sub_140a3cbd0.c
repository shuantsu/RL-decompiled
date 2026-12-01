/* sub_140a3cbd0 @ 0x140a3cbd0
 * 888 bytes, 19 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3cc1b sub_140a69000
 *   0x140a3cc49 (indirect)
 *   0x140a3cc66 sub_1409c0fc0
 *   0x140a3ccf2 sub_1404ba420
 *   0x140a3cd39 sub_1404bb510
 *   0x140a3cd5c sub_140598e20
 *   0x140a3cd7c sub_140a65230
 *   0x140a3cd9c sub_1409c0660
 *   0x140a3ce25 sub_1405778a0
 *   0x140a3ce76 (indirect)
 *   0x140a3ce85 sub_1405778a0
 *   0x140a3ced0 (indirect)
 *   0x140a3cefa sub_140a38630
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
 *   signature: void sub_140a3cbd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_8, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x54_32, f0x58_8 */

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a3d920_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3cbd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[36];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3cbd0_32) == 120, "");

struct s_140a3cbd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3cbd0_33) == 288, "");

struct s_140a3cbd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[876];
    uint16_t f0x3d4_16;
    uint16_t f0x3d6_16;
    uint16_t f0x3d8_16;
    uint16_t f0x3da_16;
    uint16_t f0x3dc_16;
    uint16_t f0x3de_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3cbd0_34) == 992, "");

struct s_1404bb510_3; /* likely: accessed elsewhere (types.h) */

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

// 0x140a3cbd0 sub_140a3cbd0 (888 bytes)
// likely: that there is no result (heuristic)
void sub_140a3cbd0(struct class_141b90da8 *this, struct s_140a3d920_1 *a2, struct s_1404a1fc0_2 *a3, struct s_140598e20_2 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140a3cbd0_32 *v1;
    struct s_140a3cbd0_33 *v2, *v3, *v7;
    uint32_t v4, v15, v16, v17, v18, v22, v25;
    void *v5, *v10, *v23, *v26;
    uint8_t v6;
    struct s_140a3cbd0_34 *v8, *v9, *v20;
    struct s_1404bb510_3 *v11;
    struct s_140598e20_0 *v12;
    struct s_140574680_0 *v13, *v14;
    uint128_t v19;
    uint16_t v21, v24;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140a3cbd0_32 *)a7;
    v2 = (struct s_140a3cbd0_33 *)this->f0x30_64;
    sub_140a69000((void *)v2 + 836, a2, this->f0x10_64, v2, v1->f0x70_64);
    v3 = (struct s_140a3cbd0_33 *)this->f0x30_64;
    v4 = a5;
    v5 = (void *)v3->f0x118_64;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, v3, a4, v4, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v3 + 328, v3, a3, a4, v4, a2);
    v6 = this->f0x20_8 & 8;
    v7 = (struct s_140a3cbd0_33 *)this->f0x30_64;
    v8 = (struct s_140a3cbd0_34 *)this->f0x48_64;
    *(uint64_u *)local_50 = this->f0x10_64;
    *(uint64_u *)local_40 = this->f0x8_64;
    v9 = v6 == 0 ? v8 : NULL;
    shadow_0 = (uint64_t)v7;
    v10 = (void *)(v9 == NULL ? 0 : (uint64_t)v9 + 320);
    v11 = (struct s_1404bb510_3 *)(v7 == NULL ? 0 : (uint64_t)v7 + 320);
    local_58 = (uint64_t)v11;
    if (v10 != NULL) {
        a7 = *(uint64_u *)((void *)v1 + (v1->f0x48_32 == 0 ? (uint32_t)64 : 32));
        sub_1404ba420(v10, v8, &a7, 1);
        v11 = (struct s_1404bb510_3 *)local_58;
        v7 = (struct s_140a3cbd0_33 *)shadow_0;
    }
    sub_1404bb510((void *)this + 80, a2, a3, v11, v10, v7, v8, *(uint64_u *)local_40, *(uint64_u *)local_50, v1);
    v12 = (struct s_140598e20_0 *)this->f0x38_64;
    if (v12 != NULL) {
        if (this->f0x40_64 != 0) {
            sub_140598e20(v12, a3, a4, v4, a2);
            v13 = (struct s_140574680_0 *)this->f0x40_64;
            sub_140a65230((void *)v13 + 770, a2, this->f0x10_64, v13, v1->f0x70_64);
            v14 = (struct s_140574680_0 *)this->f0x40_64;
            sub_1409c0660((void *)v14 + 280, v14, a3, a4, v4, a2);
        }
    }
    if ((this->f0x58_8 & 1) != 0) {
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
        v20 = (struct s_140a3cbd0_34 *)this->f0x48_64;
        if ((v20->f0x20_8 & 1) == 0) {
            sub_1405778a0(v20);
        }
        v21 = v20->f0x3d8_16;
        v22 = v21 > 15 ? 16 : (uint32_t)v21;
        if (v22 != 0) {
            v23 = *(ptr_u *)&g_1424f43b0;
            VCALL(v23, 134)(v23, v20->f0x60_64, v20->f0x3d4_16, v20->f0x3d6_16, v22, local_40, 0xffffffff) /* likely */;
        }
        if ((v20->f0x20_8 & 1) == 0) {
            sub_1405778a0(v20);
        }
        v24 = v20->f0x3de_16;
        v25 = v24 > 15 ? 16 : (uint32_t)v24;
        if (v25 != 0) {
            v26 = *(ptr_u *)&g_1424f43b0;
            VCALL(v26, 134)(v26, v20->f0x60_64, v20->f0x3da_16, v20->f0x3dc_16, v25, local_50, 0xffffffff) /* likely */;
        }
    }
    sub_140a38630(this->f0x48_64, a3, a4, v4, a2, a6, this->f0x54_32) /* likely */;
    a7 = (uint64_t)&a7;
    sub_140a3d920(this, a2, a3, a4, v4, a6); return;
}
