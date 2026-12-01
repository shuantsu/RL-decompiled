/* sub_1405f9090 @ 0x1405f9090
 * 318 bytes, 20 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f90d9 sub_140601300
 *   0x1405f9136 (indirect)
 *   0x1405f91a2 (indirect)
 *   0x1405f91bb (indirect)
 *   0x1405f91c4 sub_1405e1a50
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1405f9090(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405f9090_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405f9090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64; /* struct s_1405f9090_32 * */
    uint8_t _pad_0x138[32];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9090_0) == 352, "");

struct s_1405f9090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1405f9090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9090_32) == 48, "");

struct s_1405f9090_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405f9090_34 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[4];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9090_33) == 320, "");

struct s_1405f9090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f9090_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9090_34) == 136, "");

// 0x1405f9090 sub_1405f9090 (318 bytes)
// likely: the result; parameter a4 (heuristic)
float sub_1405f9090(struct s_1405f9090_0 *a1, uint64_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v7, v8;
    struct s_1405f9090_33 *v4;
    uint64_t v5;
    struct s_1405f9090_34 *v6;
    uint128_t v9;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    if (a2 == 0) {
        return as_f32((uint32_t)0);
    }
    if (0.0f >= as_f32((uint32_t)a3)) {
        return as_f32((uint32_t)0);
    }
    v4 = *(ptr_u *)(a1->f0x130_64 + 40);
    if (v4 == NULL) {
        return as_f32((uint32_t)0);
    }
    v5 = sub_140601300();
    if (v5 != 0) {
        v6 = (struct s_1405f9090_34 *)v4->f0x50_64;
        if (v6 == NULL) {
            return as_f32((uint32_t)0);
        }
        while ((uint64_t)v6 != v5) {
            v6 = (struct s_1405f9090_34 *)v6->f0x80_64;
            if (v6 == NULL) {
                return as_f32((uint32_t)0);
            }
        }
    }
    VCALL(a1, 128)(a1, 1.0f, a4) /* likely */;
    a1->f0x158_32 = a1->f0x158_32 | 1;
    if (v3 == 0) {
        v7 = v2;
    } else {
        v7 = 0xbf800000;
    }
    a1->f0x15c_32 = v7;
    if (v4->f0x130_64 != a2) {
        VCALL(v4, 105)(v4, a2) /* likely */;
    } else {
        v8 = v4->f0x13c_32;
        if (((uint8_t)v8 & 1) != 0 && v1 == 0) {
            if (((v8 >> 1) & 1) == v3) {
                return as_f32((uint32_t)0);
            }
        }
    }
    VCALL(v4, 83)(v4, v3, a3, 0.0) /* likely */;
    v9 = sub_1405e1a50(v4);
    return as_f32((uint32_t)v9);
}
