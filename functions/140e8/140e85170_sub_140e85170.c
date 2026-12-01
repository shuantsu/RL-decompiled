/* sub_140e85170 @ 0x140e85170
 * 407 bytes, 9 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e851b8 (indirect)
 *   0x140e851e3 (indirect)
 *   0x140e85263 sub_140f6bea0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: f64@xmm0 sub_140e85170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e85170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e85170_1) == 48, "");

struct s_140e85170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
    uint8_t _pad_0x134[68];
    union { uint32_t f0x178_32; float f0x178_f32; };
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    uint8_t _pad_0x180[152];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e85170_0) == 544, "");

// 0x140e85170 sub_140e85170 (407 bytes)
// likely: the result (heuristic)
double sub_140e85170(struct s_140e85170_0 *a1, struct s_140e85170_1 *a2)
{
    void *v1, *v4, *v5, *v7, *v8, *v9, *v10, *v14;
    uint64_t v2, v3, v6, v11, v12;
    int32_t v13, v17;
    float v15, v16, v18;
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (void *)a1 + 472;
    *(uint128_u *)v7 = 0;
    v8 = (void *)a1 + 488;
    *(uint128_u *)v8 = 0;
    local_28 = 0;
    v9 = (void *)a1 + 504;
    *(uint128_u *)v9 = 0;
    a1->f0x17c_32 = 0x47c34f80;
    v10 = (void *)a1 + 520;
    *(uint128_u *)v10 = 0;
    a1->f0x178_32 = 0;
    v11 = local_28;
    a1->f0x218_64 = v11;
    if ((int32_t)a1->f0x130_32 < 1) {
        return as_f64(v11);
    }
    v12 = 0;
    v13 = 0;
    do {
        v14 = (void *)(a1->f0x128_64 + v12);
        sub_140f6bea0(a1, __noarg, v14);
        v15 = a1->f0x17c_f32;
        v16 = *(float_u *)(v14 + 36);
        if (v15 > v16) {
            a1->f0x17c_f32 = f32_min_x86(v15, v16);
            *(uint128_u *)v7 = *(uint128_u *)v14;
            *(uint128_u *)v8 = *(uint128_u *)(v14 + 16);
            *(uint128_u *)v9 = *(uint128_u *)(v14 + 32);
            *(uint128_u *)v10 = *(uint128_u *)(v14 + 48);
            a1->f0x218_64 = *(uint64_u *)(v14 + 64);
        }
        v17 = v13 + 1;
        v18 = f32_max_x86(a1->f0x178_f32, *(float_u *)(v14 + 52));
        a1->f0x178_f32 = v18;
        v12 = v12 + 72;
        v13 = v17;
    } while (v13 < (int32_t)a1->f0x130_32);
    return as_f64((uint64_t)as_u32(v18));
}
