/* sub_1411168d0 @ 0x1411168d0
 * 370 bytes, 19 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141116a15 sub_141115030
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411168d0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141115e10_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1411168d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411168d0_32) == 28, "");

struct s_1411168d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411168d0_33) == 24, "");

struct s_1411168d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411168d0_34) == 36, "");

struct s_1411168d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411168d0_35) == 24, "");

// 0x1411168d0 sub_1411168d0 (370 bytes)
void sub_1411168d0(void *a1, int32_t a2, float a3, float a4, uint32_t a5)
{
    int32_t v1, v5, v14, v18;
    uint64_t v2, v4, v9, v10, v11;
    void *v3, *v15;
    uint32_t v6, v8;
    struct s_1411168d0_32 *v7;
    bool v12;
    struct s_1411168d0_33 *v13;
    struct s_1411168d0_34 *v16;
    struct s_1411168d0_35 *v17;

    v1 = a5;
    v2 = (int64_t)a2 * 352 + (uint64_t)a1;
    if (v1 == -1) {
        sub_141115030(v2 + 24);
        *(uint32_u *)(v2 + 360) = 0xffffffff;
        *(uint32_u *)(v2 + 336) = 0;
        *(uint64_u *)(v2 + 344) = 0;
        *(uint64_u *)(v2 + 352) = 0;
        return;
    }
    v3 = (void *)(v2 + 360);
    if (*(uint32_u *)v3 == (uint32_t)v1) {
        *(float_u *)(v2 + 348) = a3;
        *(float_u *)(v2 + 336) = a4;
        return;
    }
    v4 = (int64_t)(a2 % 3) * 352 + (uint64_t)a1;
    if (*(uint32_u *)(v4 + 328) != 1) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)(v4 + 344);
    }
    v6 = *(uint32_u *)(v2 + 368);
    if (v6 != 0) {
        v7 = (struct s_1411168d0_32 *)(v6 + *(uint64_u *)(v2 + 296));
    } else {
        v7 = NULL;
    }
    v8 = v7->f0x18_32;
    if (v8 != 0) {
        v9 = v8 + *(uint64_u *)(v2 + 296);
    } else {
        v9 = 0;
    }
    v10 = *(uint64_u *)(v9 + ((int64_t)v1 << 3));
    v11 = v10 >> 32;
    v12 = (uint32_t)(v10 >> 32) != 0;
    if (v12) {
        v13 = (struct s_1411168d0_33 *)(v11 + *(uint64_u *)(v2 + 296));
    } else {
        v13 = NULL;
    }
    v14 = v5 % (int32_t)v13->f0x14_32;
    *(uint64_u *)(v2 + 284) = v10;
    *(uint32_u *)(v2 + 344) = v14;
    *(float_u *)(v2 + 348) = a3;
    *(float_u *)(v2 + 336) = a4;
    *(uint64_u *)(v2 + 316) = 0;
    if (v12) {
        v15 = (void *)(v2 + 296);
        v16 = (struct s_1411168d0_34 *)(*(uint64_u *)v15 + v11);
        v17 = (struct s_1411168d0_35 *)(*(uint64_u *)v15 + v11);
    } else {
        v16 = NULL;
        v17 = NULL;
    }
    v18 = (int32_t)v16->f0x20_32 / (int32_t)v17->f0x14_32;
    *(uint32_u *)(v2 + 328) = 1;
    *(uint32_u *)v3 = v1;
    *(uint32_u *)(v2 + 352) = v_sitof32x4((uint128_t)(uint32_t)v18);
    return;
}
