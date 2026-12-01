/* sub_141098180 @ 0x141098180
 * 295 bytes, 23 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410981d8 sub_141097ea0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * interface:
 *   signature: i32@rax sub_141098180(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141098180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_141098180_32 * */
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141098180_0) == 292, "");

struct s_141098180_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141098180_32) == 8, "");

// 0x141098180 sub_141098180 (295 bytes)
// likely: the result (heuristic)
int32_t sub_141098180(struct s_141098180_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    struct s_141098180_32 *v2, *v15, *v16;
    uint32_t v3, v4, v5, v6, v8, v9, v11, v13, v17;
    bool v7;
    uint64_t v10, v12, v14;

    v1 = (void *)a5;
    v2 = (struct s_141098180_32 *)a1->f0x118_64;
    v3 = a4;
    v4 = a1->f0x120_32 - 1;
    v5 = a2 + v2->f0x4_32;
    if (a4 < v4) {
        for (;;) {
            if (*(uint32_u *)((void *)v2 + ((uint64_t)v3 << 4) + 4) >= v5) break;
            v6 = v3 + 1;
            if (v6 >= v4) {
                v3 = v6;
                break;
            }
            v3 = v6;
        }
    }
    v7 = a3 == 0;
    if (v7) {
        v8 = v4 - v3;
    } else {
        v8 = (uint32_t)sub_141097ea0(a1, v3, a3);
    }
    if (v8 == 0) {
        *(uint32_u *)v1 = v2->f0x0_32;
        v9 = 0;
    } else {
        v10 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
        *(uint64_u *)&g_142517c48 = v10;
        v11 = (v10 >> 33) % v8;
        if (v7) {
            v12 = v11 + v3;
        } else {
            v13 = a1->f0x120_32;
            if (v3 == 0) {
                if (v11 == 0) {
                    v12 = 0;
                    v14 = v12 << 4;
                    *(uint32_u *)v1 = *(uint32_u *)(a1->f0x118_64 + v14);
                    v15 = (struct s_141098180_32 *)a1->f0x118_64;
                    return *(uint32_u *)((void *)v15 + v14 + 4) - v15->f0x4_32;
                }
                v3 = 1;
                v11 = v11 - 1;
            }
            v16 = (struct s_141098180_32 *)a1->f0x118_64;
            for (;;) {
                v12 = v3;
                if (*(uint32_u *)((void *)v16 + (v12 << 4)) != a3) goto continue_b16;
                if (v11 == 0) break;
                v11 = v11 - 1;
            continue_b16:
                v17 = v3 + 1;
                if (v17 >= v13) {
                    v12 = 0;
                    v14 = v12 << 4;
                    *(uint32_u *)v1 = *(uint32_u *)(a1->f0x118_64 + v14);
                    v15 = (struct s_141098180_32 *)a1->f0x118_64;
                    return *(uint32_u *)((void *)v15 + v14 + 4) - v15->f0x4_32;
                }
                v3 = v17;
            }
        }
        v14 = v12 << 4;
        *(uint32_u *)v1 = *(uint32_u *)(a1->f0x118_64 + v14);
        v15 = (struct s_141098180_32 *)a1->f0x118_64;
        v9 = *(uint32_u *)((void *)v15 + v14 + 4) - v15->f0x4_32;
    }
    return v9;
}
