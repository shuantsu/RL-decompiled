/* sub_140a3cf50 @ 0x140a3cf50
 * 827 bytes, 19 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3cfa4 (indirect)
 *   0x140a3cfc1 sub_1409c0fc0
 *   0x140a3d055 sub_1404ba420
 *   0x140a3d09c sub_1404bb510
 *   0x140a3d0bf sub_140598e20
 *   0x140a3d0df sub_1409c0660
 *   0x140a3d168 sub_1405778a0
 *   0x140a3d1b9 (indirect)
 *   0x140a3d1c8 sub_1405778a0
 *   0x140a3d213 (indirect)
 *   0x140a3d23d sub_140a38630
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
 *   signature: void sub_140a3cf50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a3cf50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint64_t f0x30_64; /* struct s_140a3cf50_32 * */
    uint64_t f0x38_64; /* struct s_140598e20_0 * */
    uint64_t f0x40_64; /* struct s_140574680_0 * */
    uint64_t f0x48_64; /* struct s_140a3cf50_33 * */
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3cf50_0) == 89, "");

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a3d920_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3cf50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3cf50_32) == 288, "");

struct s_140a3cf50_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a3cf50_33) == 992, "");

struct s_140a3cf50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3cf50_34) == 76, "");

struct s_1404bb510_3; /* likely: accessed elsewhere (types.h) */

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

// 0x140a3cf50 sub_140a3cf50 (827 bytes)
// likely: that there is no result (heuristic)
void sub_140a3cf50(struct s_140a3cf50_0 *a1, struct s_140a3d920_1 *a2, struct s_1404a1fc0_2 *a3, struct s_140598e20_2 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140a3cf50_32 *v1, *v5;
    uint32_t v2, v13, v14, v15, v16, v20, v23;
    void *v3, *v9, *v21, *v24;
    uint8_t v4;
    struct s_140a3cf50_33 *v6, *v8, *v18;
    struct s_140a3cf50_34 *v7;
    struct s_1404bb510_3 *v10;
    struct s_140598e20_0 *v11;
    struct s_140574680_0 *v12;
    uint128_t v17;
    uint16_t v19, v22;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140a3cf50_32 *)a1->f0x30_64;
    v2 = a5;
    v3 = (void *)v1->f0x118_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, v1, a4, v2, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v1 + 328, v1, a3, a4, v2, a2);
    v4 = a1->f0x20_8 & 8;
    v5 = (struct s_140a3cf50_32 *)a1->f0x30_64;
    v6 = (struct s_140a3cf50_33 *)a1->f0x48_64;
    v7 = (struct s_140a3cf50_34 *)a7;
    *(uint64_u *)local_50 = a1->f0x10_64;
    *(uint64_u *)local_40 = a1->f0x8_64;
    v8 = v4 == 0 ? v6 : NULL;
    shadow_0 = (uint64_t)v5;
    v9 = (void *)(v8 == NULL ? 0 : (uint64_t)v8 + 320);
    v10 = (struct s_1404bb510_3 *)(v5 == NULL ? 0 : (uint64_t)v5 + 320);
    local_58 = (uint64_t)v10;
    if (v9 != NULL) {
        a7 = *(uint64_u *)((void *)v7 + (v7->f0x48_32 == 0 ? (uint32_t)64 : 32));
        sub_1404ba420(v9, v6, &a7, 1);
        v10 = (struct s_1404bb510_3 *)local_58;
        v5 = (struct s_140a3cf50_32 *)shadow_0;
    }
    sub_1404bb510((void *)a1 + 80, a2, a3, v10, v9, v5, v6, *(uint64_u *)local_40, *(uint64_u *)local_50, v7);
    v11 = (struct s_140598e20_0 *)a1->f0x38_64;
    if (v11 != NULL) {
        if (a1->f0x40_64 != 0) {
            sub_140598e20(v11, a3, a4, v2, a2);
            v12 = (struct s_140574680_0 *)a1->f0x40_64;
            sub_1409c0660((void *)v12 + 280, v12, a3, a4, v2, a2);
        }
    }
    if ((a1->f0x58_8 & 1) != 0) {
        v13 = *(uint32_u *)&g_1422b1540;
        v14 = *(uint32_u *)&g_1422b1544;
        v15 = *(uint32_u *)&g_1422b1548;
        v16 = *(uint32_u *)&g_1422b154c;
        *(uint32_u *)local_40 = v13;
        *(uint32_u *)&local_40[4] = v14;
        *(uint32_u *)&local_40[8] = v15;
        *(uint32_u *)&local_40[12] = v16;
        *(uint32_u *)local_50 = v13;
        *(uint32_u *)&local_50[4] = v14;
        *(uint32_u *)&local_50[8] = v15;
        *(uint32_u *)&local_50[12] = v16;
        if (a3 != NULL) {
            v17 = *(uint128_u *)((void *)a3 + 224);
            *(uint128_u *)local_40 = *(uint128_u *)((void *)a3 + 208);
            *(uint128_u *)local_50 = v17;
        }
        v18 = (struct s_140a3cf50_33 *)a1->f0x48_64;
        if ((v18->f0x20_8 & 1) == 0) {
            sub_1405778a0(v18);
        }
        v19 = v18->f0x3d8_16;
        v20 = v19 > 15 ? 16 : (uint32_t)v19;
        if (v20 != 0) {
            v21 = *(ptr_u *)&g_1424f43b0;
            VCALL(v21, 134)(v21, v18->f0x60_64, v18->f0x3d4_16, v18->f0x3d6_16, v20, local_40, 0xffffffff) /* likely */;
        }
        if ((v18->f0x20_8 & 1) == 0) {
            sub_1405778a0(v18);
        }
        v22 = v18->f0x3de_16;
        v23 = v22 > 15 ? 16 : (uint32_t)v22;
        if (v23 != 0) {
            v24 = *(ptr_u *)&g_1424f43b0;
            VCALL(v24, 134)(v24, v18->f0x60_64, v18->f0x3da_16, v18->f0x3dc_16, v23, local_50, 0xffffffff) /* likely */;
        }
    }
    sub_140a38630(a1->f0x48_64, a3, a4, v2, a2, a6, a1->f0x54_32) /* likely */;
    a7 = (uint64_t)&a7;
    sub_140a3d920(a1, a2, a3, a4, v2, a6); return;
}
