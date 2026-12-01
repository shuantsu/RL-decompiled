/* sub_140dc0cb0 @ 0x140dc0cb0
 * 669 bytes, 19 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc0d06 sub_140db6570
 *   0x140dc0f04 (indirect)
 *   0x140dc0f18 sub_14038f780
 *   0x140dc0f29 sub_140dbd580
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140dc0cb0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc0cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64; /* struct s_140dc0cb0_32 * */
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[4];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc0cb0_0) == 205, "");

struct s_140dc0cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc0cb0_32) == 176, "");

struct s_140dc0cb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc0cb0_33) == 20, "");

// 0x140dc0cb0 sub_140dc0cb0 (669 bytes)
// likely: that there is no result (heuristic)
void sub_140dc0cb0(struct s_140dc0cb0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v22;
    void *v2, *v11, *v16, *v18, *v20, *v25;
    uint32_t v3, v6, v7, v8, v9, v10, v12, v13, v15, v23, v24;
    struct s_140dc0cb0_33 *v4;
    uint8_t v5;
    uint128_t v14, v17, v19, v21;
    uint64_t local_28;
    uint32_t local_20;

    v1 = a3 * a1->f0xa4_32;
    local_28 = a1->f0xc0_64;
    v2 = (void *)(a1->f0xb0_64 + 8);
    v3 = v1 + a2;
    local_20 = v3;
    v4 = (struct s_140dc0cb0_33 *)sub_140db6570(v2, &local_28);
    if (v4->f0x0_64 != 0 && (a1->f0xcc_8 & 0x40) == 0) {
        sub_140dbd580(a1->f0xb0_64 + 8, &local_28);
        return;
    }
    if (a4 == 0) {
        if (a1->f0xa8_32 == 2) {
            v5 = (uint8_t)a2 & 0x1f;
            v6 = lshr32(a1->f0x98_32, v5);
            v7 = v6 != 0 ? v6 : 1;
            v8 = lshr32(a1->f0x9c_32, v5);
            v9 = v8 != 0 ? v8 : 1;
            if (v9 != 0) {
                v10 = 0;
                do {
                    v11 = (void *)(v10 * v4->f0x10_32 + v4->f0x8_64);
                    if (v7 == 0) goto continue_b13;
                    if (v7 < 16) {
                        v12 = 0;
                    } else {
                        v13 = 0;
                        do {
                            v14 = *(uint128_u *)v11;
                            v15 = v13 + 16;
                            *(uint128_u *)v11 = (v_lshr32x4(v14, 16) & u128(0xff000000ff, 0xff000000ff)) | v_shl32x4(v14 & u128(0xff000000ff, 0xff000000ff), 16) | (v14 & u128(0xff00ff00ff00ff00, 0xff00ff00ff00ff00));
                            v16 = v11 + 16;
                            v17 = *(uint128_u *)v16;
                            *(uint128_u *)v16 = (v_lshr32x4(v17, 16) & u128(0xff000000ff, 0xff000000ff)) | v_shl32x4(v17 & u128(0xff000000ff, 0xff000000ff), 16) | (v17 & u128(0xff00ff00ff00ff00, 0xff00ff00ff00ff00));
                            v18 = v11 + 32;
                            v19 = *(uint128_u *)v18;
                            *(uint128_u *)v18 = (v_lshr32x4(v19, 16) & u128(0xff000000ff, 0xff000000ff)) | v_shl32x4(v19 & u128(0xff000000ff, 0xff000000ff), 16) | (v19 & u128(0xff00ff00ff00ff00, 0xff00ff00ff00ff00));
                            v20 = v11 + 48;
                            v21 = *(uint128_u *)v20;
                            *(uint128_u *)v20 = (v_lshr32x4(v21, 16) & u128(0xff000000ff, 0xff000000ff)) | v_shl32x4(v21 & u128(0xff000000ff, 0xff000000ff), 16) | (v21 & u128(0xff00ff00ff00ff00, 0xff00ff00ff00ff00));
                            v11 = v11 + 64;
                            v13 = v15;
                        } while (v13 < (v7 & 0xfffffff0));
                        if (v15 >= v7) goto continue_b13;
                        v12 = v15;
                    }
                    v22 = v7 - v12;
                    do {
                        v23 = *(uint32_u *)v11;
                        *(uint32_u *)v11 = (uint8_t)(v23 >> 16) | ((uint32_t)(uint8_t)v23 << 16) | (v23 & 0xff00ff00);
                        v11 = v11 + 4;
                        v22 = v22 - 1;
                    } while (v22 != 0);
                continue_b13:
                    v24 = v10 + 1;
                    v10 = v24;
                } while (v10 < v9);
            }
        }
        v25 = *(ptr_u *)(a1->f0xb0_64 + 168);
        VCALL(v25, 48)(v25, a1->f0xc0_64, v3, 0, v4->f0x8_64, v4->f0x10_32, 0) /* likely */;
    }
    if (v4->f0x0_64 == 0) {
        sub_14038f780();
    }
    sub_140dbd580(a1->f0xb0_64 + 8, &local_28);
    return;
}
