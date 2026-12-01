/* class_14200cec0::vf8 @ 0x14138ccb0
 * name: class_14200cec0::vf8 (vtable); C name class_14200cec0__vf8
 * 810 bytes, 29 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cec0 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x14200cec0 vtable_14200cec0 [code]
 * interface:
 *   signature: i32@rax class_14200cec0__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cec0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_14138ccb0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138ccb0_3) == 12, "");

struct s_14138ccb0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138ccb0_2) == 8, "");

struct s_14138ccb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138ccb0_32) == 16, "");

// 0x14138ccb0 class_14200cec0__vf8 (810 bytes)
// likely: the result (heuristic)
int32_t class_14200cec0__vf8(struct class_14200cec0 *this, void *a2, struct s_14138ccb0_2 *a3, struct s_14138ccb0_3 *a4)
{
    struct s_14138ccb0_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v19, v20, v22, v23, v26;
    uint8_t v3, v25;
    void *v6, *v12, *v18, *v24, *v27;
    uint64_t v21;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = (struct s_14138ccb0_32 *)this->f0x48_64;
    v2 = *(uint32_u *)a2;
    if (v2 >= v1->f0x8_64) {
        return 0;
    }
    v3 = *(uint8_t *)(v2 + v1->f0x0_64);
    *(uint32_u *)a2 = v2 + 1;
    if (v3 == 7) {
        return 0;
    }
    if (v3 != 0) {
        v4 = 1;
    } else {
        *(uint32_u *)a2 = v2 + 2;
        v4 = 2;
    }
    v5 = *(uint32_u *)a2;
    v6 = (void *)v1->f0x0_64;
    v7 = *(uint8_t *)(v6 + v5);
    v8 = v7 & 3;
    if (v8 == 0) {
        a4->f0x0_32 = v7 >> 2;
        v9 = 1;
    } else if (v8 == 1) {
        a4->f0x0_32 = ((uint32_t)*(uint8_t *)(v6 + (v5 + 1)) << 6) | (v7 >> 2);
        v9 = 2;
    } else {
        v10 = v7 >> 2;
        if (v8 == 2) {
            a4->f0x0_32 = ((((uint32_t)*(uint8_t *)(v6 + (v5 + 2)) << 8) | *(uint8_t *)(v6 + (v5 + 1))) << 6) | v10;
            v9 = 3;
        } else {
            a4->f0x0_32 = ((((((uint32_t)*(uint8_t *)(v6 + (v5 + 3)) << 8) | *(uint8_t *)(v6 + (v5 + 2))) << 8) | *(uint8_t *)(v6 + (v5 + 1))) << 6) | v10;
            v9 = 4;
        }
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 + v9;
    v11 = *(uint32_u *)a2;
    v12 = (void *)v1->f0x0_64;
    v13 = *(uint8_t *)(v12 + v11);
    v14 = v13 & 3;
    if (v14 == 0) {
        a4->f0x4_32 = v13 >> 2;
        v15 = 1;
    } else if (v14 == 1) {
        a4->f0x4_32 = ((uint32_t)*(uint8_t *)(v12 + (v11 + 1)) << 6) | (v13 >> 2);
        v15 = 2;
    } else {
        v16 = v13 >> 2;
        if (v14 == 2) {
            a4->f0x4_32 = ((((uint32_t)*(uint8_t *)(v12 + (v11 + 2)) << 8) | *(uint8_t *)(v12 + (v11 + 1))) << 6) | v16;
            v15 = 3;
        } else {
            a4->f0x4_32 = ((((((uint32_t)*(uint8_t *)(v12 + (v11 + 3)) << 8) | *(uint8_t *)(v12 + (v11 + 2))) << 8) | *(uint8_t *)(v12 + (v11 + 1))) << 6) | v16;
            v15 = 4;
        }
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 + v15;
    v17 = *(uint32_u *)a2;
    v18 = (void *)v1->f0x0_64;
    v19 = *(uint8_t *)(v18 + v17);
    v20 = v19 & 3;
    if (v20 == 0) {
        a4->f0x8_32 = v19 >> 2;
        v21 = 1;
    } else if (v20 == 1) {
        a4->f0x8_32 = ((uint32_t)*(uint8_t *)(v18 + (v17 + 1)) << 6) | (v19 >> 2);
        v21 = 2;
    } else {
        v22 = v19 >> 2;
        if (v20 == 2) {
            a4->f0x8_32 = ((((uint32_t)*(uint8_t *)(v18 + (v17 + 2)) << 8) | *(uint8_t *)(v18 + (v17 + 1))) << 6) | v22;
            v21 = 3;
        } else {
            a4->f0x8_32 = ((((((uint32_t)*(uint8_t *)(v18 + (v17 + 3)) << 8) | *(uint8_t *)(v18 + (v17 + 2))) << 8) | *(uint8_t *)(v18 + (v17 + 1))) << 6) | v22;
            v21 = 4;
        }
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 + (uint32_t)(v21 + 1);
    v23 = *(uint32_u *)a2;
    v24 = (void *)v1->f0x0_64;
    *(uint32_u *)shadow_0 = 0;
    v25 = *(uint8_t *)(v24 + v23);
    *(uint8_t *)&shadow_0[1] = *(uint8_t *)(v24 + (v23 + 1));
    *(uint8_t *)shadow_0 = v25;
    *(uint8_t *)&shadow_0[2] = *(uint8_t *)(v24 + (v23 + 2));
    *(uint8_t *)&shadow_0[3] = *(uint8_t *)(v24 + (v23 + 3));
    a3->f0x0_32 = *(uint32_u *)shadow_0;
    *(uint32_u *)a2 = *(uint32_u *)a2 + 4;
    v26 = *(uint32_u *)a2;
    v27 = (void *)v1->f0x0_64;
    *(uint32_u *)shadow_0 = 0;
    *(uint8_t *)shadow_0 = *(uint8_t *)(v27 + v26);
    *(uint8_t *)&shadow_0[1] = *(uint8_t *)(v27 + (v26 + 1));
    *(uint8_t *)&shadow_0[2] = *(uint8_t *)(v27 + (v26 + 2));
    *(uint8_t *)&shadow_0[3] = *(uint8_t *)(v27 + (v26 + 3));
    a3->f0x4_32 = *(uint32_u *)shadow_0;
    *(uint32_u *)a2 = *(uint32_u *)a2 + 4;
    return v4;
}
