/* sub_140a3a340 @ 0x140a3a340
 * 722 bytes, 18 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3a38d (indirect)
 *   0x140a3a3aa sub_1409c0fc0
 *   0x140a3a41a sub_140a38a20
 *   0x140a3a43d sub_140598e20
 *   0x140a3a45d sub_1409c0660
 *   0x140a3a4ee sub_1405778a0
 *   0x140a3a53f (indirect)
 *   0x140a3a54e sub_1405778a0
 *   0x140a3a5a1 (indirect)
 *   0x140a3a5cb sub_140a38750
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
 * interface:
 *   signature: void sub_140a3a340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a3a340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint64_t f0x30_64; /* struct s_140a3a340_32 * */
    uint64_t f0x38_64; /* struct s_140598e20_0 * */
    uint64_t f0x40_64; /* struct s_140574680_0 * */
    uint64_t f0x48_64; /* struct s_140a3a340_33 * */
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3a340_0) == 101, "");

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14057df40_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3a340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3a340_32) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a3a340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[980];
    uint16_t f0x43c_16;
    uint16_t f0x43e_16;
    uint16_t f0x440_16;
    uint16_t f0x442_16;
    uint16_t f0x444_16;
    uint16_t f0x446_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3a340_33) == 1096, "");

// 0x140a3a340 sub_140a3a340 (722 bytes)
// likely: that there is no result (heuristic)
void sub_140a3a340(struct s_140a3a340_0 *a1, struct s_14057df40_1 *a2, struct s_1404a1fc0_2 *a3, struct s_140598e20_2 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140a3a340_32 *v1, *v5;
    uint32_t v2, v9, v10, v11, v12, v16, v19;
    void *v3, *v17, *v20;
    uint64_t v4, v6;
    struct s_140598e20_0 *v7;
    struct s_140574680_0 *v8;
    uint128_t v13;
    struct s_140a3a340_33 *v14;
    uint16_t v15, v18;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_140a3a340_32 *)a1->f0x30_64;
    v2 = a5;
    v3 = (void *)v1->f0x118_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, v1, a4, v2, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v1 + 344, v1, a3, a4, v2, a2);
    v4 = a1->f0x48_64;
    v5 = (struct s_140a3a340_32 *)a1->f0x30_64;
    v6 = (a1->f0x20_8 & 8) == 0 ? v4 : 0;
    sub_140a38a20((void *)a1 + 80, a2, a3, v5 == NULL ? 0 : (uint64_t)v5 + 320, v6 == 0 ? 0 : v6 + 320, v5, v4, a1->f0x8_64, a1->f0x10_64, a7);
    v7 = (struct s_140598e20_0 *)a1->f0x38_64;
    if (v7 != NULL) {
        if (a1->f0x40_64 != 0) {
            sub_140598e20(v7, a3, a4, v2, a2);
            v8 = (struct s_140574680_0 *)a1->f0x40_64;
            sub_1409c0660((void *)v8 + 280, v8, a3, a4, v2, a2);
        }
    }
    if ((a1->f0x64_8 & 1) != 0) {
        v9 = *(uint32_u *)&g_1422b1540;
        v10 = *(uint32_u *)&g_1422b1544;
        v11 = *(uint32_u *)&g_1422b1548;
        v12 = *(uint32_u *)&g_1422b154c;
        *(uint32_u *)local_38 = v9;
        *(uint32_u *)&local_38[4] = v10;
        *(uint32_u *)&local_38[8] = v11;
        *(uint32_u *)&local_38[12] = v12;
        *(uint32_u *)local_28 = v9;
        *(uint32_u *)&local_28[4] = v10;
        *(uint32_u *)&local_28[8] = v11;
        *(uint32_u *)&local_28[12] = v12;
        if (a3 != NULL) {
            v13 = *(uint128_u *)((void *)a3 + 224);
            *(uint128_u *)local_38 = *(uint128_u *)((void *)a3 + 208);
            *(uint128_u *)local_28 = v13;
        }
        v14 = (struct s_140a3a340_33 *)a1->f0x48_64;
        if ((v14->f0x20_8 & 1) == 0) {
            sub_1405778a0(v14);
        }
        v15 = v14->f0x440_16;
        v16 = v15 > 15 ? 16 : (uint32_t)v15;
        if (v16 != 0) {
            v17 = *(ptr_u *)&g_1424f43b0;
            VCALL(v17, 134)(v17, v14->f0x60_64, v14->f0x43c_16, v14->f0x43e_16, v16, local_38, 0xffffffff) /* likely */;
        }
        if ((v14->f0x20_8 & 1) == 0) {
            sub_1405778a0(v14);
        }
        v18 = v14->f0x446_16;
        v19 = v18 > 15 ? 16 : (uint32_t)v18;
        if (v19 != 0) {
            v20 = *(ptr_u *)&g_1424f43b0;
            VCALL(v20, 134)(v20, v14->f0x60_64, v14->f0x442_16, v14->f0x444_16, v19, local_28, 0xffffffff) /* likely */;
        }
    }
    sub_140a38750(a1->f0x48_64, a3, a4, v2, a2, a6, a1->f0x60_32) /* likely */;
    a7 = (uint64_t)&a7;
    sub_140a3d920(a1, a2, a3, a4, v2, a6); return;
}
