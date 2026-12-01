/* sub_1415a30a0 @ 0x1415a30a0
 * 352 bytes, 12 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a30cf sub_141389a90
 *   0x1415a318e sub_141389720
 *   0x1415a319b sub_14138edc0
 *   0x1415a31c7 (indirect)
 *   0x1415a31da sub_1413d1a30
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415a30a0(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a30a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415a30a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a30a0_0) == 104, "");

struct s_1415a30a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a30a0_3) == 96, "");

struct s_1415a30a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1415a30a0_33 * */
    uint8_t _pad_0x28[144];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a30a0_32) == 188, "");

struct s_1415a30a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a30a0_33) == 24, "");

// 0x1415a30a0 sub_1415a30a0 (352 bytes)
// likely: that there is no result (heuristic)
void sub_1415a30a0(struct s_1415a30a0_0 *a1, uint64_t a2, uint8_t a3, struct s_1415a30a0_3 *a4)
{
    void *v1;
    uint128_t v2, v5, v6, v7, v8;
    uint64_t v3, v4, v11;
    struct s_1415a30a0_32 *v9;
    uint32_t v10, v12;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[2];
    uint8_t local_24[8];
    uint8_t local_1c[8];
    uint64_t local_14;
    uint32_t local_c;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x60_64 + 32) + 16);
    if ((uint8_t)sub_141389a90(v1, 0) != 0) {
        return;
    }
    local_30 = 0;
    *(uint16_u *)local_28 = 0;
    *(uint64_u *)local_24 = 0;
    *(uint64_u *)local_1c = 0;
    local_14 = 0;
    local_c = 0xffffffff;
    if (a4 != NULL) {
        v2 = a4->f0x58_64;
        v3 = v_fconvert64to32x2((uint128_t)a4->f0x50_64);
        *(uint8_t *)&local_28[1] = 1;
        v4 = v_fconvert64to32x2(v2);
        v5 = v_fconvert32to64x2(v3);
        *(float_u *)local_24 = as_f32((uint32_t)v3) * 20.0f;
        v6 = insert128(v5, as_u64(as_f64((uint64_t)v5) + a4->f0x48_f64), 0, 64);
        *(float_u *)&local_24[4] = as_f32((uint32_t)v4) * 20.0f;
        v7 = v_fconvert32to64x2(v4);
        v8 = insert128(v7, as_u64(as_f64((uint64_t)v7) + a4->f0x40_f64), 0, 64);
        *(float_u *)local_1c = as_f32((uint32_t)v_fconvert64to32x2(v6)) * 20.0f;
        *(float_u *)&local_1c[4] = as_f32((uint32_t)v_fconvert64to32x2(v8)) * 20.0f;
    }
    local_38 = a1->f0x60_64;
    sub_141389720(&local_38, a3, 0);
    sub_14138edc0(v1, &local_38);
    v9 = (struct s_1415a30a0_32 *)a1->f0x60_64;
    v10 = v9->f0xb8_32;
    if (((uint8_t)(v10 >> 21) & 1) == 0 || ((uint8_t)(v10 >> 22) & 1) != 0) {
        v11 = 0;
    } else {
        v11 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
    }
    v12 = (uint32_t)VCALL(v9, 104)(v9, v11) /* likely */;
    if (v12 == -1) {
        v9->f0xb8_32 = v9->f0xb8_32 | 0x400000;
    } else if (v12 == 1) {
        sub_1413d1a30(v9);
    }
    return;
}
