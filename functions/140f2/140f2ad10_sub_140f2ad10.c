/* sub_140f2ad10 @ 0x140f2ad10
 * 580 bytes, 20 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2ad20 sub_140f06bc0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f2ad10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2ad10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[860];
    uint32_t f0x35c_32;
    uint32_t f0x360_32;
    uint32_t f0x364_32;
    uint32_t f0x368_32;
    uint8_t _pad_0x36c[4];
    uint32_t f0x370_32;
    uint32_t f0x374_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad10_1) == 888, "");

struct s_140f2ad10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140f2ad10_32 * */
    uint64_t f0x98_64; /* struct s_140f2ad10_33 * */
    uint64_t f0xa0_64; /* struct s_140f2ad10_34 * */
    uint64_t f0xa8_64; /* struct s_140f2ad10_35 * */
    uint64_t f0xb0_64; /* struct s_140f2ad10_36 * */
    uint64_t f0xb8_64; /* struct s_140f2ad10_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad10_0) == 192, "");

struct s_140f2ad10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad10_32) == 212, "");

struct s_140f2ad10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad10_33) == 212, "");

struct s_140f2ad10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad10_34) == 212, "");

struct s_140f2ad10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad10_35) == 212, "");

struct s_140f2ad10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad10_36) == 212, "");

struct s_140f2ad10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad10_37) == 212, "");

// 0x140f2ad10 sub_140f2ad10 (580 bytes)
// likely: that there is no result (heuristic)
void sub_140f2ad10(struct s_140f2ad10_0 *a1, struct s_140f2ad10_1 *a2)
{
    struct s_140f2ad10_32 *v1;
    uint128_t v2, v7, v12, v17, v22, v27;
    uint32_t v3, v8, v13, v18, v23, v28;
    float v4, v5, v9, v10, v14, v15, v19, v20, v24, v25, v29;
    struct s_140f2ad10_33 *v6;
    struct s_140f2ad10_34 *v11;
    struct s_140f2ad10_35 *v16;
    struct s_140f2ad10_36 *v21;
    struct s_140f2ad10_37 *v26;

    if ((uint64_t)a2 != sub_140f06bc0()) {
        return;
    }
    v1 = (struct s_140f2ad10_32 *)a1->f0x90_64;
    v2 = v_sitof32x4((uint128_t)a2->f0x374_32);
    v3 = v1->f0xd0_32;
    if (((uint8_t)v3 & 1) != 0) {
        v4 = f32_max_x86(v1->f0xcc_f32, as_f32((uint32_t)v2));
        v5 = f32_min_x86(v1->f0xc8_f32, as_f32((uint32_t)v2));
    } else {
        v1->f0xd0_32 = v3 | 1;
        v4 = as_f32((uint32_t)v2);
        v5 = as_f32((uint32_t)v2);
    }
    v1->f0xcc_f32 = v4;
    v1->f0xc8_f32 = v5;
    v6 = (struct s_140f2ad10_33 *)a1->f0x98_64;
    v7 = v_sitof32x4((uint128_t)a2->f0x370_32);
    v8 = v6->f0xd0_32;
    if (((uint8_t)v8 & 1) != 0) {
        v9 = f32_max_x86(v6->f0xcc_f32, as_f32((uint32_t)v7));
        v10 = f32_min_x86(v6->f0xc8_f32, as_f32((uint32_t)v7));
    } else {
        v6->f0xd0_32 = v8 | 1;
        v9 = as_f32((uint32_t)v7);
        v10 = as_f32((uint32_t)v7);
    }
    v6->f0xcc_f32 = v9;
    v6->f0xc8_f32 = v10;
    v11 = (struct s_140f2ad10_34 *)a1->f0xa0_64;
    v12 = v_sitof32x4((uint128_t)a2->f0x368_32);
    v13 = v11->f0xd0_32;
    if (((uint8_t)v13 & 1) != 0) {
        v14 = f32_max_x86(v11->f0xcc_f32, as_f32((uint32_t)v12));
        v15 = f32_min_x86(v11->f0xc8_f32, as_f32((uint32_t)v12));
    } else {
        v11->f0xd0_32 = v13 | 1;
        v14 = as_f32((uint32_t)v12);
        v15 = as_f32((uint32_t)v12);
    }
    v11->f0xcc_f32 = v14;
    v11->f0xc8_f32 = v15;
    v16 = (struct s_140f2ad10_35 *)a1->f0xa8_64;
    v17 = v_sitof32x4((uint128_t)a2->f0x364_32);
    v18 = v16->f0xd0_32;
    if (((uint8_t)v18 & 1) != 0) {
        v19 = f32_max_x86(v16->f0xcc_f32, as_f32((uint32_t)v17));
        v20 = f32_min_x86(v16->f0xc8_f32, as_f32((uint32_t)v17));
    } else {
        v16->f0xd0_32 = v18 | 1;
        v19 = as_f32((uint32_t)v17);
        v20 = as_f32((uint32_t)v17);
    }
    v16->f0xcc_f32 = v19;
    v16->f0xc8_f32 = v20;
    v21 = (struct s_140f2ad10_36 *)a1->f0xb0_64;
    v22 = v_sitof32x4((uint128_t)a2->f0x360_32);
    v23 = v21->f0xd0_32;
    if (((uint8_t)v23 & 1) != 0) {
        v24 = f32_max_x86(v21->f0xcc_f32, as_f32((uint32_t)v22));
        v25 = f32_min_x86(v21->f0xc8_f32, as_f32((uint32_t)v22));
    } else {
        v21->f0xd0_32 = v23 | 1;
        v24 = as_f32((uint32_t)v22);
        v25 = as_f32((uint32_t)v22);
    }
    v21->f0xcc_f32 = v24;
    v21->f0xc8_f32 = v25;
    v26 = (struct s_140f2ad10_37 *)a1->f0xb8_64;
    v27 = v_sitof32x4((uint128_t)a2->f0x35c_32);
    v28 = v26->f0xd0_32;
    if (((uint8_t)v28 & 1) == 0) {
        v26->f0xc8_32 = v27;
        v26->f0xd0_32 = v28 | 1;
        v26->f0xcc_32 = v27;
        return;
    }
    v29 = f32_min_x86(v26->f0xc8_f32, as_f32((uint32_t)v27));
    v26->f0xcc_f32 = f32_max_x86(v26->f0xcc_f32, as_f32((uint32_t)v27));
    v26->f0xc8_f32 = v29;
    return;
}
