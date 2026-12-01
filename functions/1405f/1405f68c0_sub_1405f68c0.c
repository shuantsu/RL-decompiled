/* sub_1405f68c0 @ 0x1405f68c0
 * 722 bytes, 54 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f6adb (indirect)
 * structure: 29 ifs, 0 switches, 3 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1405f68c0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f68c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[316];
            uint8_t f0x13c_8;
            uint8_t _pad_0x13d[3];
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint8_t _pad_0x144[12];
            uint64_t f0x150_64; /* struct s_1405f68c0_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[316];
            uint32_t f0x13c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f68c0_0) == 344, "");

struct s_1405f68c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[36];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f68c0_32) == 156, "");

// 0x1405f68c0 sub_1405f68c0 (722 bytes)
// likely: that there is no result (heuristic)
void sub_1405f68c0(struct s_1405f68c0_0 *a1, float a2)
{
    struct s_1405f68c0_32 *v1;
    int32_t v2, v3, v8, v9, v12, v26, v31;
    float v4, v7, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29, v30, v32,
        v34, v37, v38, v40, v42;
    void *v5, *v11, *v27, *v35;
    uint64_t v6, v13;
    int64_t v33;
    uint32_t v36, v39, v41;

    v1 = (struct s_1405f68c0_32 *)a1->f0x150_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x70_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    if (v3 < 0) {
        return;
    }
    v4 = a1->f0x140_f32;
    v5 = (void *)v1->f0x68_64;
    if (v2 < 4) {
        v6 = v3;
        v7 = 3.4e38f;
        v8 = v3;
        v9 = 0xffffffff;
        v10 = 3.4e38f;
    } else {
        v11 = v5 + (((int64_t)v3 - 2) << 5);
        v7 = 3.4e38f;
        v12 = v3;
        v13 = (uint32_t)(v2 - 3);
        v9 = 0xffffffff;
        v10 = 3.4e38f;
        do {
            v14 = *(float_u *)(v11 + 64);
            v15 = v4 - v14;
            if (!(0.0f > v15)) {
                v16 = v15;
            } else {
                if ((a1->f0x13c_8 & 2) == 0) goto L_b10;
                v16 = v15 + v1->f0x98_f32;
            }
            if (v7 > v16) {
                v7 = v16;
                v9 = v12;
                v10 = v14;
            }
        L_b10:
            v17 = *(float_u *)(v11 + 32);
            v18 = v4 - v17;
            if (!(0.0f > v18)) {
                v19 = v18;
            } else {
                if ((a1->f0x13c_8 & 2) == 0) goto L_b15;
                v19 = v18 + v1->f0x98_f32;
            }
            if (v7 > v19) {
                v7 = v19;
                v9 = v13 + 1;
                v10 = v17;
            }
        L_b15:
            v20 = *(float_u *)v11;
            v21 = v4 - v20;
            if (!(0.0f > v21)) {
                v22 = v21;
            } else {
                if ((a1->f0x13c_8 & 2) == 0) goto L_b20;
                v22 = v21 + v1->f0x98_f32;
            }
            if (v7 > v22) {
                v7 = v22;
                v9 = v13;
                v10 = v20;
            }
        L_b20:
            v23 = *(float_u *)(v11 - 32);
            v24 = v4 - v23;
            if (!(0.0f > v24)) {
                v25 = v24;
            } else {
                if ((a1->f0x13c_8 & 2) == 0) goto continue_b25;
                v25 = v24 + v1->f0x98_f32;
            }
            if (v7 > v25) {
                v7 = v25;
                v9 = v13 - 1;
                v10 = v23;
            }
        continue_b25:
            v26 = v12 - 4;
            v11 = v11 - 128;
            v12 = v26;
            v13 = (uint32_t)v13 - 4;
        } while (v12 > 2);
        if (v26 < 0) goto L_b34;
        v6 = v3 - ((uint64_t)(uint32_t)v2 & 0xfffffffffffffffc);
        v8 = v26;
    }
    v27 = v5 + (v6 << 5);
    do {
        v28 = *(float_u *)v27;
        v29 = v4 - v28;
        if (!(0.0f > v29)) {
            v30 = v29;
        } else {
            if ((a1->f0x13c_8 & 2) == 0) goto continue_b33;
            v30 = v29 + v1->f0x98_f32;
        }
        if (v7 > v30) {
            v7 = v30;
            v9 = v8;
            v10 = v28;
        }
    continue_b33:
        v31 = v8 - 1;
        v27 = v27 - 32;
        v8 = v31;
    } while (v8 > -1);
L_b34:
    if (v9 == -1) {
        return;
    }
    a1->f0x13c_32 = a1->f0x13c_32 | 0x200;
    v32 = v7 + a2;
    if (!(0.0f > v32)) {
        a1->f0x13c_32 = a1->f0x13c_32 & 0xfffffdff;
        return;
    }
    v33 = v9;
    v34 = v32;
    do {
        v35 = *(ptr_u *)((v33 << 5) + v1->f0x68_64 + 8);
        if (v35 != NULL) {
            VCALL(v35, 78)(v35, a1) /* likely */;
        }
        v33 = v33 - 1;
        v36 = v9 - 1;
        if (v33 > -1) {
            v37 = *(float_u *)((v33 << 5) + v1->f0x68_64);
            v38 = v10 - v37;
            if (v36 != (uint32_t)v3) {
                v39 = as_u32(v37);
                v9 = v36;
                goto continue_b44;
            }
            v39 = as_u32(v37);
            v9 = v36;
        } else {
            v33 = (int64_t)v2 - 1;
            v40 = *(float_u *)((v33 << 5) + v1->f0x68_64);
            v38 = v10 - v40;
            v39 = as_u32(v40);
            v9 = v3;
        }
        v41 = a1->f0x13c_32;
        if (((uint8_t)v41 & 2) == 0) {
            a1->f0x13c_32 = v41 & 0xfffffdff;
            return;
        }
        v38 = v38 + v1->f0x98_f32;
    continue_b44:
        v42 = v34 + v38;
        v10 = as_f32(v39);
        v34 = v42;
    } while (0.0f > v34);
    a1->f0x13c_32 = a1->f0x13c_32 & 0xfffffdff;
    return;
}
