/* sub_140a39aa0 @ 0x140a39aa0
 * 731 bytes, 19 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a39ae4 sub_140a69000
 *   0x140a39b12 (indirect)
 *   0x140a39b2f sub_1409c0fc0
 *   0x140a39b46 sub_140958370
 *   0x140a39b61 sub_140a38510
 *   0x140a39b84 sub_140598e20
 *   0x140a39ba4 sub_140a65230
 *   0x140a39bc4 sub_1409c0660
 *   0x140a39c5d sub_1405778a0
 *   0x140a39cae (indirect)
 *   0x140a39cbd sub_1405778a0
 *   0x140a39d10 (indirect)
 *   0x140a39d3a sub_140a386c0
 * tail calls:
 *   sub_140a3d920
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140a39aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x54_32, f0x58_8 */

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a3d920_1; /* likely: accessed elsewhere (types.h) */

struct s_140a39aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140958370_1 * */
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a39aa0_32) == 120, "");

struct s_140a39aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a39aa0_33) == 288, "");

struct s_140958370_1; /* likely: accessed elsewhere (types.h) */

struct s_140958370_0; /* likely: accessed elsewhere (types.h) */

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a39aa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[860];
    uint16_t f0x3c4_16;
    uint16_t f0x3c6_16;
    uint16_t f0x3c8_16;
    uint16_t f0x3ca_16;
    uint16_t f0x3cc_16;
    uint16_t f0x3ce_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a39aa0_34) == 976, "");

// 0x140a39aa0 sub_140a39aa0 (731 bytes)
// likely: that there is no result (heuristic)
void sub_140a39aa0(struct class_141b90da8 *this, struct s_140a3d920_1 *a2, struct s_1404a1fc0_2 *a3, struct s_140598e20_2 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140a39aa0_32 *v1;
    struct s_140a39aa0_33 *v2, *v3, *v6;
    uint32_t v4, v10, v11, v12, v13, v17, v20;
    void *v5, *v18, *v21;
    struct s_140598e20_0 *v7;
    struct s_140574680_0 *v8, *v9;
    uint128_t v14;
    struct s_140a39aa0_34 *v15;
    uint16_t v16, v19;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_140a39aa0_32 *)a7;
    v2 = (struct s_140a39aa0_33 *)this->f0x30_64;
    sub_140a69000((void *)v2 + 836, a2, this->f0x10_64, v2, v1->f0x70_64);
    v3 = (struct s_140a39aa0_33 *)this->f0x30_64;
    v4 = a5;
    v5 = (void *)v3->f0x118_64;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, v3, a4, v4, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v3 + 328, v3, a3, a4, v4, a2);
    v6 = (struct s_140a39aa0_33 *)this->f0x30_64;
    sub_140958370(this->f0x8_64, v1->f0x58_64, 1);
    sub_140a38510(v6 == NULL ? 0 : (uint64_t)v6 + 320, v6, v1);
    v7 = (struct s_140598e20_0 *)this->f0x38_64;
    if (v7 != NULL) {
        if (this->f0x40_64 != 0) {
            sub_140598e20(v7, a3, a4, v4, a2);
            v8 = (struct s_140574680_0 *)this->f0x40_64;
            sub_140a65230((void *)v8 + 770, a2, this->f0x10_64, v8, v1->f0x70_64);
            v9 = (struct s_140574680_0 *)this->f0x40_64;
            sub_1409c0660((void *)v9 + 280, v9, a3, a4, v4, a2);
        }
    }
    if ((this->f0x58_8 & 1) != 0) {
        v10 = *(uint32_u *)&g_1422b1540;
        v11 = *(uint32_u *)&g_1422b1544;
        v12 = *(uint32_u *)&g_1422b1548;
        v13 = *(uint32_u *)&g_1422b154c;
        *(uint32_u *)local_48 = v10;
        *(uint32_u *)&local_48[4] = v11;
        *(uint32_u *)&local_48[8] = v12;
        *(uint32_u *)&local_48[12] = v13;
        *(uint32_u *)local_38 = v10;
        *(uint32_u *)&local_38[4] = v11;
        *(uint32_u *)&local_38[8] = v12;
        *(uint32_u *)&local_38[12] = v13;
        if (a3 != NULL) {
            v14 = *(uint128_u *)((void *)a3 + 224);
            *(uint128_u *)local_48 = *(uint128_u *)((void *)a3 + 208);
            *(uint128_u *)local_38 = v14;
        }
        v15 = (struct s_140a39aa0_34 *)this->f0x48_64;
        if ((v15->f0x20_8 & 1) == 0) {
            sub_1405778a0(v15);
        }
        v16 = v15->f0x3c8_16;
        v17 = v16 > 15 ? 16 : (uint32_t)v16;
        if (v17 != 0) {
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 134)(v18, v15->f0x60_64, v15->f0x3c4_16, v15->f0x3c6_16, v17, local_48, 0xffffffff) /* likely */;
        }
        if ((v15->f0x20_8 & 1) == 0) {
            sub_1405778a0(v15);
        }
        v19 = v15->f0x3ce_16;
        v20 = v19 > 15 ? 16 : (uint32_t)v19;
        if (v20 != 0) {
            v21 = *(ptr_u *)&g_1424f43b0;
            VCALL(v21, 134)(v21, v15->f0x60_64, v15->f0x3ca_16, v15->f0x3cc_16, v20, local_38, 0xffffffff) /* likely */;
        }
    }
    sub_140a386c0(this->f0x48_64, a3, a4, v4, a2, a6, this->f0x54_32) /* likely */;
    a7 = (uint64_t)&a7;
    sub_140a3d920(this, a2, a3, a4, v4, a6); return;
}
