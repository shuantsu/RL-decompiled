/* sub_140630260 @ 0x140630260
 * 481 bytes, 21 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406303bd sub_1402d7bd0
 *   0x1406303dc sub_140324c10
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140630260(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140630260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140630260_0) == 16, "");

struct s_140630260_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140630260_1) == 12, "");

// 0x140630260 sub_140630260 (481 bytes)
// likely: the result (heuristic)
uint64_t sub_140630260(struct s_140630260_0 *a1, struct s_140630260_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v9, v15, v16, v17;
    uint32_t v2, v4, v8, v14, v18, v21;
    float v3, v11, v12, v13;
    uint64_t v5, v6, v7, v10, v19, v20;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a1->f0x8_32;
    v2 = a6;
    v3 = as_f32(a5);
    v4 = a7;
    if (v1 < 1) {
        v5 = (uint32_t)v1;
        v6 = (uint64_t)ret_addr;
    } else {
        v7 = 0;
        v6 = (uint64_t)ret_addr;
        v8 = 1;
        v9 = 0;
        do {
            v10 = a1->f0x0_64 + v7;
            if (!(0.5f > as_f32((uint32_t)((uint128_t)as_u32(a2->f0x0_f32 - *(float_u *)v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b12;
            if (!(0.5f > as_f32((uint32_t)((uint128_t)as_u32(a2->f0x4_f32 - *(float_u *)(v10 + 4)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b12;
            if (!(0.5f > as_f32((uint32_t)((uint128_t)as_u32(a2->f0x8_f32 - *(float_u *)(v10 + 8)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b12;
            v11 = as_f32((uint32_t)(insert128(a3, as_u32(as_f32((uint32_t)a3) - *(float_u *)(v10 + 12)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            if (!(1e-8f > v11)) {
                v6 = 1e-8f > v11;
                goto continue_b12;
            }
            v12 = as_f32((uint32_t)(insert128(a4, as_u32(as_f32((uint32_t)a4) - *(float_u *)(v10 + 16)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v6 = 1e-8f > v12;
            if (!(1e-8f > v12) || *(uint32_u *)(v10 + 28) != v2) goto continue_b12;
            *(uint32_u *)(v10 + 24) = v4;
            v13 = as_f32(as_u32(v3 - 1.0f) & 0x7fffffff);
            if (!(1e-8f > v13)) {
                v14 = as_u32(v3);
            } else {
                v14 = *(uint32_u *)(v10 + 20);
            }
            *(uint32_u *)(v10 + 20) = v14;
            v6 = 1e-8f > v13;
            v8 = 0;
        continue_b12:
            v15 = a1->f0x8_32;
            v16 = v9 + 1;
            v7 = v7 + 32;
            v9 = v16;
        } while (v9 < v15);
        if (v8 == 0) {
            return v6;
        }
        v5 = (uint32_t)v15;
    }
    v17 = a1->f0xc_32;
    v18 = v5 + 1;
    a1->f0x8_32 = v18;
    if ((int32_t)v18 > v17) {
        v6 = sub_1402d7bd0(v18, (uint32_t)v17, 32);
        a1->f0xc_32 = v6;
        v19 = a1->f0x0_64;
        if (v19 != 0 || (int32_t)v6 >= 1) {
            v6 = sub_140324c10(v19, (uint32_t)v6 << 5, 8) /* likely */;
            a1->f0x0_64 = v6;
        }
    }
    v20 = ((int64_t)(int32_t)v5 << 5) + a1->f0x0_64;
    if (v20 == 0) {
        return v6;
    }
    *(uint64_u *)v20 = a2->f0x0_64;
    v21 = a2->f0x8_32;
    *(uint32_u *)(v20 + 12) = a3;
    *(uint32_u *)(v20 + 16) = a4;
    *(float_u *)(v20 + 20) = v3;
    *(uint32_u *)(v20 + 24) = v4;
    *(uint32_u *)(v20 + 8) = v21;
    *(uint32_u *)(v20 + 28) = v2;
    return v21;
}
