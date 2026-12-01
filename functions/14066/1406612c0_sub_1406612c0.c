/* sub_1406612c0 @ 0x1406612c0
 * 630 bytes, 14 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406614f9 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1406612c0(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406612c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1406612c0_32 * */
    uint8_t _pad_0x28[600];
    uint64_t f0x280_64; /* struct s_1406612c0_34 * */
    uint8_t _pad_0x288[24];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[284];
    uint64_t f0x3c0_64; /* struct s_1406612c0_33 * */
    uint8_t _pad_0x3c8[8];
    union { uint32_t f0x3d0_32; float f0x3d0_f32; };
    union { uint32_t f0x3d4_32; float f0x3d4_f32; };
    union { uint32_t f0x3d8_32; float f0x3d8_f32; };
    uint8_t _pad_0x3dc[124];
    union { uint32_t f0x458_32; float f0x458_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406612c0_0) == 1116, "");

struct s_1406612c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406612c0_32) == 94, "");

struct s_1406612c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1406612c0_37 * */
    uint64_t f0x80_64; /* struct s_1406612c0_36 * */
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406612c0_33) == 156, "");

struct s_1406612c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[932];
    uint64_t f0x440_64; /* struct s_1406612c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406612c0_34) == 1096, "");

struct s_1406612c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406612c0_35) == 608, "");

struct s_1406612c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406612c0_36) == 152, "");

struct s_1406612c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406612c0_37) == 156, "");

// 0x1406612c0 sub_1406612c0 (630 bytes)
// likely: that there is no result (heuristic)
void sub_1406612c0(struct s_1406612c0_0 *a1, uint128_t a2)
{
    struct s_1406612c0_33 *v1;
    uint32_t v2;
    struct s_1406612c0_34 *v3;
    uint128_t v4;
    float v5, v6, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v22;
    struct s_1406612c0_36 *v7;
    struct s_1406612c0_37 *v13;
    void *v21;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;

    if (*(uint16_u *)(a1->f0x20_64 + 92) != 503) {
        return;
    }
    v1 = (struct s_1406612c0_33 *)a1->f0x3c0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x2a0_32;
    v3 = (struct s_1406612c0_34 *)a1->f0x280_64;
    a1->f0x2a0_32 = v2 | 0x40000;
    v4 = v_sitof32x4((uint128_t)v1->f0x98_32);
    v5 = as_f32((uint32_t)v4) - *(float_u *)(v3->f0x440_64 + 604);
    v6 = as_f32((uint32_t)(insert128(v4, as_u32(v5), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (!(v6 > as_f32((uint32_t)a2))) {
        v6 = f32_min_x86(as_f32((uint32_t)a2), v5);
    }
    a1->f0x458_f32 = v6;
    if (v6 > 0.0f && !((v2 >> 9) & 1)) {
        v7 = (struct s_1406612c0_36 *)v1->f0x80_64;
        v8 = v3->f0x90_f32;
        v9 = v8 - v7->f0x90_f32;
        v10 = v3->f0x94_f32;
        v11 = v10 - v7->f0x94_f32;
        v12 = v6 + *(float_u *)(v3->f0x440_64 + 604);
        if (v11 * v11 + v9 * v9 > v12 * v12) {
            v13 = (struct s_1406612c0_37 *)v1->f0x78_64;
            v14 = a1->f0x3d8_f32;
            v15 = v13->f0x90_f32;
            v16 = v13->f0x94_f32;
            v17 = a1->f0x3d4_f32;
            v18 = a1->f0x3d0_f32;
            v19 = v14 * 0.0f;
            v20 = (v10 - v16) * v17 + (v8 - v15) * v18 + (v3->f0x98_f32 - v13->f0x98_f32) * v14;
            v21 = (void *)a1->f0x0_64;
            v22 = v20 * v14 + v13->f0x98_f32 + v14 * v12 - (v18 * 0.0f - v17 * 0.0f) * v6;
            local_88 = as_u32(v20 * v18 + v15 + v18 * v12 - (v17 - v19) * v6);
            local_84 = as_u32(v20 * v17 + v16 + v17 * v12 - (v19 - v18) * v6);
            local_80 = as_u32(v22);
            VTCALL(v21, 213)(a1, &local_88, 1, 0) /* likely */;
        }
    }
    return;
}
