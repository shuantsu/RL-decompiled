/* sub_141070260 @ 0x141070260
 * 660 bytes, 25 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410702bd __chkstk
 *   0x1410702d3 sub_141070850
 *   0x1410704c0 memset (import)
 * structure: 15 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141070260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r10, r11, r12, r13, r14, r15, xmm6, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141070260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070260_0) == 18, "");

struct s_141070260_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141070260_1) == 12, "");

// 0x141070260 sub_141070260 (660 bytes)
// likely: that there is no result (heuristic)
void sub_141070260(struct s_141070260_0 *a1, struct s_141070260_1 *a2, uint64_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint32_t v1, v5;
    uint16_t v2;
    void *v3, *v4;
    uint64_t v6, v7, v8, v9, v10, v14, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v31,
        v32, v33, v34, v35, v36, v37, v38;
    float v11, v12, v13, v15, v18, v28, v30;
    uint8_t local_78[32];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = a1->f0x8_32;
    v2 = a1->f0x10_16;
    v3 = (void *)a1->f0x0_64;
    v4 = (void *)a2->f0x0_64;
    shadow_1 = rbx;
    v5 = a2->f0x8_32;
    v6 = (uint8_t)v1;
    local_48 = xmm6;
    local_58 = xmm7;
    *(uint64_u *)shadow_0 = a3;
    v7 = v6 << 3;
    v8 = v7 + 15;
    if (v8 <= v7) {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = (uint64_t)local_78 - (v8 & 0xfffffffffffffff0);
    v10 = v9 + 32;
    sub_141070850(v2, v1, v10);
    v11 = *(float_u *)shadow_0;
    v12 = *(float_u *)&shadow_0[4] - v11;
    *(uint64_u *)shadow_0 = v2;
    v13 = v12 / as_f32((uint32_t)v_sitof32x4((uint128_t)v2));
    if ((uint8_t)(v5 ^ v1) != 0) {
        if (v2 == 0) {
            return;
        }
        v14 = (uint8_t)v5;
        v15 = v11;
        v16 = 0;
        v17 = v2;
        do {
            v18 = v15 + v13;
            if ((uint8_t)v1 < 4) {
                v19 = 0;
            } else {
                v20 = ((v6 - 4) >> 2) + 1;
                v21 = v9 + 40;
                v22 = v20;
                do {
                    v23 = *(uint32_u *)(v21 - 4) + v16;
                    *(float_u *)v4 = v18 * *(float_u *)(v3 + ((*(uint32_u *)(v21 - 8) + v16) << 2));
                    v24 = *(uint32_u *)v21 + v16;
                    *(float_u *)(v4 + 4) = v18 * *(float_u *)(v3 + (v23 << 2));
                    v25 = *(uint32_u *)(v21 + 4) + v16;
                    *(float_u *)(v4 + 8) = v18 * *(float_u *)(v3 + (v24 << 2));
                    *(float_u *)(v4 + 12) = v18 * *(float_u *)(v3 + (v25 << 2));
                    v4 = v4 + 16;
                    v21 = v21 + 16;
                    v22 = v22 - 1;
                } while (v22 != 0);
                v19 = v20 << 2;
                v17 = *(uint64_u *)shadow_0;
            }
            if (v19 < v6) {
                for (;;) {
                    v26 = v19 + 1;
                    *(float_u *)v4 = v18 * *(float_u *)(v3 + ((*(uint32_u *)(v10 + (v19 << 2)) + v16) << 2));
                    v4 = v4 + 4;
                    if (v26 < v6) {
                        v19 = v26;
                    } else {
                        v19 = v26;
                        break;
                    }
                }
            }
            if (v19 < v14) {
                v27 = (v14 - v19) << 2;
                memset(v4, 0, v27) /* likely */;
                v17 = *(uint64_u *)shadow_0;
                v4 = v4 + v27;
            }
            v16 = v16 + 1;
            v15 = v18;
        } while (v16 < v17);
    } else {
        if (v2 == 0) {
            return;
        }
        v28 = v11;
        v29 = 0;
        do {
            v30 = v28 + v13;
            if ((uint8_t)v1 < 4) {
                v31 = 0;
            } else {
                v32 = ((v6 - 4) >> 2) + 1;
                v33 = v9 + 40;
                v34 = v32;
                do {
                    v35 = *(uint32_u *)(v33 - 4) + v29;
                    *(float_u *)v4 = v30 * *(float_u *)(v3 + ((*(uint32_u *)(v33 - 8) + v29) << 2));
                    v36 = *(uint32_u *)v33 + v29;
                    *(float_u *)(v4 + 4) = v30 * *(float_u *)(v3 + (v35 << 2));
                    v37 = *(uint32_u *)(v33 + 4) + v29;
                    *(float_u *)(v4 + 8) = v30 * *(float_u *)(v3 + (v36 << 2));
                    *(float_u *)(v4 + 12) = v30 * *(float_u *)(v3 + (v37 << 2));
                    v4 = v4 + 16;
                    v33 = v33 + 16;
                    v34 = v34 - 1;
                } while (v34 != 0);
                v31 = v32 << 2;
            }
            while (v31 < v6) {
                v38 = v31 + 1;
                *(float_u *)v4 = v30 * *(float_u *)(v3 + ((*(uint32_u *)(v10 + (v31 << 2)) + v29) << 2));
                v4 = v4 + 4;
                v31 = v38;
            }
            v29 = v29 + 1;
            v28 = v30;
        } while (v29 < v2);
    }
    return;
}
