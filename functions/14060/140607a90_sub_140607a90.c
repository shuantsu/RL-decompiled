/* sub_140607a90 @ 0x140607a90
 * 493 bytes, 12 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140607b36 sub_140607c80
 *   0x140607bbf sub_140607c80
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: i64@rax sub_140607a90(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140607a90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607a90_1) == 12, "");

struct s_140607a90_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140607a90_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607a90_3) == 12, "");

struct s_140607a90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607a90_0) == 12, "");

struct s_140607a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607a90_32) == 20, "");

// 0x140607a90 sub_140607a90 (493 bytes)
// likely: the result (heuristic)
struct s_140607a90_0 *sub_140607a90(struct s_140607a90_0 *a1, struct s_140607a90_1 *a2, uint128_t a3, struct s_140607a90_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v4, v7, v8, v12;
    void *v2, *v11, *v15;
    struct s_140607a90_32 *v3, *v10;
    float v5, v13;
    uint32_t v6, v16;
    int32_t v9, v14;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if ((int32_t)a2->f0x8_32 >= 2) {
        if (!(0.0f >= as_f32((uint32_t)a3))) {
            if ((int32_t)a4->f0x8_32 >= 1) {
                v1 = a5;
                v2 = (void *)a8;
                *(uint32_u *)v2 = 0xffffffff;
                v3 = (struct s_140607a90_32 *)a4->f0x0_64;
                v4 = v3->f0x8_64;
                local_60 = v3->f0x10_32;
                local_68 = v4;
                sub_140607c80(&local_80, a2, &local_68, a3, v1, &shadow_1, v2);
                v5 = as_f32(shadow_1);
                v6 = local_78;
                v7 = local_80;
                if ((int32_t)a4->f0x8_32 >= 2) {
                    v8 = 72;
                    v9 = 1;
                    do {
                        v10 = (struct s_140607a90_32 *)a4->f0x0_64;
                        shadow_1 = 0xffffffff;
                        v11 = (void *)v10 + v8;
                        v12 = *(uint64_u *)(v11 + 8);
                        local_60 = *(uint32_u *)(v11 + 16);
                        local_68 = v12;
                        sub_140607c80(&local_80, a2, &local_68, a3, v1, &local_88, &shadow_1);
                        v13 = as_f32(local_88);
                        if (v5 > v13) {
                            v7 = local_80;
                            v6 = local_78;
                            *(uint32_u *)v2 = shadow_1;
                            v5 = v13;
                        }
                        v14 = v9 + 1;
                        v8 = v8 + 72;
                        v9 = v14;
                    } while (v9 < (int32_t)a4->f0x8_32);
                }
                *(uint32_u *)a6 = 0;
                v15 = (void *)a7;
                a1->f0x0_64 = v7;
                a1->f0x8_32 = v6;
                *(float_u *)v15 = v5;
                return a1;
            }
        }
    }
    v16 = *(uint32_u *)&g_1423e7988;
    a1->f0x0_64 = *(uint64_u *)&g_1423e7980;
    a1->f0x8_32 = v16;
    return a1;
}
