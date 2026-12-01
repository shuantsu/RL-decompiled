/* sub_1411a34b0 @ 0x1411a34b0
 * 766 bytes, 32 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a34ce __chkstk
 *   0x1411a3525 (indirect)
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: void sub_1411a34b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a34b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64; /* struct s_1411a34b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a34b0_0) == 200, "");

struct s_1411a34b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a34b0_32) == 56, "");

struct s_1411a34b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a34b0_33) == 97, "");

struct s_1411a34b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a34b0_34) == 32, "");

// 0x1411a34b0 sub_1411a34b0 (766 bytes)
// likely: that there is no result (heuristic)
void sub_1411a34b0(struct s_1411a34b0_0 *a1, int32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v9, *v19, *v31;
    uint32_t v3, v4, v7, v14, v17, v20;
    struct s_1411a34b0_34 *v5;
    uint128_t v6, v22, v23, v24, v25, v26, v27;
    uint64_t v8, v18, v30, v32, v33;
    struct s_1411a34b0_32 *v10;
    bool v11;
    int32_t v12, v13, v15, v16, v21;
    int64_t v28, v29;

    v1 = (void *)a9;
    v2 = (void *)a8;
    v3 = a5;
    v4 = a6;
    v5 = (struct s_1411a34b0_34 *)a7;
    if (a2 < 1) {
        return;
    }
    __chkstk();
    v6 = ((uint128_t)(uint64_t)v5 << 64) | (uint64_t)v5;
    v7 = 0;
    v8 = 0;
    v9 = (void *)v5 + 24;
    do {
        v10 = (struct s_1411a34b0_32 *)((fn_t)a1->f0xb0_64)(v7) /* likely */;
        if (v10 == NULL) goto continue_b13;
        if (v10->f0x0_32 == 0 || (v10->f0x1c_32 & a3) != 0 || (v10->f0x20_32 & a4) != 0 || (v10->f0x24_32 & v3) != 0 || (v10->f0x28_32 & v4) != 0) goto continue_b13;
        if ((*(uint8_t *)(a1->f0xc0_64 + 96) & 8) != 0) {
            v11 = v10->f0x34_32 == 0;
        } else {
            v11 = v10->f0x2c_32 == 0;
        }
        if (!v11) {
            *(ptr_u *)(v9 - 24) = v10;
            *(uint64_u *)(v9 - 8) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v9 - 16) = 0;
            v8 = (uint32_t)v8 + 1;
            v9 = v9 + 32;
        }
    continue_b13:
        v12 = v7 + 1;
        v7 = v12;
    } while ((int32_t)v7 < a2);
    if ((int32_t)v8 < 1) {
        return;
    }
    v5->f0x18_64 = 0;
    if ((int32_t)v8 >= 2) {
        v13 = v8 - 1;
        v5->f0x10_64 = (uint64_t)v5 + 32;
        v14 = v13 - 1;
        if (v13 < 2) {
            v15 = 1;
        } else if (v14 < 4 || *(int32_u *)&g_1423a8898 < 2) {
            v15 = 1;
        } else {
            v16 = v14 & 0x80000003;
            if (v16 > -1) {
                v17 = v16;
            } else {
                v17 = ((uint32_t)(v16 - 1) | 0xfffffffc) + 1;
            }
            v18 = 1;
            v19 = (void *)v5 + 80;
            do {
                v20 = v18 + 2;
                v21 = (uint32_t)v18 + 4;
                v22 = v_add32x4(((uint128_t)(uint32_t)v18 << 96) | (((uint128_t)(uint32_t)v18 << 64) | (((uint64_t)(uint32_t)v18 << 32) | (uint32_t)v18)), 0x100000000);
                v23 = v_add64x2(v_shl64x2(v_sext32to64x2((uint64_t)v_sub32x4(v22, 0x100000001)), 5), v6);
                *(uint64_u *)(v19 - 24) = v23;
                v24 = v_add32x4(((uint128_t)v20 << 96) | (((uint128_t)v20 << 64) | (((uint64_t)v20 << 32) | v20)), 0x100000000);
                *(uint64_u *)(v19 + 8) = v_shuffle8x16(v23, v23, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v25 = v_add64x2(v_shl64x2(v_sext32to64x2((uint64_t)v_add32x4(v22, 0x100000001)), 5), v6);
                *(uint64_u *)(v19 - 32) = v25;
                *(uint64_u *)v19 = v_shuffle8x16(v25, v25, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v26 = v_add64x2(v_shl64x2(v_sext32to64x2((uint64_t)v_sub32x4(v24, 0x100000001)), 5), v6);
                *(uint64_u *)(v19 + 40) = v26;
                *(uint64_u *)(v19 + 72) = v_shuffle8x16(v26, v26, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v27 = v_add64x2(v_shl64x2(v_sext32to64x2((uint64_t)v_add32x4(v24, 0x100000001)), 5), v6);
                *(uint64_u *)(v19 + 32) = v27;
                *(uint64_u *)(v19 + 64) = v_shuffle8x16(v27, v27, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v18 = (uint32_t)v21;
                v19 = v19 + 128;
            } while (v21 < (int32_t)(v13 - v17));
            v15 = v21;
        }
        v28 = (int64_t)(int32_t)v8 - 1;
        v29 = v15;
        if (v29 < v28) {
            v30 = (uint32_t)(v15 + 1);
            v31 = (void *)v5 + 16 + (v29 << 5);
            v32 = v28 - v29;
            do {
                *(ptr_u *)v31 = (void *)v5 + ((int64_t)(int32_t)v30 << 5);
                *(ptr_u *)(v31 + 8) = (void *)v5 + ((int64_t)(int32_t)(v30 - 2) << 5);
                v30 = (uint32_t)v30 + 1;
                v31 = v31 + 32;
                v32 = v32 - 1;
            } while (v32 != 0);
        }
        *(ptr_u *)((void *)v5 + (v28 << 5) + 24) = (void *)v5 + ((int64_t)(int32_t)(v8 - 2) << 5);
    }
    v33 = (uint64_t)v5 - 32 + ((int64_t)(int32_t)v8 << 5);
    *(uint64_u *)(v33 + 16) = 0;
    *(ptr_u *)v2 = v5;
    *(uint64_u *)v1 = v33;
    return;
}
