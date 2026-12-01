/* class_14200cec0::vf9 @ 0x14138ca80
 * name: class_14200cec0::vf9 (vtable); C name class_14200cec0__vf9
 * 556 bytes, 7 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cec0 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x14200cec0 vtable_14200cec0 [code]
 * interface:
 *   signature: i32@rax class_14200cec0__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cec0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_14138ca80_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138ca80_2) == 24, "");

// 0x14138ca80 class_14200cec0__vf9 (556 bytes)
// likely: the result (heuristic)
int32_t class_14200cec0__vf9(struct class_14200cec0 *this, void *a2, struct s_14138ca80_2 *a3)
{
    uint32_t v1, v3, v7, v10, v13, v16, v20;
    void *v2, *v5, *v8, *v11, *v14, *v17, *v19;
    uint8_t v4, v6, v9, v12, v15, v18, v21;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = *(uint32_u *)a2;
    v2 = (void *)this->f0x48_64;
    v3 = v1 + 1;
    v4 = *(uint8_t *)(v1 + *(uint64_u *)v2);
    *(uint32_u *)a2 = v3;
    if (v4 == 6) {
        return 0;
    }
    v5 = *(ptr_u *)v2;
    *(uint32_u *)shadow_0 = 0;
    v6 = *(uint8_t *)(v5 + v3);
    *(uint8_t *)&shadow_0[1] = *(uint8_t *)(v5 + (v1 + 2));
    *(uint8_t *)shadow_0 = v6;
    *(uint8_t *)&shadow_0[2] = *(uint8_t *)(v5 + (v1 + 3));
    *(uint8_t *)&shadow_0[3] = *(uint8_t *)(v5 + (v1 + 4));
    a3->f0x0_32 = *(uint32_u *)shadow_0;
    *(uint32_u *)a2 = *(uint32_u *)a2 + 4;
    v7 = *(uint32_u *)a2;
    v8 = *(ptr_u *)v2;
    *(uint32_u *)shadow_0 = 0;
    v9 = *(uint8_t *)(v8 + v7);
    *(uint8_t *)&shadow_0[1] = *(uint8_t *)(v8 + (v7 + 1));
    *(uint8_t *)shadow_0 = v9;
    *(uint8_t *)&shadow_0[2] = *(uint8_t *)(v8 + (v7 + 2));
    *(uint8_t *)&shadow_0[3] = *(uint8_t *)(v8 + (v7 + 3));
    a3->f0x4_32 = *(uint32_u *)shadow_0;
    *(uint32_u *)a2 = *(uint32_u *)a2 + 4;
    v10 = *(uint32_u *)a2;
    if ((uint8_t)(v4 - 4) > 1) {
        return 1;
    }
    v11 = *(ptr_u *)v2;
    *(uint32_u *)shadow_0 = 0;
    v12 = *(uint8_t *)(v11 + v10);
    *(uint8_t *)&shadow_0[1] = *(uint8_t *)(v11 + (v10 + 1));
    *(uint8_t *)shadow_0 = v12;
    *(uint8_t *)&shadow_0[2] = *(uint8_t *)(v11 + (v10 + 2));
    *(uint8_t *)&shadow_0[3] = *(uint8_t *)(v11 + (v10 + 3));
    a3->f0x8_32 = *(uint32_u *)shadow_0;
    *(uint32_u *)a2 = *(uint32_u *)a2 + 4;
    v13 = *(uint32_u *)a2;
    v14 = *(ptr_u *)v2;
    *(uint32_u *)shadow_0 = 0;
    v15 = *(uint8_t *)(v14 + v13);
    *(uint8_t *)&shadow_0[1] = *(uint8_t *)(v14 + (v13 + 1));
    *(uint8_t *)shadow_0 = v15;
    *(uint8_t *)&shadow_0[2] = *(uint8_t *)(v14 + (v13 + 2));
    *(uint8_t *)&shadow_0[3] = *(uint8_t *)(v14 + (v13 + 3));
    a3->f0xc_32 = *(uint32_u *)shadow_0;
    *(uint32_u *)a2 = *(uint32_u *)a2 + 4;
    v16 = *(uint32_u *)a2;
    if (v4 != 5) {
        return 2;
    }
    v17 = *(ptr_u *)v2;
    *(uint32_u *)shadow_0 = 0;
    v18 = *(uint8_t *)(v17 + v16);
    *(uint8_t *)&shadow_0[1] = *(uint8_t *)(v17 + (v16 + 1));
    *(uint8_t *)shadow_0 = v18;
    *(uint8_t *)&shadow_0[2] = *(uint8_t *)(v17 + (v16 + 2));
    *(uint8_t *)&shadow_0[3] = *(uint8_t *)(v17 + (v16 + 3));
    a3->f0x10_32 = *(uint32_u *)shadow_0;
    *(uint32_u *)a2 = *(uint32_u *)a2 + 4;
    v19 = *(ptr_u *)v2;
    v20 = *(uint32_u *)a2;
    *(uint32_u *)shadow_0 = 0;
    v21 = *(uint8_t *)(v19 + v20);
    *(uint8_t *)&shadow_0[1] = *(uint8_t *)(v19 + (v20 + 1));
    *(uint8_t *)shadow_0 = v21;
    *(uint8_t *)&shadow_0[2] = *(uint8_t *)(v19 + (v20 + 2));
    *(uint8_t *)&shadow_0[3] = *(uint8_t *)(v19 + (v20 + 3));
    a3->f0x14_32 = *(uint32_u *)shadow_0;
    *(uint32_u *)a2 = *(uint32_u *)a2 + 4;
    return 3;
}
