/* sub_140f3e1a0 @ 0x140f3e1a0
 * 1035 bytes, 28 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3e565 sub_140eebb00
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140f3e1a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3e1a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140f3e1a0_32 * */
    uint8_t _pad_0x80[244];
    union { uint32_t f0x174_32; float f0x174_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3e1a0_0) == 376, "");

struct s_140f3e1a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140f3e1a0_33 * */
    uint8_t _pad_0x4b0[236];
    union { uint32_t f0x59c_32; float f0x59c_f32; };
    union { uint32_t f0x5a0_32; float f0x5a0_f32; };
    union { uint32_t f0x5a4_32; float f0x5a4_f32; };
    uint8_t _pad_0x5a8[208];
    uint64_t f0x678_64; /* pointer */
    uint32_t f0x680_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3e1a0_32) == 1668, "");

struct s_140f3e1a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3e1a0_33) == 156, "");

struct s_140f3e1a0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[932];
            uint64_t f0x440_64; /* struct s_140f3e1a0_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3e1a0_34) == 1096, "");

struct s_140f3e1a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3e1a0_35) == 608, "");

// 0x140f3e1a0 sub_140f3e1a0 (1035 bytes)
// likely: the result (heuristic)
int32_t sub_140f3e1a0(struct s_140f3e1a0_0 *a1)
{
    float v1, v3, v8, v9, v10, v12, v13, v14, v18, v19, v20, v22, v23, v24, v26, v27, v28, v30, v31, v32,
        v33, v34, v35, v39, v40, v41;
    struct s_140f3e1a0_32 *v2;
    int32_t v4;
    struct s_140f3e1a0_33 *v5;
    void *v6, *v16, *v36;
    int64_t v7;
    struct s_140f3e1a0_34 *v11, *v17, *v21, *v25, *v29, *v38;
    uint64_t v15, v37, v42;
    uint32_t v43;
    struct s_140f3e1a0_35 *v44;
    uint64_t local_88;
    uint32_t local_80;

    v1 = a1->f0x174_f32;
    v2 = (struct s_140f3e1a0_32 *)a1->f0x78_64;
    v3 = v1 * v1;
    v4 = v2->f0x680_32;
    if (v4 < 4) {
        if (v4 < 1) {
            return 0;
        }
        v5 = (struct s_140f3e1a0_33 *)v2->f0x4a8_64;
        v6 = (void *)v2->f0x678_64;
        v7 = 0;
        v8 = v2->f0x59c_f32;
        v9 = v2->f0x5a0_f32;
        v10 = v2->f0x5a4_f32;
        v11 = NULL;
    } else {
        v5 = (struct s_140f3e1a0_33 *)v2->f0x4a8_64;
        v6 = (void *)v2->f0x678_64;
        v10 = v2->f0x5a4_f32;
        v8 = v2->f0x59c_f32;
        v9 = v2->f0x5a0_f32;
        v12 = v5->f0x90_f32;
        v13 = v5->f0x94_f32;
        v14 = v5->f0x98_f32;
        v15 = ((uint64_t)((int64_t)v4 - 4) >> 2) + 1;
        v7 = v15 << 2;
        v16 = v6 + 16;
        v11 = NULL;
        do {
            v17 = *(ptr_u *)(v16 - 16);
            v18 = v17->f0x90_f32 - v12;
            v19 = v17->f0x94_f32 - v13;
            if (v9 * v19 + v8 * v18 + (v17->f0x98_f32 - v14) * v10 > as_f32(*(uint32_u *)(v17->f0x440_64 + 604) ^ 0x80000000)) {
                v20 = v18 * v18 + v19 * v19;
                if (v3 > v20) {
                    v3 = v20;
                    v11 = v17;
                }
            }
            v21 = *(ptr_u *)(v16 - 8);
            v22 = v21->f0x90_f32 - v12;
            v23 = v21->f0x94_f32 - v13;
            if (v9 * v23 + v8 * v22 + (v21->f0x98_f32 - v14) * v10 > as_f32(*(uint32_u *)(v21->f0x440_64 + 604) ^ 0x80000000)) {
                v24 = v22 * v22 + v23 * v23;
                if (v3 > v24) {
                    v3 = v24;
                    v11 = v21;
                }
            }
            v25 = *(ptr_u *)v16;
            v26 = v25->f0x90_f32 - v12;
            v27 = v25->f0x94_f32 - v13;
            if (v27 * v9 + v26 * v8 + (v25->f0x98_f32 - v14) * v10 > as_f32(*(uint32_u *)(v25->f0x440_64 + 604) ^ 0x80000000)) {
                v28 = v26 * v26 + v27 * v27;
                if (v3 > v28) {
                    v3 = v28;
                    v11 = v25;
                }
            }
            v29 = *(ptr_u *)(v16 + 8);
            v30 = v29->f0x90_f32 - v12;
            v31 = v29->f0x94_f32 - v13;
            if (!(v31 * v9 + v30 * v8 + (v29->f0x98_f32 - v14) * v10 > as_f32((uint32_t)((uint128_t)*(uint32_u *)(v29->f0x440_64 + 604) ^ 0x80000000)))) goto continue_b14;
            v32 = v30 * v30 + v31 * v31;
            if (v3 > v32) {
                v3 = v32;
                v11 = v29;
            }
        continue_b14:
            v16 = v16 + 32;
            v15 = v15 - 1;
        } while (v15 != 0);
        if (v7 >= v4) goto L_b24;
    }
    v33 = v5->f0x90_f32;
    v34 = v5->f0x94_f32;
    v35 = v5->f0x98_f32;
    v36 = v6 + (v7 << 3);
    v37 = v4 - v7;
    do {
        v38 = *(ptr_u *)v36;
        v39 = v38->f0x90_f32 - v33;
        v40 = v38->f0x94_f32 - v34;
        if (!(v40 * v9 + v39 * v8 + (v38->f0x98_f32 - v35) * v10 > as_f32((uint32_t)((uint128_t)*(uint32_u *)(v38->f0x440_64 + 604) ^ 0x80000000)))) goto continue_b23;
        v41 = v39 * v39 + v40 * v40;
        if (v3 > v41) {
            v3 = v41;
            v11 = v38;
        }
    continue_b23:
        v36 = v36 + 8;
        v37 = v37 - 1;
    } while (v37 != 0);
L_b24:
    if (v11 == NULL) {
        return 0;
    }
    v42 = v11->f0x90_64;
    v43 = a1->f0x174_32;
    local_80 = v11->f0x98_32;
    v44 = (struct s_140f3e1a0_35 *)v11->f0x440_64;
    local_88 = v42;
    sub_140eebb00(a1, &local_88, v44->f0x25c_32, v43);
    return 1;
}
