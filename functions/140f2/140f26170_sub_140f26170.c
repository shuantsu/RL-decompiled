/* sub_140f26170 @ 0x140f26170
 * 961 bytes, 16 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f26283 (indirect)
 *   0x140f262eb (indirect)
 *   0x140f26308 sub_140785ec0
 *   0x140f2632c sub_140f031e0
 *   0x140f263be sub_1403a9c70
 *   0x140f263d0 (indirect)
 *   0x140f264dc sub_140f6f2f0
 *   0x140f26502 sub_140f022f0
 *   0x140f26520 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425173f0 g_1425173f0 read 8
 * interface:
 *   signature: void sub_140f26170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f26170_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[112];
            uint64_t f0x78_64; /* struct s_140f26170_32 * */
            uint8_t _pad_0x80[152];
            uint64_t f0x118_64;
            uint32_t f0x120_32;
            uint8_t _pad_0x124[116];
            uint64_t f0x198_64; /* pointer */
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[4];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            uint32_t f0x1b0_32;
            union { uint32_t f0x1b4_32; float f0x1b4_f32; };
            union { uint32_t f0x1b8_32; float f0x1b8_f32; };
            uint32_t f0x1bc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint64_t f0x1a8_64;
            uint8_t _pad1_0x1b0[4];
            uint64_t f0x1b4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26170_0) == 448, "");

struct s_140f26170_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26170_1) == 12, "");

struct s_140f26170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_140f022f0_0 * */
    uint8_t _pad_0x2c0[488];
    uint64_t f0x4a8_64; /* struct s_140f26170_33 * */
    uint8_t _pad_0x4b0[260];
    union { uint32_t f0x5b4_32; float f0x5b4_f32; };
    union { uint32_t f0x5b8_32; float f0x5b8_f32; };
    union { uint32_t f0x5bc_32; float f0x5bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26170_32) == 1472, "");

