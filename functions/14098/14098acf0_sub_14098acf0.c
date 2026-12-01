/* sub_14098acf0 @ 0x14098acf0
 * 702 bytes, 29 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098ad2c sub_14096d4e0
 *   0x14098ae5b sub_1402b1bb0
 *   0x14098ae65 sub_1402718d0
 *   0x14098aec4 sub_1409a5680
 *   0x14098aece sub_1402718d0
 *   0x14098aee6 (indirect)
 *   0x14098af05 (indirect)
 *   0x14098af21 (indirect)
 *   0x14098af2f sub_140983f60
 *   0x14098af3b sub_1403728b0
 *   0x14098af51 sub_1409862f0
 *   0x14098af5f sub_140983f60
 *   0x14098af7a (indirect)
 *   0x14098af8e (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_14098acf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i8 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14098acf0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14098acf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[464];
    uint64_t f0x1d8_64; /* struct s_14096d4e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098acf0_0) == 480, "");

struct s_14098acf0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098acf0_2) == 12, "");

struct s_14098acf0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098acf0_1) == 12, "");

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14098acf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[308];
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098acf0_32) == 388, "");

// 0x14098acf0 sub_14098acf0 (702 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_14098acf0(struct s_14098acf0_0 *a1, struct s_14098acf0_1 *a2, struct s_14098acf0_2 *a3, uint64_t a4, uint8_t a5)
{
    struct s_14096d4e0_0 *v1;
    struct s_14098acf0_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v18, v19, v20, v21;
    uint128_t v11, v14, v15, v16;
    uint8_t v17, v23;
    void *v22;
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_14096d4e0_0 *)a1->f0x1d8_64;
    if (v1 != NULL) {
        v2 = (struct s_14098acf0_32 *)sub_14096d4e0(v1, 0xffffffff);
        if (v2 != NULL) {
            v3 = a2->f0x0_f32;
            v4 = a2->f0x4_f32;
            v5 = a2->f0x8_f32 * 0.02f;
            local_3c = 0;
            v6 = v3 * 0.02f;
            v7 = v4 * 0.02f;
            v8 = a3->f0x0_f32;
            local_40 = as_u32(v5);
            local_48 = as_u32(v6);
            local_44 = as_u32(v7);
            if (!f32_unordered(v8, 0.0f) && !f32_lessgreater(v8, 0.0f)) {
                v9 = a3->f0x4_f32;
                if (!f32_unordered(v9, 0.0f) && !f32_lessgreater(v9, 0.0f)) {
                    v10 = a3->f0x8_f32;
                    if (!f32_unordered(v10, 0.0f) && !f32_lessgreater(v10, 0.0f)) {
                        v11 = 0;
                        goto L_b10;
                    }
                }
            }
            v12 = a3->f0x4_f32;
            v13 = a3->f0x8_f32;
            *(uint32_u *)&local_58[12] = 0;
            v14 = insert128(*(uint128_u *)local_58, as_u32(v8 * 0.02f - v2->f0x40_f32), 0, 32);
            v15 = insert128(v_shuffle32x4(v14, v14, 1, 0, 6, 7), as_u32(v12 * 0.02f - v2->f0x44_f32), 0, 32);
            v16 = insert128(v_shuffle32x4(v15, v15, 2, 1, 4, 7), as_u32(v13 * 0.02f - v2->f0x48_f32), 0, 32);
            v11 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            *(uint128_u *)local_58 = v11;
        L_b10:
            v17 = a5;
            *(uint128_u *)local_58 = v11;
            if (v17 != 1) {
                if (v17 != 2) {
                    if (v17 == 5) {
                        v18 = v2->f0x180_f32;
                        if (v18 > 0.0f) {
                            v19 = 1.0f / v18;
                            local_3c = 0;
                            local_48 = as_u32(v19 * v6);
                            local_44 = as_u32(v19 * v7);
                            local_40 = as_u32(v19 * v5);
                        }
                    }
                    sub_1409a5680(v2, &local_48, local_58);
                    sub_1402718d0(v2, 0);
                    return;
                }
                v20 = v2->f0x180_f32;
                if (v20 > 0.0f) {
                    v21 = 1.0f / v20;
                    local_3c = 0;
                    local_48 = as_u32(v21 * v6);
                    local_44 = as_u32(v21 * v7);
                    local_40 = as_u32(v21 * v5);
                }
            }
            sub_1402b1bb0(v2, &local_48, local_58);
            sub_1402718d0(v2, 0);
            return;
        }
    }
    v22 = (void *)VCALL(a1, 141)(a1, a4) /* likely */;
    if (v22 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v22, 29)(v22) /* likely */ == 0) {
        return;
    }
    if ((uint8_t)VCALL(v22, 91)(v22, 128) /* likely */ != 0) {
        return;
    }
    sub_140983f60(local_58, a2);
    v23 = a5;
    if ((uint32_t)sub_1403728b0(a3) == 0) {
        sub_140983f60(&local_48, a3);
        VCALL(v22, 68)(v22, local_58, &local_48, v23, 1) /* likely */;
    } else {
        sub_1409862f0(v22, local_58, v23, 1) /* likely */;
    }
    VCALL(v22, 87)(v22, 0.39999998f) /* likely */;
    return;
}
