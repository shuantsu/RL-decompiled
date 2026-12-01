/* sub_1415cd530 @ 0x1415cd530
 * 216 bytes, 3 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cd57a (indirect)
 *   0x1415cd5b1 tan (import)
 *   0x1415cd5d0 (indirect)
 *   0x1415cd5ea (indirect)
 *   0x1415cd5f8 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415cd530(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2)  [parameters at least these (an indirect call may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cd530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cd530_32 * */
    uint8_t _pad_0x30[24];
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd530_0) == 96, "");

struct s_1415cd530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415cd530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd530_32) == 136, "");

struct s_1415cd530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415cd530_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd530_33) == 736, "");

struct s_1415cd530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd530_34) == 24, "");

struct s_1415cd530_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd530_35) == 12, "");

// 0x1415cd530 sub_1415cd530 (216 bytes)
// likely: that there is no result (heuristic)
void sub_1415cd530(struct s_1415cd530_0 *a1, uint64_t a2, double a3)
{
    struct s_1415cd530_32 *v1;
    void *v2, *v6, *v7;
    struct s_1415cd530_35 *v3;
    uint128_t v4, v5;
    uint8_t local_38[16];

    v1 = (struct s_1415cd530_32 *)a1->f0x28_64;
    a1->f0x50_64 = v_fconvert32to64x2((uint64_t)as_u32((float)a3));
    v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x80_64 + 728) + 16);
    v3 = (struct s_1415cd530_35 *)VCALL(v2, 18)(v2, local_38) /* likely */;
    v4 = v_fconvert32to64x2((uint64_t)as_u32((v3->f0x8_f32 - v3->f0x0_f32) * 0.5f));
    v5 = tan(a1->f0x50_f64 * 0.5 * 3.141592653589793 / 180.0) /* likely */;
    v6 = (void *)a1->f0x58_64;
    a1->f0x48_f64 = as_f64((uint64_t)v4) / as_f64((uint64_t)v5);
    if (v6 != NULL) {
        VCALL(v6, 39)(v6, a1->f0x50_64) /* likely */;
        v7 = (void *)a1->f0x58_64;
        VCALL(v7, 41)(v7, a1->f0x48_f64 * 20.0) /* likely */;
    }
    return;
}
