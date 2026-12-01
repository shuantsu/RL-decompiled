/* sub_1402c34c0 @ 0x1402c34c0
 * 959 bytes, 36 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c3578 (indirect)
 *   0x1402c3709 (indirect)
 *   0x1402c3735 sub_1402c3110
 *   0x1402c3787 sub_1402c6990
 *   0x1402c3792 sub_1402c4d90
 *   0x1402c37cc (indirect)
 *   0x1402c3813 (indirect)
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422ac050 g_1422ac050 read 8
 *   0x1422ac058 g_1422ac058 read 8
 *   0x1423b0758 g_1423b0758 read|write 4
 *   0x1423b075c g_1423b075c read|write 4
 * interface:
 *   signature: void sub_1402c34c0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402c34c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1402c34c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t f0x20_8;
    uint8_t _pad_0x21[51];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64; /* pointer */
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c34c0_0) == 105, "");

struct s_1402c34c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c34c0_3) == 24, "");

// 0x1402c34c0 sub_1402c34c0 (959 bytes)
// likely: that there is no result (heuristic)
void sub_1402c34c0(struct s_1402c34c0_0 *a1, uint64_t a2, float a3, struct s_1402c34c0_3 *a4, uint32_t a5)
{
    uint64_t r8; // = r8 at entry
    int32_t v1, v2, v4, v7, v18, v19, v21;
    uint32_t v3;
    uint64_t v5, v6, v8, v9, v10, v11, v12, v14, v16, v20, v22, v23, v24, v25, v27, v28, v29;
    void *v13, *v15;
    uint128_t v17, v26;
    uint128_t local_138;
    uint8_t local_128[64];
    uint8_t local_e8;
    uint64_t local_e0;
    uint32_t local_d4;
    uint32_t local_6c;
    uint128_t local_68;
    uint32_t local_58;
    uint64_t local_54;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_44;

    v1 = a1->f0x54_32;
    local_54 = 0;
    local_68 = 0;
    v2 = a1->f0x58_32;
    local_4c = 0;
    local_6c = 0;
    local_48 = 0x3f800000;
    local_44 = 0x3f800000;
    local_d4 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_58 = 0;
    if (v1 != v2) {
        v3 = v1;
    } else {
        if (v1 != 0) {
            v4 = v1 << 1;
        } else {
            v4 = 1;
        }
        if (v2 >= v4) {
            v3 = v1;
        } else {
            if (v4 == 0) {
                v5 = 0;
                v6 = a2;
            } else {
                *(uint32_u *)&g_1423b0758 = *(uint32_u *)&g_1423b0758 + 1;
                v5 = ((fn_t)*(uint64_u *)&g_1422ac050)((int64_t)v4 * 240, 16) /* likely */;
                v6 = __clobbered_rdx;
                r8 = __clobbered_r8;
            }
            v7 = a1->f0x54_32;
            if (v7 < 1) {
                v8 = v7;
                v3 = v7;
            } else {
                r8 = 0xffffffffffffff80 - v5;
                v9 = v5 + 128;
                v10 = v7;
                for (;;) {
                    v6 = v9 + 240;
                    v11 = a1->f0x60_64 + r8 + v6;
                    *(uint128_u *)(v9 - 128) = *(uint128_u *)(v11 - 240);
                    *(uint128_u *)(v9 - 112) = *(uint128_u *)(v11 - 224);
                    *(uint128_u *)(v9 - 96) = *(uint128_u *)(v11 - 208);
                    *(uint128_u *)(v9 - 80) = *(uint128_u *)(v11 - 192);
                    *(uint128_u *)(v9 - 64) = *(uint128_u *)(v11 - 176);
                    *(uint128_u *)(v9 - 48) = *(uint128_u *)(v11 - 160);
                    *(uint128_u *)(v9 - 32) = *(uint128_u *)(v11 - 144);
                    *(uint128_u *)(v9 - 16) = *(uint128_u *)(v11 - 128);
                    *(uint128_u *)v9 = *(uint128_u *)(v11 - 112);
                    *(uint128_u *)(v9 + 16) = *(uint128_u *)(v11 - 96);
                    *(uint32_u *)(v9 + 32) = *(uint32_u *)(v11 - 80);
                    *(uint128_u *)(v9 + 36) = *(uint128_u *)(v11 - 76);
                    *(uint64_u *)(v9 + 52) = *(uint64_u *)(v11 - 60);
                    *(uint32_u *)(v9 + 60) = *(uint32_u *)(v11 - 52);
                    *(uint32_u *)(v9 + 64) = *(uint32_u *)(v11 - 48);
                    *(uint32_u *)(v9 + 68) = *(uint32_u *)(v11 - 44);
                    *(uint32_u *)(v9 + 72) = *(uint32_u *)(v11 - 40);
                    *(uint32_u *)(v9 + 76) = *(uint32_u *)(v11 - 36);
                    *(uint32_u *)(v9 + 80) = *(uint32_u *)(v11 - 32);
                    *(uint32_u *)(v9 + 84) = *(uint32_u *)(v11 - 28);
                    *(uint32_u *)(v9 + 88) = *(uint32_u *)(v11 - 24);
                    *(uint32_u *)(v9 + 92) = *(uint32_u *)(v11 - 20);
                    *(uint32_u *)(v9 + 96) = *(uint32_u *)(v11 - 16);
                    *(uint32_u *)(v9 + 100) = *(uint32_u *)(v11 - 12);
                    *(uint32_u *)(v9 + 104) = *(uint32_u *)(v11 - 8);
                    v8 = v10 - 1;
                    if (v10 != 1) {
                        v9 = v6;
                        v10 = v8;
                    } else {
                        break;
                    }
                }
                v3 = a1->f0x54_32;
            }
            v12 = a1->f0x60_64;
            if (v12 != 0) {
                if (a1->f0x68_8 != 0) {
                    *(uint32_u *)&g_1423b075c = *(uint32_u *)&g_1423b075c + 1;
                    ((fn_t)*(uint64_u *)&g_1422ac058)(v12, v6, r8, v8) /* likely */;
                }
                v3 = a1->f0x54_32;
            }
            a1->f0x68_8 = 1;
            a1->f0x60_64 = v5;
            a1->f0x58_32 = v4;
        }
    }
    v13 = (void *)a1->f0x60_64;
    v14 = (int64_t)v1 * 240;
    a1->f0x54_32 = v3 + 1;
    sub_1402c3110(v13 + v14, local_128);
    v15 = (void *)(a1->f0x60_64 + v14);
    v16 = a4->f0x10_64;
    *(uint128_u *)(v15 + 144) = *(uint128_u *)a2;
    v17 = *(uint128_u *)a4;
    *(float_u *)(v15 + 160) = a3;
    *(uint128_u *)(v15 + 164) = v17;
    *(uint32_u *)(v15 + 204) = a5;
    *(uint64_u *)(v15 + 180) = v16;
    sub_1402c6990(a1, a1->f0x54_32 - 1);
    sub_1402c4d90(a1, v15);
    v18 = a1->f0x54_32;
    v19 = a1->f0xc_32;
    if (v18 < v19) {
        a1->f0xc_32 = v18;
        return;
    }
    if (v18 > v19) {
        if ((int32_t)a1->f0x10_32 < v18) {
            if (v18 == 0) {
                v20 = 0;
            } else {
                *(uint32_u *)&g_1423b0758 = *(uint32_u *)&g_1423b0758 + 1;
                v20 = ((fn_t)*(uint64_u *)&g_1422ac050)((int64_t)v18 << 4, 16) /* likely */;
            }
            v21 = a1->f0xc_32;
            if (v21 < 1) {
                v22 = v21;
            } else {
                v23 = v20;
                v24 = v21;
                for (;;) {
                    if (v23 != 0) {
                        *(uint128_u *)v23 = *(uint128_u *)(a1->f0x18_64 - v20 + v23);
                    }
                    v22 = v24 - 1;
                    if (v24 != 1) {
                        v23 = v23 + 16;
                        v24 = v22;
                    } else {
                        break;
                    }
                }
            }
            v25 = a1->f0x18_64;
            if (v25 != 0 && a1->f0x20_8 != 0) {
                *(uint32_u *)&g_1423b075c = *(uint32_u *)&g_1423b075c + 1;
                ((fn_t)*(uint64_u *)&g_1422ac058)(v25, v22) /* likely */;
            }
            a1->f0x20_8 = 1;
            a1->f0x18_64 = v20;
            a1->f0x10_32 = v18;
        }
    }
    if (v19 >= v18) {
        a1->f0xc_32 = v18;
        return;
    }
    v26 = local_138;
    v27 = (int64_t)v19 << 4;
    v28 = v18 - (int64_t)v19;
    do {
        v29 = a1->f0x18_64 + v27;
        if (v29 != 0) {
            *(uint128_u *)v29 = v26;
        }
        v27 = v27 + 16;
        v28 = v28 - 1;
    } while (v28 != 0);
    a1->f0xc_32 = v18;
    return;
}
