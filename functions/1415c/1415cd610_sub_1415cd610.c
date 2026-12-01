/* sub_1415cd610 @ 0x1415cd610
 * 184 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cd655 (indirect)
 *   0x1415cd674 atan (import)
 *   0x1415cd695 (indirect)
 *   0x1415cd6af (indirect)
 *   0x1415cd6bd __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415cd610(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2)  [parameters at least these (an indirect call may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cd610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cd610_32 * */
    uint8_t _pad_0x30[24];
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd610_0) == 96, "");

struct s_1415cd610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415cd610_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd610_32) == 136, "");

struct s_1415cd610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415cd610_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd610_33) == 736, "");

struct s_1415cd610_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd610_34) == 24, "");

struct s_1415cd610_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd610_35) == 12, "");

// 0x1415cd610 sub_1415cd610 (184 bytes)
// likely: that there is no result (heuristic)
void sub_1415cd610(struct s_1415cd610_0 *a1, uint64_t a2, double a3)
{
    struct s_1415cd610_32 *v1;
    void *v2, *v8, *v9;
    struct s_1415cd610_35 *v3;
    double v4, v5;
    uint128_t v6, v7;
    uint8_t local_28[16];

    v1 = (struct s_1415cd610_32 *)a1->f0x28_64;
    a1->f0x48_64 = v_fconvert32to64x2((uint64_t)as_u32((float)a3));
    v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x80_64 + 728) + 16);
    v3 = (struct s_1415cd610_35 *)VCALL(v2, 18)(v2, local_28) /* likely */;
    v4 = a1->f0x48_f64;
    v5 = v4 + v4;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v3->f0x8_f32 - v3->f0x0_f32));
    v7 = atan(insert128(v6, as_u64(as_f64((uint64_t)v6) / v5), 0, 64), v5) /* likely */;
    v8 = (void *)a1->f0x58_64;
    a1->f0x50_f64 = as_f64((uint64_t)v7) * 114.59155902616465;
    if (v8 != NULL) {
        VCALL(v8, 39)(v8) /* likely */;
        v9 = (void *)a1->f0x58_64;
        VCALL(v9, 41)(v9, a1->f0x48_f64 * 20.0) /* likely */;
    }
    return;
}
