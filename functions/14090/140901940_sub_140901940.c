/* sub_140901940 @ 0x140901940
 * 363 bytes, 21 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409019ee sub_1402d7bd0
 *   0x140901a0f sub_140324c10
 *   0x140901a3a sub_1402d7bd0
 *   0x140901a5b sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140901940(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140901940_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901940_2) == 16, "");

struct s_140901940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901940_0) == 12, "");

struct s_140901940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901940_32) == 108, "");

// 0x140901940 sub_140901940 (363 bytes)
// likely: the result (heuristic)
int32_t sub_140901940(struct s_140901940_0 *a1, int32_t a2, struct s_140901940_2 *a3)
{
    uint64_t v1, v4, v10, v11, v15, v16;
    uint32_t v2;
    int32_t v3, v7, v8, v9, v12, v13, v14, v17;
    struct s_140901940_32 *v5;
    float v6;

    if ((int32_t)a1->f0x8_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v1 + a1->f0x0_64;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v6 = *(float_u *)(v4 + 8);
            if (v6 >= 0.01f && 5.0f >= v6) {
                if (a2 >= 0 && a2 < (int32_t)v5->f0x68_32 && *(uint32_u *)(v5->f0x60_64 + (int64_t)a2 * 24 + 8) != 0) {
                    v7 = a3->f0x8_32;
                    v8 = a3->f0xc_32;
                    v9 = v7 + 1;
                    a3->f0x8_32 = v9;
                    if (v9 > v8) {
                        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 4);
                        a3->f0xc_32 = v10;
                        v11 = a3->f0x0_64;
                        if (v11 != 0 || (int32_t)v10 >= 1) {
                            a3->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 2), 8) /* likely */;
                        }
                    }
                    *(uint32_u *)(a3->f0x0_64 + ((int64_t)v7 << 2)) = 0;
                    v2 = v2 + 1;
                    goto continue_b18;
                }
            }
        }
        v12 = a3->f0x8_32;
        v13 = a3->f0xc_32;
        v14 = v12 + 1;
        a3->f0x8_32 = v14;
        if (v14 > v13) {
            v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 4);
            a3->f0xc_32 = v15;
            v16 = a3->f0x0_64;
            if (v16 != 0 || (int32_t)v15 >= 1) {
                a3->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(a3->f0x0_64 + ((int64_t)v12 << 2)) = 0xffffffff;
    continue_b18:
        v17 = v3 + 1;
        v1 = v1 + 16;
        v3 = v17;
    } while (v3 < (int32_t)a1->f0x8_32);
    return v2;
}
