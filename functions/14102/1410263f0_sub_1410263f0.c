/* sub_1410263f0 @ 0x1410263f0
 * 623 bytes, 47 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102642b sub_1410247e0
 *   0x141026570 sub_141024ef0
 *   0x141026641 (indirect)
 * structure: 24 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410263f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410263f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* struct s_1410263f0_33 * */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410263f0_0) == 128, "");

struct s_1410263f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410263f0_32) == 8, "");

struct s_1410263f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410263f0_33) == 16, "");

// 0x1410263f0 sub_1410263f0 (623 bytes)
// likely: that there is no result (heuristic)
void sub_1410263f0(struct s_1410263f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    uint8_t v1, v10;
    struct s_1410263f0_32 *v2;
    bool v3;
    float v4, v7, v8, v12, v18;
    struct s_1410263f0_33 *v5, *v9;
    uint64_t v6, v15;
    uint32_t v11, v13, v14;
    void *v16, *v17;
    uint8_t local_58[16];

    if (a1->f0x50_64 == 0) {
        return;
    }
    v1 = a5;
    v2 = (struct s_1410263f0_32 *)sub_1410247e0(a1, (uint16_t)a4, v1);
    if (v2 == NULL) {
        return;
    }
    if (v1 != 1) {
        if (((v1 - 2) & 0xfd) != 0) {
            v3 = v1 == 1;
            if (v3 || v1 == 2 || v1 != 3) {
                v4 = 0.0f;
            } else {
                v4 = 1.0f;
            }
            v5 = (struct s_1410263f0_33 *)a1->f0x70_64;
            v6 = a1->f0x78_32;
            v7 = as_f32(a7);
            if ((uint64_t)v5 == (v6 << 4) + (uint64_t)v5) {
                v8 = v4;
            } else {
                v9 = v5;
                v10 = 0;
                do {
                    v11 = v6;
                    if (v5->f0x8_16 != a4) goto continue_b22;
                    if (v5->f0xc_32 == a2 && v5->f0x0_32 == a3) {
                        v5->f0x4_f32 = v7;
                        v11 = a1->f0x78_32;
                        v9 = (struct s_1410263f0_33 *)a1->f0x70_64;
                        v10 = 1;
                    }
                    v12 = v5->f0x4_f32;
                    if (v3) {
                        v4 = v12;
                    } else {
                        if (v1 != 2) {
                            if (v1 == 3) {
                                v4 = v4 * v12;
                                goto continue_b22;
                            }
                            if (v1 != 4) {
                                if (v1 != 5) goto continue_b22;
                                v4 = f32_max_x86(v12, v4);
                                goto continue_b22;
                            }
                        }
                        v4 = v4 + v12;
                    }
                continue_b22:
                    v6 = v11;
                    v5 = (void *)v5 + 16;
                } while ((uint64_t)v5 != (v6 << 4) + (uint64_t)v9);
                if (v10 != 0) {
                    v8 = v4;
                    goto L_b40;
                }
                v8 = v4;
            }
            v13 = a1->f0x7c_32;
            *(float_u *)&local_58[4] = v7;
            *(uint32_u *)local_58 = a3;
            *(uint16_u *)&local_58[8] = a4;
            *(uint32_u *)&local_58[12] = a2;
            if ((uint32_t)v6 >= v13) {
                if ((uint8_t)sub_141024ef0((void *)a1 + 112, v13 == 0 ? 1 : (v13 >> 1) + v13) == 0) goto L_b40;
            }
            if ((uint32_t)v6 < a1->f0x7c_32) {
                v14 = a1->f0x78_32;
                a1->f0x78_32 = v14 + 1;
                v15 = ((uint64_t)v14 << 4) + a1->f0x70_64;
                if (v15 != 0) {
                    *(uint128_u *)v15 = *(uint128_u *)local_58;
                    if (v3) {
                        v8 = v7;
                    } else if (v1 == 2) {
                        v8 = v8 + v7;
                    } else if (v1 == 3) {
                        v8 = v8 * v7;
                    } else if (v1 == 4) {
                        v8 = v8 + v7;
                    } else if (v1 == 5) {
                        v8 = f32_max_x86(v8, v7);
                    }
                }
            }
        L_b40:
            v2->f0x4_f32 = v8;
            v16 = (void *)v2 + 4;
            v17 = (void *)a1->f0x50_64;
            VCALL(v17, 1)(v17, (uint16_t)a4, v16, 4) /* likely */;
            return;
        }
        v18 = as_f32(a7) - as_f32(a6) + v2->f0x4_f32;
        v16 = (void *)v2 + 4;
    } else {
        v18 = as_f32(a7);
        v16 = (void *)v2 + 4;
    }
    *(float_u *)v16 = v18;
    v17 = (void *)a1->f0x50_64;
    VCALL(v17, 1)(v17, (uint16_t)a4, v16, 4) /* likely */;
    return;
}
