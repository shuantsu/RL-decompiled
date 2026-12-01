/* sub_14097fea0 @ 0x14097fea0
 * 698 bytes, 20 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097ff1d sub_1408d9640
 *   0x14097ff44 sub_14096eae0
 *   0x14097ffbe sub_14096eae0
 *   0x14097ffd4 sub_140375a70
 *   0x1409800f0 sub_140969ff0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14097fea0(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14097fea0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fea0_2) == 12, "");

struct s_1408d9640_0; /* likely: accessed elsewhere (types.h) */

struct s_14097fea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14097fea0_33 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[3];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[4];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fea0_32) == 192, "");

struct s_14097fea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14097fea0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fea0_33) == 152, "");

struct s_14097fea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14097fea0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fea0_34) == 232, "");

struct s_14097fea0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14097fea0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fea0_35) == 528, "");

struct s_14097fea0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14097fea0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fea0_36) == 480, "");

struct s_14097fea0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fea0_37) == 144, "");

struct s_14096eae0_1; /* likely: accessed elsewhere (types.h) */

// 0x14097fea0 sub_14097fea0 (698 bytes)
// likely: that there is no result (heuristic)
void sub_14097fea0(uint64_t a1, uint32_t a2, struct s_14097fea0_2 *a3, float a4, uint32_t a5, uint64_t a6)
{
    struct s_1408d9640_0 *v1;
    uint32_t v2;
    int32_t v3, v17;
    struct s_14097fea0_32 *v4;
    struct s_14097fea0_33 *v5;
    struct s_14097fea0_34 *v6;
    struct s_14097fea0_35 *v7;
    struct s_14097fea0_36 *v8;
    struct s_14097fea0_37 *v9;
    struct s_14096eae0_1 *v10;
    uint128_t v11, v12, v13, v14, v15;
    uint64_t v16;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = (struct s_1408d9640_0 *)a6;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)a3->f0x8_32 < 1) {
        return;
    }
    v2 = a5;
    v3 = 0;
    do {
        v4 = (struct s_14097fea0_32 *)sub_1408d9640(v1, *(uint64_u *)(a3->f0x0_64 + ((int64_t)v3 << 3)));
        if (v4 == NULL) goto continue_b16;
        if (v4->f0x88_64 == 0) goto continue_b16;
        sub_14096eae0(v4, &local_108);
        if (a2 != 0) {
            if ((v4->f0xb0_8 & 0x40) != 0) {
                v5 = (struct s_14097fea0_33 *)v4->f0x60_64;
                if (v5 != NULL) {
                    v6 = (struct s_14097fea0_34 *)v5->f0x90_64;
                    if (v6 != NULL) {
                        v7 = (struct s_14097fea0_35 *)v6->f0xe0_64;
                        if (v7 != NULL) {
                            v8 = (struct s_14097fea0_36 *)v7->f0x208_64;
                            if (v8 != NULL) {
                                v9 = (struct s_14097fea0_37 *)v8->f0x1d8_64;
                                if (v9 != NULL && v9->f0x88_64 != 0) {
                                    v10 = (struct s_14096eae0_1 *)sub_14096eae0(v9, local_c8);
                                    v11 = sub_140375a70(0, *(uint128_u *)((void *)v10 + 16), *(uint128_u *)((void *)v10 + 32), *(uint128_u *)((void *)v10 + 48));
                                    v12 = local_108;
                                    v13 = local_f8;
                                    local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), v11)), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), __clobbered_xmm3));
                                    v14 = local_e8;
                                    local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v11)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), __clobbered_xmm3));
                                    v15 = local_d8;
                                    local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v11)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), __clobbered_xmm3));
                                    local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v11)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), __clobbered_xmm3));
                                }
                            }
                        }
                    }
                }
            }
            v4->f0xb4_32 = as_u32(a4);
            v4->f0xbc_32 = v2;
        }
        v16 = a2;
        sub_140969ff0(v4, v16, v16, &local_108);
    continue_b16:
        v17 = v3 + 1;
        v3 = v17;
    } while (v3 < (int32_t)a3->f0x8_32);
    return;
}
