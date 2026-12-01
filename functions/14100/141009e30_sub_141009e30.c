/* sub_141009e30 @ 0x141009e30
 * 623 bytes, 15 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141009e78 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141009e30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141009e30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009e30_0) == 16, "");

struct s_141009e30_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009e30_3) == 12, "");

struct s_141009e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009e30_32) == 72, "");

struct s_141009e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009e30_33) == 24, "");

// 0x141009e30 sub_141009e30 (623 bytes)
// likely: the result (heuristic)
int32_t sub_141009e30(struct s_141009e30_0 *a1, void *a2, uint64_t a3, struct s_141009e30_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v7, v8, v9;
    uint64_t v4, v6, v11, v12, v13, v14, v15, v17, v18;
    float v5;
    struct s_141009e30_32 *v10;
    struct s_141009e30_33 *v16;
    int64_t v19;

    v1 = a5;
    v2 = a1->f0xc_32;
    if (v2 - a1->f0x8_32 < (uint32_t)a3) {
        v3 = (uint32_t)(a3 + 5) + v2;
        v4 = AK__MemoryMgr__Realloc(5, a1->f0x0_64, (uint64_t)v3 * 40) /* likely */;
        if (v4 == 0) {
            return 52;
        }
        a1->f0x0_64 = v4;
        a1->f0xc_32 = v3;
    }
    v5 = (float)(int64_t)(uint64_t)a4->f0x8_32 / (float)(int64_t)(uint64_t)a4->f0x4_32;
    if ((uint32_t)a3 < 4) {
        if ((uint32_t)a3 == 0) {
            return 1;
        }
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (((uint32_t)a3 - 4) >> 2) + 1;
        v9 = v8 << 2;
        v10 = a2 + 24;
        v11 = v8;
        do {
            v12 = a1->f0x0_64 + (uint64_t)a1->f0x8_32 * 40;
            *(uint128_u *)v12 = *(uint128_u *)((void *)v10 - 24);
            *(uint64_u *)(v12 + 16) = *(uint64_u *)((void *)v10 - 8);
            *(uint32_u *)(v12 + 24) = f32_to_i64_trunc((float)(int64_t)(uint64_t)(*(uint32_u *)((void *)v10 - 20) - a4->f0x0_32) * v5);
            *(uint32_u *)(v12 + 28) = v1;
            *(uint8_t *)(v12 + 32) = 0;
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v13 = a1->f0x0_64 + (uint64_t)a1->f0x8_32 * 40;
            *(uint128_u *)v13 = *(uint128_u *)v10;
            *(uint64_u *)(v13 + 16) = v10->f0x10_64;
            *(uint32_u *)(v13 + 24) = f32_to_i64_trunc((float)(int64_t)(uint64_t)(v10->f0x4_32 - a4->f0x0_32) * v5);
            *(uint32_u *)(v13 + 28) = v1;
            *(uint8_t *)(v13 + 32) = 0;
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v14 = a1->f0x0_64 + (uint64_t)a1->f0x8_32 * 40;
            *(uint128_u *)v14 = *(uint128_u *)((void *)v10 + 24);
            *(uint64_u *)(v14 + 16) = v10->f0x28_64;
            *(uint32_u *)(v14 + 24) = f32_to_i64_trunc((float)(int64_t)(uint64_t)(v10->f0x1c_32 - a4->f0x0_32) * v5);
            *(uint32_u *)(v14 + 28) = v1;
            *(uint8_t *)(v14 + 32) = 0;
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v15 = a1->f0x0_64 + (uint64_t)a1->f0x8_32 * 40;
            *(uint128_u *)v15 = *(uint128_u *)((void *)v10 + 48);
            *(uint64_u *)(v15 + 16) = v10->f0x40_64;
            *(uint32_u *)(v15 + 24) = f32_to_i64_trunc((float)(int64_t)(uint64_t)(v10->f0x34_32 - a4->f0x0_32) * v5);
            *(uint32_u *)(v15 + 28) = v1;
            *(uint8_t *)(v15 + 32) = 0;
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v10 = (void *)v10 + 96;
            v11 = v11 - 1;
        } while (v11 != 0);
        if (v9 >= (uint32_t)a3) {
            return 1;
        }
        v6 = (uint64_t)v8 << 2;
        v7 = v9;
    }
    v16 = a2 + v6 * 24;
    v17 = (uint32_t)a3 - v7;
    for (;;) {
        v18 = a1->f0x0_64 + (uint64_t)a1->f0x8_32 * 40;
        *(uint128_u *)v18 = *(uint128_u *)v16;
        *(uint64_u *)(v18 + 16) = v16->f0x10_64;
        v19 = v16->f0x4_32 - a4->f0x0_32;
        *(uint32_u *)(v18 + 28) = v1;
        *(uint8_t *)(v18 + 32) = 0;
        *(uint32_u *)(v18 + 24) = f32_to_i64_trunc((float)v19 * v5);
        a1->f0x8_32 = a1->f0x8_32 + 1;
        if (v17 == 1) {
            return 1;
        }
        v16 = (void *)v16 + 24;
        v17 = v17 - 1;
    }
}
