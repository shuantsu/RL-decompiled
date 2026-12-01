/* sub_141470340 @ 0x141470340
 * 287 bytes, 12 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141470359 sub_1413cb9f0
 *   0x141470388 sub_141492790
 *   0x14147039c (indirect)
 *   0x141470442 sub_1413cdf70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141470340(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413cb900_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141470340_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141470340_1) == 8, "");

struct s_141470340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64; /* struct s_141492790_0 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141470340_0) == 256, "");

struct s_141492790_0; /* likely: accessed elsewhere (types.h) */

struct s_141470340_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141470340_32) == 8, "");

struct s_141470340_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141470340_33) == 32, "");

// 0x141470340 sub_141470340 (287 bytes)
// likely: the result (heuristic)
struct s_141470340_1 *sub_141470340(struct s_141470340_0 *a1, struct s_141470340_1 *a2, uint8_t a3)
{
    struct s_141470340_32 *v1;
    uint32_t v2, v3;
    struct s_141470340_33 *v4;
    double v5, v6, v8, v9, v10, v11;
    uint128_t v7;

    sub_1413cb9f0(a1, a2);
    if (a3 == 0 && (a1->f0xfc_32 & 0x2000) == 0) {
        return a2;
    }
    v1 = (struct s_141470340_32 *)sub_141492790(a1->f0xe0_64);
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    v4 = (struct s_141470340_33 *)VCALL(a1, 2)(a1) /* likely */;
    v5 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v2));
    v6 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v3));
    v7 = v_fconvert32to64x2((uint64_t)v4->f0x10_32);
    v8 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v4->f0x0_32)) * v5 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v4->f0x4_32)) * v6 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v4->f0xc_32));
    v9 = as_f64((uint64_t)v7) * v5 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v4->f0x14_32)) * v6 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v4->f0x1c_32));
    if (!(v8 > 0.0)) {
        v10 = v8 - 0.5;
    } else {
        v10 = v8 + 0.5;
    }
    a2->f0x0_32 = f64_to_i32_trunc(v10);
    if (!(v9 > 0.0)) {
        v11 = v9 - 0.5;
    } else {
        v11 = v9 + 0.5;
    }
    a2->f0x4_32 = f64_to_i32_trunc(v11);
    sub_1413cdf70(a1, a2);
    a1->f0xfc_32 = a1->f0xfc_32 & 0xffffdfff;
    return a2;
}
