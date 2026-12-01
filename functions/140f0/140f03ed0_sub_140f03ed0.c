/* sub_140f03ed0 @ 0x140f03ed0
 * 404 bytes, 25 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f03f02 sub_140779f00
 *   0x140f03f3b sub_140324c10
 *   0x140f03fcb sub_1402d7bd0
 *   0x140f03fef sub_140324c10
 *   0x140f04036 sub_140324c10
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f03ed0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f03ed0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03ed0_3) == 12, "");

struct s_140f03ed0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03ed0_1) == 16, "");

struct s_140f03ed0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03ed0_2) == 12, "");

struct s_140f03ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03ed0_32) == 140, "");

// 0x140f03ed0 sub_140f03ed0 (404 bytes)
// likely: the result (heuristic)
struct s_140f03ed0_1 *sub_140f03ed0(uint64_t a1, struct s_140f03ed0_1 *a2, struct s_140f03ed0_2 *a3, struct s_140f03ed0_3 *a4)
{
    int32_t v1, v4, v12;
    uint32_t v2, v10;
    uint64_t v3, v7, v8, v13;
    int64_t v5;
    void *v6, *v9, *v11;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    if (a4->f0x8_32 != 0) {
        local_50 = 0;
        local_48 = 0;
        local_44 = 0;
        v1 = a3->f0x8_32;
        if (v1 < 1) {
            v2 = 0;
            v3 = 0;
        } else {
            local_44 = v1;
            v3 = sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
            local_50 = v3;
            v2 = v1;
        }
        v4 = 0;
        v5 = 0;
        for (;;) {
        continue_b5:
            if (v4 < 0 || v4 >= (int32_t)a3->f0x8_32) break;
            v6 = (void *)a3->f0x0_64;
            v7 = a4->f0x0_64;
            v8 = v7 + ((int64_t)(int32_t)a4->f0x8_32 << 2);
            if (v7 < v8) {
                v9 = v6 + ((int64_t)v4 << 3);
                v10 = *(uint32_u *)(*(uint64_u *)v9 + 136);
                v11 = (void *)v7;
                while (*(uint32_u *)v11 != v10) {
                    v11 = v11 + 4;
                    if ((uint64_t)v11 >= v8) {
                        v4 = v4 + 1;
                        goto continue_b5;
                    }
                }
                if ((uint32_t)(((uint64_t)v11 - v7) >> 2) != -1) {
                    v12 = (uint32_t)v5 + 1;
                    local_48 = v12;
                    if (v12 > (int32_t)v2) {
                        v13 = sub_1402d7bd0((uint32_t)v12, v2, 8);
                        v2 = v13;
                        local_44 = v13;
                        if (v3 != 0 || (int32_t)v13 >= 1) {
                            v3 = sub_140324c10(v3, (uint32_t)(v13 << 3), 8) /* likely */;
                            local_50 = v3;
                        }
                    }
                    *(uint64_u *)(v3 + ((int64_t)(int32_t)v5 << 3)) = *(uint64_u *)v9;
                    v5 = (uint32_t)v12;
                }
            }
            v4 = v4 + 1;
        }
        if (v2 != (uint32_t)v5) {
            v2 = v5;
            local_44 = v5;
            if (v3 != 0 || (int32_t)v5 >= 1) {
                v3 = sub_140324c10(v3, (uint32_t)(v5 << 3), 8) /* likely */;
            }
        }
        a2->f0x0_64 = v3;
        a2->f0x8_32 = v5;
        a2->f0xc_32 = v2;
    } else {
        sub_140779f00(a2, a3);
    }
    return a2;
}
