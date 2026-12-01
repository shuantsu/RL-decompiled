/* sub_140658530 @ 0x140658530
 * 282 bytes, 13 blocks, 76 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_140658530(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140658530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140658530_0) == 24, "");

// 0x140658530 sub_140658530 (282 bytes)
// likely: the result (heuristic)
int8_t sub_140658530(struct s_140658530_0 *a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    uint32_t v3;
    float v9;

    v1 = (void *)a5;
    if (a2 <= 5) {
        switch ((int64_t)(int32_t)a2) {
        case 0:
            v2 = (int64_t)a3 << 7;
            *(uint32_u *)a4 = *(uint32_u *)(a1->f0x10_64 + v2 + 76);
            v3 = *(uint32_u *)(a1->f0x10_64 + v2 + 100);
            break;
        case 1:
            v4 = (int64_t)a3 << 7;
            *(uint32_u *)a4 = *(uint32_u *)(a1->f0x10_64 + v4 + 88);
            v3 = *(uint32_u *)(a1->f0x10_64 + v4 + 112);
            break;
        case 2:
            v5 = (int64_t)a3 << 7;
            *(uint32_u *)a4 = *(uint32_u *)(a1->f0x10_64 + v5 + 80);
            v3 = *(uint32_u *)(a1->f0x10_64 + v5 + 104);
            break;
        case 3:
            v6 = (int64_t)a3 << 7;
            *(uint32_u *)a4 = *(uint32_u *)(a1->f0x10_64 + v6 + 92);
            v3 = *(uint32_u *)(a1->f0x10_64 + v6 + 116);
            break;
        case 4:
            v7 = (int64_t)a3 << 7;
            *(uint32_u *)a4 = *(uint32_u *)(a1->f0x10_64 + v7 + 84);
            v3 = *(uint32_u *)(a1->f0x10_64 + v7 + 108);
            break;
        case 5:
            v8 = (int64_t)a3 << 7;
            *(uint32_u *)a4 = *(uint32_u *)(a1->f0x10_64 + v8 + 96);
            v3 = *(uint32_u *)(a1->f0x10_64 + v8 + 120);
            break;
        default:
            __unreachable();
        }
        *(uint32_u *)v1 = v3;
    }
    v9 = as_f32((uint32_t)((uint128_t)*(uint32_u *)a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (1e-8f > v9) {
        if (1e-8f > as_f32((uint32_t)((uint128_t)*(uint32_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            *(uint32_u *)a4 = 0x3f800000;
            *(uint32_u *)v1 = 0x3f800000;
        }
    }
    return 1e-8f > v9;
}
