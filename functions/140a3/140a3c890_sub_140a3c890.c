/* sub_140a3c890 @ 0x140a3c890
 * 829 bytes, 19 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3c8e4 (indirect)
 *   0x140a3c901 sub_1409c0fc0
 *   0x140a3c972 sub_1409583f0
 *   0x140a3c989 sub_140a38510
 *   0x140a3c9de sub_14057df40
 *   0x140a3ca01 sub_140598e20
 *   0x140a3ca21 sub_1409c0660
 *   0x140a3caaa sub_1405778a0
 *   0x140a3cafb (indirect)
 *   0x140a3cb0a sub_1405778a0
 *   0x140a3cb55 (indirect)
 *   0x140a3cb7f sub_140a387e0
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
 * interface:
 *   signature: void sub_140a3c890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a3c890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1409583f0_0 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint64_t f0x30_64; /* struct s_140a3c890_32 * */
    uint64_t f0x38_64; /* struct s_140598e20_0 * */
    uint64_t f0x40_64; /* struct s_140574680_0 * */
    uint64_t f0x48_64; /* struct s_140a3c890_34 * */
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64; /* struct s_1409583f0_2 * */
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3c890_0) == 109, "");

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14057df40_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3c890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3c890_32) == 288, "");

struct s_140a3c890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1409583f0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3c890_33) == 112, "");

struct s_1409583f0_2; /* likely: accessed elsewhere (types.h) */

struct s_1409583f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409583f0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a38510_1; /* likely: accessed elsewhere (types.h) */

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a3c890_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a3c890_34) == 1064, "");

// 0x140a3c890 sub_140a3c890 (829 bytes)
// likely: that there is no result (heuristic)
void sub_140a3c890(struct s_140a3c890_0 *a1, struct s_14057df40_1 *a2, struct s_1404a1fc0_2 *a3, struct s_140598e20_2 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140a3c890_32 *v1, *v4;
    uint32_t v2, v16, v17, v18, v19, v23, v26;
    void *v3, *v11, *v13, *v24, *v27;
    uint8_t v5;
    uint64_t v6, v9;
    struct s_140a3c890_33 *v7;
    struct s_1409583f0_2 *v8;
    struct s_1409583f0_0 *v10;
    struct s_140a38510_1 *v12;
    struct s_140598e20_0 *v14;
    struct s_140574680_0 *v15;
    uint128_t v20;
    struct s_140a3c890_34 *v21;
    uint16_t v22, v25;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140a3c890_32 *)a1->f0x30_64;
    v2 = a5;
    v3 = (void *)v1->f0x118_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, v1, a4, v2, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v1 + 336, v1, a3, a4, v2, a2);
    v4 = (struct s_140a3c890_32 *)a1->f0x30_64;
    v5 = a1->f0x20_8 & 8;
    v6 = a1->f0x48_64;
    v7 = (struct s_140a3c890_33 *)a7;
    v8 = (struct s_1409583f0_2 *)a1->f0x60_64;
    local_58 = a1->f0x10_64;
    v9 = v5 == 0 ? v6 : 0;
    *(uint64_u *)local_48 = v6;
    shadow_0 = (uint64_t)v4;
    v10 = (struct s_1409583f0_0 *)a1->f0x8_64;
    local_50 = (uint64_t)v10;
    *(uint64_u *)local_38 = v9 == 0 ? 0 : v9 + 320;
    v11 = (void *)(v4 == NULL ? 0 : (uint64_t)v4 + 320);
    sub_1409583f0(v10, v7->f0x68_64, v8);
    v12 = (struct s_140a38510_1 *)shadow_0;
    sub_140a38510(v11, v12, (void *)v7 + 16);
    if (v11 == NULL) {
        v13 = NULL;
    } else {
        v13 = v11 + 6;
    }
    sub_14057df40((void *)a1 + 80, a2, a3, v13, *(uint64_u *)local_38, v12, *(uint64_u *)local_48, local_50, local_58, a7);
    v14 = (struct s_140598e20_0 *)a1->f0x38_64;
    if (v14 != NULL) {
        if (a1->f0x40_64 != 0) {
            sub_140598e20(v14, a3, a4, v2, a2);
            v15 = (struct s_140574680_0 *)a1->f0x40_64;
            sub_1409c0660((void *)v15 + 280, v15, a3, a4, v2, a2);
        }
    }
    if ((a1->f0x6c_8 & 1) != 0) {
        v16 = *(uint32_u *)&g_1422b1540;
        v17 = *(uint32_u *)&g_1422b1544;
        v18 = *(uint32_u *)&g_1422b1548;
        v19 = *(uint32_u *)&g_1422b154c;
        *(uint32_u *)local_38 = v16;
        *(uint32_u *)&local_38[4] = v17;
        *(uint32_u *)&local_38[8] = v18;
        *(uint32_u *)&local_38[12] = v19;
        *(uint32_u *)local_48 = v16;
        *(uint32_u *)&local_48[4] = v17;
        *(uint32_u *)&local_48[8] = v18;
        *(uint32_u *)&local_48[12] = v19;
        if (a3 != NULL) {
            v20 = *(uint128_u *)((void *)a3 + 224);
            *(uint128_u *)local_38 = *(uint128_u *)((void *)a3 + 208);
            *(uint128_u *)local_48 = v20;
        }
        v21 = (struct s_140a3c890_34 *)a1->f0x48_64;
        if ((v21->f0x20_8 & 1) == 0) {
            sub_1405778a0(v21);
        }
        v22 = v21->f0x420_16;
        v23 = v22 > 15 ? 16 : (uint32_t)v22;
        if (v23 != 0) {
            v24 = *(ptr_u *)&g_1424f43b0;
            VCALL(v24, 134)(v24, v21->f0x60_64, v21->f0x41c_16, v21->f0x41e_16, v23, local_38, 0xffffffff) /* likely */;
        }
        if ((v21->f0x20_8 & 1) == 0) {
            sub_1405778a0(v21);
        }
        v25 = v21->f0x426_16;
        v26 = v25 > 15 ? 16 : (uint32_t)v25;
        if (v26 != 0) {
            v27 = *(ptr_u *)&g_1424f43b0;
            VCALL(v27, 134)(v27, v21->f0x60_64, v21->f0x422_16, v21->f0x424_16, v26, local_48, 0xffffffff) /* likely */;
        }
    }
    sub_140a387e0(a1->f0x48_64, a3, a4, v2, a2, a6, a1->f0x68_32) /* likely */;
    a7 = (uint64_t)&a7;
    sub_140a3d920(a1, a2, a3, a4, v2, a6); return;
}
