/* sub_1407f6ae0 @ 0x1407f6ae0
 * 467 bytes, 27 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f6b6a sub_1402d7bd0
 *   0x1407f6b87 sub_140324c10
 *   0x1407f6bb3 sub_1402d7bd0
 *   0x1407f6bd0 sub_140324c10
 *   0x1407f6bfc sub_1402d7bd0
 *   0x1407f6c19 sub_140324c10
 *   0x1407f6c40 sub_1402d7bd0
 *   0x1407f6c5d sub_140324c10
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407f6ae0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407f6ae0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f6ae0_3) == 16, "");

struct s_1407f6ae0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f6ae0_0) == 12, "");

struct s_1407f6ae0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f6ae0_32) == 16, "");

// 0x1407f6ae0 sub_1407f6ae0 (467 bytes)
// likely: that there is no result (heuristic)
void sub_1407f6ae0(struct s_1407f6ae0_0 *a1, int32_t a2, int32_t a3, struct s_1407f6ae0_3 *a4, uint64_t a5)
{
    struct s_1407f6ae0_32 *v1;
    uint64_t v2, v9, v10, v14, v15, v19, v20, v24, v25;
    uint32_t v3;
    int32_t v4, v6, v7, v8, v11, v12, v13, v16, v17, v18, v21, v22, v23, v26;
    uint16_t v5;

    v1 = (struct s_1407f6ae0_32 *)a5;
    if ((int32_t)a1->f0x8_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 1;
    v4 = 0;
    do {
        v5 = *(uint16_u *)(a1->f0x0_64 + (v2 << 1));
        if (v2 == (uint64_t)a2 || v2 == (uint64_t)a3) {
            v6 = a4->f0x8_32;
            v7 = a4->f0xc_32;
            v8 = v6 + 1;
            a4->f0x8_32 = v8;
            if (v8 > v7) {
                v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 2);
                a4->f0xc_32 = v9;
                v10 = a4->f0x0_64;
                if (v10 != 0 || (int32_t)v9 >= 1) {
                    a4->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
                }
            }
            *(uint16_u *)(a4->f0x0_64 + ((int64_t)v6 << 1)) = v5;
            v11 = v1->f0x8_32;
            v12 = v1->f0xc_32;
            v13 = v11 + 1;
            v1->f0x8_32 = v13;
            if (v13 > v12) {
                v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 2);
                v1->f0xc_32 = v14;
                v15 = v1->f0x0_64;
                if (v15 != 0 || (int32_t)v14 >= 1) {
                    v1->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 1), 8) /* likely */;
                }
            }
            *(uint16_u *)(v1->f0x0_64 + ((int64_t)v11 << 1)) = v5;
            v3 = v3 == 0;
        } else if (v3 == 0) {
            v16 = v1->f0x8_32;
            v17 = v1->f0xc_32;
            v18 = v16 + 1;
            v1->f0x8_32 = v18;
            if (v18 > v17) {
                v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 2);
                v1->f0xc_32 = v19;
                v20 = v1->f0x0_64;
                if (v20 != 0 || (int32_t)v19 >= 1) {
                    v1->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 << 1), 8) /* likely */;
                }
            }
            *(uint16_u *)(v1->f0x0_64 + ((int64_t)v16 << 1)) = v5;
        } else {
            v21 = a4->f0x8_32;
            v22 = a4->f0xc_32;
            v23 = v21 + 1;
            a4->f0x8_32 = v23;
            if (v23 > v22) {
                v24 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v22, 2);
                a4->f0xc_32 = v24;
                v25 = a4->f0x0_64;
                if (v25 != 0 || (int32_t)v24 >= 1) {
                    a4->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 << 1), 8) /* likely */;
                }
            }
            *(uint16_u *)(a4->f0x0_64 + ((int64_t)v21 << 1)) = v5;
        }
        v26 = v4 + 1;
        v2 = v2 + 1;
        v4 = v26;
    } while (v4 < (int32_t)a1->f0x8_32);
    return;
}
