/* sub_1415cf610 @ 0x1415cf610
 * 432 bytes, 9 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cf666 (indirect)
 *   0x1415cf69d tan (import)
 *   0x1415cf6c9 (indirect)
 *   0x1415cf6e2 (indirect)
 *   0x1415cf733 sub_1413cd300
 *   0x1415cf76c (indirect)
 *   0x1415cf77e (indirect)
 *   0x1415cf78e (indirect)
 *   0x1415cf79b (indirect)
 *   0x1415cf7a5 (indirect)
 *   0x1415cf7b0 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415cf610(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cf610_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf610_2) == 96, "");

struct s_1415cf610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cf610_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1415cf610_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf610_0) == 72, "");

struct s_1415cf610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415cf610_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf610_32) == 136, "");

struct s_1415cf610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415cf610_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf610_33) == 736, "");

struct s_1415cf610_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf610_34) == 24, "");

struct s_1415cf610_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf610_35) == 12, "");

struct s_1415cf610_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_1413cd300_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf610_36) == 64, "");

struct s_1413cd300_0; /* likely: accessed elsewhere (types.h) */

// 0x1415cf610 sub_1415cf610 (432 bytes)
// likely: that there is no result (heuristic)
void sub_1415cf610(struct s_1415cf610_0 *a1, uint64_t a2, struct s_1415cf610_2 *a3)
{
    void *v1;
    struct s_1415cf610_35 *v2;
    uint128_t v3;
    double v4;
    struct s_1415cf610_36 *v5, *v6, *v10, *v12, *v13, *v14, *v15;
    struct s_1413cd300_0 *v7;
    float v8, v9;
    uint32_t v11;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    if (a3 != NULL) {
        if (a1->f0x40_64 != 0) {
            v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
            v2 = (struct s_1415cf610_35 *)VCALL(v1, 18)(v1, &local_38) /* likely */;
            v3 = v_fconvert32to64x2((uint64_t)as_u32((v2->f0x8_f32 - v2->f0x0_f32) * 0.5f));
            v4 = as_f64((uint64_t)v3) / as_f64((uint64_t)tan(a3->f0x50_f64 * 0.5 * 3.141592653589793 / 180.0) /* likely */);
            a3->f0x48_f64 = v4;
            a3->f0x58_64 = a1->f0x40_64;
            v5 = (struct s_1415cf610_36 *)a1->f0x40_64;
            VCALL(v5, 41)(v5, v_fconvert32to64x2(v_fconvert64to32x2(insert128(v3, as_u64(v4 * 20.0), 0, 64)))) /* likely */;
            v6 = (struct s_1415cf610_36 *)a1->f0x40_64;
            VCALL(v6, 39)(v6, v_fconvert32to64x2(v_fconvert64to32x2((uint128_t)a3->f0x50_64))) /* likely */;
            v7 = *(ptr_u *)(a1->f0x40_64 + 56);
            v8 = a3->f0x40_f32 * 20.0f;
            v9 = a3->f0x44_f32 * 20.0f;
            if (v7 == NULL) {
                local_48 = as_u32(v8);
                local_44 = as_u32(v9);
            } else {
                local_38 = as_u32(v8);
                local_30 = 0;
                local_34 = as_u32(v9);
                sub_1413cd300(v7, &local_48, &local_38);
            }
            v10 = (struct s_1415cf610_36 *)a1->f0x40_64;
            v11 = local_44;
            local_38 = local_48;
            local_34 = v11;
            VCALL(v10, 43)(v10, &local_38) /* likely */;
            return;
        }
    }
    v12 = (struct s_1415cf610_36 *)a1->f0x40_64;
    VCALL(v12, 41)(v12, 0.0) /* likely */;
    v13 = (struct s_1415cf610_36 *)a1->f0x40_64;
    VCALL(v13, 39)(v13, 0.0) /* likely */;
    v14 = (struct s_1415cf610_36 *)a1->f0x40_64;
    VCALL(v14, 8)(v14) /* likely */;
    v15 = (struct s_1415cf610_36 *)a1->f0x40_64;
    VCALL(v15, 11)(v15) /* likely */;
    return;
}
