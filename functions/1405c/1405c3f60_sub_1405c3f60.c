/* sub_1405c3f60 @ 0x1405c3f60
 * 751 bytes, 16 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c3f7f (indirect)
 *   0x1405c3f8e (indirect)
 *   0x1405c40e7 (indirect)
 *   0x1405c40fe (indirect)
 *   0x1405c413f sub_140506bf0
 *   0x1405c4170 sub_140a19cc0
 *   0x1405c4177 sub_14041a690
 *   0x1405c4190 (indirect)
 *   0x1405c41c3 sub_140a755a0
 *   0x1405c41ca sub_140a19710
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1422c8cc0 g_1422c8cc0 addr|arg
 *   0x1422c8d80 g_1422c8d80 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f7fe0 g_1424f7fe0 read|write 16
 *   0x1424f7ff0 g_1424f7ff0 read|write 16
 *   0x1424f8000 g_1424f8000 read|write 16
 *   0x1424f8010 g_1424f8010 read|write 16
 *   0x1424f8020 g_1424f8020 read|write 4
 *   0x1424f8030 g_1424f8030 read|write 16
 *   0x1424f8040 g_1424f8040 read|write 8
 *   0x1424f8048 g_1424f8048 read|write 4
 * interface:
 *   signature: void sub_1405c3f60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c3f60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[276];
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c3f60_1) == 976, "");

// 0x1405c3f60 sub_1405c3f60 (751 bytes)
// likely: that there is no result (heuristic)
void sub_1405c3f60(uint64_t a1, struct s_1405c3f60_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v9, *v10, *v11, *v12, *v13, *v14, *v18;
    uint64_t v2, v15, v16, v17, v20;
    uint32_t v3, v5, v6, v8, v19, v21;
    uint128_t v4, v7;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)VCALL(a3, 0)(a3) /* likely */;
    v2 = VCALL(v1, 60)(v1) /* likely */;
    v3 = *(uint32_u *)&g_1424f8020;
    v4 = *(uint128_u *)&g_1422b4bf0;
    if (((uint8_t)v3 & 1) != 0) {
        v5 = v3;
    } else {
        v6 = v3 | 1;
        *(uint32_u *)&g_1424f8020 = v6;
        v7 = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)&g_1424f7ff0 = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)&g_1424f8010 = *(uint128_u *)&g_1422b4c20;
        *(uint128_u *)&g_1424f7fe0 = v4;
        *(uint128_u *)&g_1424f8000 = v7;
        v5 = v6;
    }
    if (((uint8_t)v5 & 2) == 0) {
        v8 = v5 | 2;
        *(uint32_u *)&g_1424f8020 = v8;
        *(uint128_u *)&g_1424f8030 = 0;
        v5 = v8;
    }
    if (((uint8_t)v5 & 4) == 0) {
        *(uint32_u *)&g_1424f8020 = v5 | 4;
        *(uint64_u *)&g_1424f8040 = 0;
        *(uint32_u *)&g_1424f8048 = 0;
    }
    if (a5 != 0) {
        v9 = (void *)a2 + 544;
        *(uint128_u *)&g_1424f7fe0 = *(uint128_u *)v9;
        v10 = (void *)a2 + 560;
        *(uint128_u *)&g_1424f7ff0 = *(uint128_u *)v10;
        v11 = (void *)a2 + 576;
        *(uint128_u *)&g_1424f8000 = *(uint128_u *)v11;
        v12 = (void *)a2 + 592;
        *(uint128_u *)&g_1424f8010 = *(uint128_u *)v12;
        *(uint128_u *)&g_1424f8030 = *(uint128_u *)&a2->f0x3c0_64;
        *(uint64_u *)&g_1424f8040 = a2->f0x2a0_64;
        *(uint32_u *)&g_1424f8048 = a2->f0x2a8_32;
        *(uint128_u *)v9 = v4;
        *(uint128_u *)v10 = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)v11 = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)v12 = *(uint128_u *)&g_1422b4c20;
        a2->f0x3c0_64 = 0;
        a2->f0x3c8_64 = 0;
        a2->f0x2a0_64 = 0;
        a2->f0x2a8_32 = 0;
    }
    v13 = *(ptr_u *)&g_1424f43b0;
    VCALL(v13, 144)(v13, a2, v4) /* likely */;
    v14 = *(ptr_u *)&g_1424f43b0;
    VCALL(v14, 119)(v14, (void *)a2 + 4640) /* likely */;
    v15 = *(uint64_u *)&g_1422c8d80;
    v16 = (v15 == 0 ? (uint64_t)&g_1422c8cc0 : 0) | v15;
    *(uint128_u *)v16 = *(uint128_u *)a4;
    *(uint128_u *)(v16 + 16) = *(uint128_u *)(a4 + 16);
    *(uint128_u *)(v16 + 32) = *(uint128_u *)(a4 + 32);
    *(uint128_u *)(v16 + 48) = *(uint128_u *)(a4 + 48);
    if ((uint32_t)sub_140506bf0((uint32_t)v2) == 0) {
        v17 = sub_14041a690();
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 151)(v18, v17) /* likely */;
        v19 = a7;
        v20 = (uint8_t)a5;
        if (a6 == 0) {
            sub_140a19710(a2, v20, &g_1422c8cc0, 0, 0, 0, v19);
        } else {
            sub_140a755a0(a2, v20, &g_1422c8cc0, 0, 0, 0, v19);
        }
    } else {
        v21 = a7;
        shadow_1 = 0;
        sub_140a19cc0(a2, &shadow_1, &g_1422c8cc0, 0, 0, 0, v21);
    }
    if (a5 != 0) {
        *(uint128_u *)((void *)a2 + 544) = *(uint128_u *)&g_1424f7fe0;
        *(uint128_u *)((void *)a2 + 560) = *(uint128_u *)&g_1424f7ff0;
        *(uint128_u *)((void *)a2 + 576) = *(uint128_u *)&g_1424f8000;
        *(uint128_u *)((void *)a2 + 592) = *(uint128_u *)&g_1424f8010;
        *(uint128_u *)&a2->f0x3c0_64 = *(uint128_u *)&g_1424f8030;
        a2->f0x2a0_64 = *(uint64_u *)&g_1424f8040;
        a2->f0x2a8_32 = *(uint32_u *)&g_1424f8048;
    }
    return;
}
