/* sub_140f7e930 @ 0x140f7e930
 * 678 bytes, 33 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7e971 sub_14038f5c0
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140f7e930(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7e930_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e930_2) == 20, "");

struct s_140f7e930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e930_0) == 12, "");

// 0x140f7e930 sub_140f7e930 (678 bytes)
// likely: the result (heuristic)
uint64_t sub_140f7e930(struct s_140f7e930_0 *a1, uint64_t a2, struct s_140f7e930_2 *a3)
{
    uint64_t v1, v2, v5, v8, v9, v21, v23;
    uint32_t v3, v6;
    int32_t v4;
    void *v7, *v12, *v15, *v18, *v22, *v24;
    float v10, v11, v13, v14, v16, v17, v19, v20, v25, v26;

    a3->f0x0_64 = 0;
    a3->f0x8_64 = 0;
    a3->f0x10_32 = 0;
    if ((uint32_t)a2 == 0) {
        return 0;
    }
    v1 = (int32_t)(a2 * 3);
    v2 = sub_14038f5c0(mulhi_u64(v1, 4) != 0 ? 0xffffffffffffffff : v1 << 2) /* likely */;
    a3->f0x0_64 = v2;
    if (v2 == 0) {
        return v2;
    }
    a3->f0x8_32 = a2;
    a3->f0xc_32 = a1->f0x8_32;
    v3 = a1->f0x8_32;
    a3->f0x10_32 = v3;
    if ((int32_t)a2 < 4) {
        v4 = 0;
        v5 = v3;
    } else {
        v6 = (((uint32_t)a2 - 4) >> 2) + 1;
        v7 = (void *)a1 + 8;
        v8 = v6;
        do {
            v9 = 0xfffffffffffffff8 - (uint64_t)a1 + (uint64_t)v7;
            *(uint32_u *)(v9 + a3->f0x0_64) = *(uint32_u *)(v7 - 8) ^ 0x80000000;
            *(uint32_u *)(v9 + a3->f0x0_64 + 4) = 0;
            *(uint32_u *)(v9 + a3->f0x0_64 + 8) = *(uint32_u *)(v7 - 4) ^ 0x80000000;
            v10 = *(float_u *)v7;
            if (a3->f0xc_f32 > v10) {
                a3->f0xc_f32 = v10;
            }
            v11 = *(float_u *)v7;
            if (v11 > a3->f0x10_f32) {
                a3->f0x10_f32 = v11;
            }
            *(uint32_u *)(v9 + a3->f0x0_64 + 12) = *(uint32_u *)(v7 + 4) ^ 0x80000000;
            *(uint32_u *)(v9 + a3->f0x0_64 + 16) = 0;
            *(uint32_u *)(v9 + a3->f0x0_64 + 20) = *(uint32_u *)(v7 + 8) ^ 0x80000000;
            v12 = v7 + 12;
            v13 = *(float_u *)v12;
            if (a3->f0xc_f32 > v13) {
                a3->f0xc_f32 = v13;
            }
            v14 = *(float_u *)v12;
            if (v14 > a3->f0x10_f32) {
                a3->f0x10_f32 = v14;
            }
            *(uint32_u *)(v7 + (16 - (uint64_t)a1) + a3->f0x0_64) = *(uint32_u *)(v7 + 16) ^ 0x80000000;
            *(uint32_u *)(v9 + a3->f0x0_64 + 28) = 0;
            *(uint32_u *)(v9 + a3->f0x0_64 + 32) = *(uint32_u *)(v7 + 20) ^ 0x80000000;
            v15 = v7 + 24;
            v16 = *(float_u *)v15;
            if (a3->f0xc_f32 > v16) {
                a3->f0xc_f32 = v16;
            }
            v17 = *(float_u *)v15;
            if (v17 > a3->f0x10_f32) {
                a3->f0x10_f32 = v17;
            }
            *(uint32_u *)(v7 + (28 - (uint64_t)a1) + a3->f0x0_64) = *(uint32_u *)(v7 + 28) ^ 0x80000000;
            *(uint32_u *)(v9 + a3->f0x0_64 + 40) = 0;
            v5 = a3->f0x0_64;
            *(uint32_u *)(v9 + v5 + 44) = *(uint32_u *)(v7 + 32) ^ 0x80000000;
            v18 = v7 + 36;
            v19 = *(float_u *)v18;
            if (a3->f0xc_f32 > v19) {
                a3->f0xc_f32 = v19;
            }
            v20 = *(float_u *)v18;
            if (v20 > a3->f0x10_f32) {
                a3->f0x10_f32 = v20;
            }
            v7 = v7 + 48;
            v8 = v8 - 1;
        } while (v8 != 0);
        v4 = v6 << 2;
    }
    if (v4 >= (int32_t)a2) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v21 = v4;
    v22 = (void *)a1 + ((v21 + ((v21 + 1) << 1)) << 2);
    v23 = (uint32_t)a2 - v4;
    do {
        v24 = v22 + (0xfffffffffffffff8 - (uint64_t)a1);
        *(uint32_u *)(v24 + a3->f0x0_64) = *(uint32_u *)(v22 - 8) ^ 0x80000000;
        *(uint32_u *)(v24 + a3->f0x0_64 + 4) = 0;
        v5 = a3->f0x0_64;
        *(uint32_u *)(v24 + v5 + 8) = *(uint32_u *)(v22 - 4) ^ 0x80000000;
        v25 = *(float_u *)v22;
        if (a3->f0xc_f32 > v25) {
            a3->f0xc_f32 = v25;
        }
        v26 = *(float_u *)v22;
        if (v26 > a3->f0x10_f32) {
            a3->f0x10_f32 = v26;
        }
        v22 = v22 + 12;
        v23 = v23 - 1;
    } while (v23 != 0);
    return (v5 & 0xffffffffffffff00) | 1;
}