struct s_140f26170_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[932];
            uint64_t f0x440_64; /* struct s_140f26170_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26170_33) == 1096, "");

struct s_140f26170_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26170_34) == 113, "");

struct s_140f26170_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26170_35) == 608, "");

struct s_140f022f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f26170 sub_140f26170 (961 bytes)
// likely: that there is no result (heuristic)
void sub_140f26170(struct s_140f26170_0 *a1, struct s_140f26170_1 *a2)
{
    struct s_140f26170_32 *v1, *v18, *v40;
    uint64_t v2, v13, v15, v20, v23, v24, v26, v30, v39, v43;
    float v3, v4, v5, v7, v8, v9, v10, v11, v12, v29, v32, v33, v34, v35, v36;
    struct s_140f26170_33 *v6, *v31, *v38;
    void *v14, *v16, *v25, *v44;
    uint32_t v17, v19, v27, v37, v41;
    int32_t v21, v28;
    struct s_140f26170_34 *v22;
    struct s_140f022f0_0 *v42;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_7c;
    uint32_t local_74;

    v1 = (struct s_140f26170_32 *)a1->f0x78_64;
    v2 = a2->f0x0_64;
    v3 = v1->f0x5b4_f32;
    v4 = v1->f0x5b8_f32;
    v5 = v1->f0x5bc_f32;
    local_88 = v2;
    v6 = (struct s_140f26170_33 *)v1->f0x4a8_64;
    v7 = as_f32((uint32_t)v2) - v6->f0x90_f32;
    v8 = v6->f0x94_f32;
    v9 = v6->f0x98_f32;
    v10 = as_f32((uint32_t)(v2 >> 32)) - v8;
    v11 = a2->f0x8_f32 - v9;
    v12 = v4 * v10 + v3 * v7 + v5 * v11;
    a2->f0x0_f32 = v7 - v12 * v3 + v6->f0x90_f32;
    a2->f0x4_f32 = v10 - v12 * v4 + v8;
    a2->f0x8_f32 = v11 - v12 * v5 + v9;
    v13 = a2->f0x0_64;
    local_b0 = a2->f0x8_32;
    v14 = (void *)a1->f0x0_64;
    local_b8 = v13;
    if ((uint32_t)VTCALL(v14, 86)(a1, &local_b8, &local_a8, v4) /* likely */ != 0) {
        v15 = local_a8;
        local_90 = local_a0;
        local_80 = a2->f0x8_32;
        v16 = (void *)a1->f0x0_64;
        local_98 = v15;
        local_88 = a2->f0x0_64;
        VTCALL(v16, 87)(a1, &local_b8, &local_88, &local_98) /* likely */;
        if ((uint32_t)sub_140785ec0(*(uint64_u *)(a1->f0x78_64 + 696), &local_b8, 500.0f) != 0) {
            v17 = local_b0;
            v18 = (struct s_140f26170_32 *)a1->f0x78_64;
            local_88 = local_b8;
            local_80 = v17;
            if ((uint32_t)sub_140f031e0(v18, &local_88, 0) == 0) {
                v19 = local_b0;
                a2->f0x0_64 = local_b8;
                a2->f0x8_32 = v19;
            }
        }
    }
    if ((int32_t)a1->f0x1a0_32 >= 1) {
        v20 = 0;
        v21 = 0;
        do {
            v22 = *(ptr_u *)(v20 + a1->f0x198_64);
            if ((v22->f0x70_8 & 1) != 0) {
                v23 = a1->f0x118_64;
                v24 = *(uint64_u *)&g_1425173f0;
                local_80 = a1->f0x120_32;
                local_74 = a2->f0x8_32;
                v25 = (void *)v22->f0x0_64;
                local_88 = v23;
                local_7c = a2->f0x0_64;
                v26 = *(uint64_u *)(v25 + 536);
                ((fn_t)v26)(v22, sub_1403a9c70(v22, v24, 0), &local_88, 0) /* likely */;
                v27 = local_74;
                a2->f0x0_64 = local_7c;
                a2->f0x8_32 = v27;
            }
            v28 = v21 + 1;
            v20 = v20 + 8;
            v21 = v28;
        } while (v21 < (int32_t)a1->f0x1a0_32);
    }
    v29 = a2->f0x4_f32 - a1->f0x1ac_f32;
    v30 = a1->f0x78_64 + 1192;
    v31 = *(ptr_u *)v30;
    v32 = a2->f0x0_f32 - a1->f0x1a8_f32;
    v33 = *(float_u *)(v31->f0x440_64 + 604);
    v34 = v33 * v33;
    if (!(v29 * v29 + v32 * v32 > v34)) {
        v35 = v31->f0x94_f32 - a1->f0x1b8_f32;
        v36 = v31->f0x90_f32 - a1->f0x1b4_f32;
        if (!(v35 * v35 + v36 * v36 > v34)) goto L_b13;
    }
    v37 = a2->f0x8_32;
    a1->f0x1a8_64 = a2->f0x0_64;
    a1->f0x1b0_32 = v37;
    v38 = *(ptr_u *)v30;
    a1->f0x1b4_64 = v38->f0x90_64;
    v39 = a2->f0x0_64;
    a1->f0x1bc_32 = v38->f0x98_32;
    local_80 = a2->f0x8_32;
    local_88 = v39;
    sub_140f6f2f0(a1, &local_88);
L_b13:
    v40 = (struct s_140f26170_32 *)a1->f0x78_64;
    v41 = a2->f0x8_32;
    local_88 = a2->f0x0_64;
    v42 = (struct s_140f022f0_0 *)v40->f0x2b8_64;
    local_80 = v41;
    sub_140f022f0(v42, &local_88, a2);
    v43 = a2->f0x0_64;
    local_80 = a2->f0x8_32;
    v44 = (void *)a1->f0x0_64;
    local_88 = v43;
    VTCALL(v44, 85)(a1, &local_88) /* likely */;
    return;
}
