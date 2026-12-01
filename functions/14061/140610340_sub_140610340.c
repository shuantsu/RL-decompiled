/* sub_140610340 @ 0x140610340
 * 273 bytes, 10 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061035a (indirect)
 *   0x14061043d sqrt (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140610340(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140610340_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[392];
    uint64_t f0x190_64; /* struct s_140610340_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140610340_1) == 408, "");

struct s_140610340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140610340_32) == 20, "");

// 0x140610340 sub_140610340 (273 bytes)
// likely: the result (heuristic)
uint128_t sub_140610340(uint32_t a1, struct s_140610340_1 *a2)
{
    struct s_140610340_32 *v1;
    float v2, v3, v4, v5;
    uint128_t v6, v7, v8;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    VCALL(a2, 96)(a2, &local_18) /* likely */;
    if (a1 != 0) {
        if (a1 == 1) {
            return (uint128_t)as_u32(as_f32(local_10) - *(float_u *)(a2->f0x190_64 + 16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        if (a1 == 2) {
            return (uint128_t)as_u32(as_f32(local_14) - *(float_u *)(a2->f0x190_64 + 12)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        if (a1 == 3) {
            return (uint128_t)as_u32(as_f32(local_18) - *(float_u *)(a2->f0x190_64 + 8)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
    }
    v1 = (struct s_140610340_32 *)a2->f0x190_64;
    v2 = v1->f0xc_f32 - as_f32(local_14);
    v3 = v1->f0x8_f32 - as_f32(local_18);
    v4 = v1->f0x10_f32 - as_f32(local_10);
    v5 = v2 * v2 + v3 * v3 + v4 * v4;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v5));
    if (0.0 > as_f64((uint64_t)v6)) {
        v7 = sqrt(v6, v6, v5) /* likely */;
        return insert128(v7, as_u32((float)as_f64((uint64_t)v7)), 0, 32);
    }
    v8 = v_fsqrt64x2(v6);
    return insert128(v8, as_u32((float)as_f64((uint64_t)v8)), 0, 32);
}
