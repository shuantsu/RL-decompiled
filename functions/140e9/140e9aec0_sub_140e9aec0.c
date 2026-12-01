/* sub_140e9aec0 @ 0x140e9aec0
 * 407 bytes, 17 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9aefb (indirect)
 *   0x140e9af26 (indirect)
 *   0x140e9afab memmove (import)
 *   0x140e9afc8 sub_1402d7bd0
 *   0x140e9aff8 sub_140324c10
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e9aec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9aec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9aec0_1) == 48, "");

struct s_140e9aec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    union { uint32_t f0x170_32; float f0x170_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9aec0_0) == 372, "");

// 0x140e9aec0 sub_140e9aec0 (407 bytes)
// likely: that there is no result (heuristic)
void sub_140e9aec0(struct s_140e9aec0_0 *a1, struct s_140e9aec0_1 *a2)
{
    void *v1, *v4, *v5, *v8, *v10, *v16, *v17, *v19;
    uint64_t v2, v3, v6, v11, v14, v15;
    int32_t v7, v12, v13;
    float v9, v18;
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
    v7 = a1->f0x168_32;
    if (v7 >= 1) {
        v8 = (void *)a1->f0x160_64;
        v9 = as_f32(shadow_0);
        v10 = v8;
        v11 = 0;
        for (;;) {
            if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v10 - v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) break;
            v12 = (uint32_t)v11 + 1;
            if (v12 >= v7) goto L_b13;
            v10 = v10 + 4;
            v11 = (uint32_t)v12;
        }
        v13 = ~(uint32_t)v11 + a1->f0x168_32;
        if (v13 != 0) {
            memmove(v8 + ((int64_t)(int32_t)v11 << 2), v8 + ((int64_t)(int32_t)(v11 + 1) << 2), (int64_t)v13 << 2, v11) /* likely */;
        }
        a1->f0x168_32 = a1->f0x168_32 - 1;
        v14 = sub_1402d7bd0(a1->f0x168_32, a1->f0x16c_32, 4);
        if ((uint32_t)v14 != a1->f0x16c_32) {
            a1->f0x16c_32 = v14;
            v15 = a1->f0x160_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                a1->f0x160_64 = sub_140324c10(v15, (uint32_t)(v14 << 2), 8) /* likely */;
            }
        }
    }
L_b13:
    a1->f0x170_32 = 0x3f800000;
    v16 = (void *)a1->f0x160_64;
    v17 = v16 + ((int64_t)(int32_t)a1->f0x168_32 << 2);
    v18 = 1.0f;
    while (v16 != v17) {
        v19 = v16 + 4;
        v18 = f32_min_x86(*(float_u *)v16, v18);
        a1->f0x170_f32 = v18;
        v16 = v19;
    }
    return;
}
