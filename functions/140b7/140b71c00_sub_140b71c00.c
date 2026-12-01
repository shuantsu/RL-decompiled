/* sub_140b71c00 @ 0x140b71c00
 * 368 bytes, 21 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b71c5e sub_1402d7bd0
 *   0x140b71c84 sub_140324c10
 *   0x140b71cd0 sub_1402d7bd0
 *   0x140b71cec sub_140324c10
 *   0x140b71cff memset (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b71c00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b71c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[112];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b71c00_0) == 824, "");

struct s_140b71c00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b71c00_32) == 16, "");

// 0x140b71c00 sub_140b71c00 (368 bytes)
// likely: the result (heuristic)
void *sub_140b71c00(struct s_140b71c00_0 *a1, void *a2, int32_t a3, int32_t a4)
{
    int32_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v14, v17;
    uint64_t v5, v12, v15;
    struct s_140b71c00_32 *v6;
    uint32_t v13, v16;

    if (*(uint32_u *)a2 == -1) {
        *(uint32_u *)a2 = a1->f0x2b8_32;
        v1 = a1->f0x2bc_32;
        v2 = a1->f0x2b8_32;
        v3 = v2 + 1;
        a1->f0x2b8_32 = v3;
        if (v3 > v1) {
            v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v1, 16);
            a1->f0x2bc_32 = v4;
            v5 = a1->f0x2b0_64;
            if (v5 != 0 || v4 >= 1) {
                a1->f0x2b0_64 = sub_140324c10(v5, (uint32_t)(v4 << 4), 8) /* likely */;
            }
        }
        v6 = (struct s_140b71c00_32 *)(((int64_t)v2 << 4) + a1->f0x2b0_64);
        if (v6 != NULL) {
            v6->f0x0_64 = 0;
            *(uint64_u *)&v6->f0x8_32 = 0;
        }
        v7 = a1->f0x334_32 * a1->f0x330_32;
        v8 = v6->f0x8_32;
        v9 = v6->f0xc_32;
        v10 = v7 + v8;
        v6->f0x8_32 = v10;
        if (v10 > v9) {
            v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 1);
            v6->f0xc_32 = v11;
            v12 = v6->f0x0_64;
            if (v12 != 0 || v11 >= 1) {
                v6->f0x0_64 = sub_140324c10(v12, (uint32_t)v11, 8) /* likely */;
            }
        }
        memset(v8 + v6->f0x0_64, 0, (int64_t)v7) /* likely */;
    }
    v13 = a1->f0x330_32;
    v14 = v13 - 1;
    if (a3 > -1) {
        v15 = (uint32_t)(a3 < v14 ? a3 : v14);
    } else {
        v15 = 0;
    }
    if (a4 < 0) {
        v16 = 0;
    } else {
        v17 = a1->f0x334_32 - 1;
        v16 = a4 < v17 ? a4 : v17;
    }
    return (void *)((int32_t)(v15 + v13 * v16) + *(uint64_u *)(((int64_t)*(int32_u *)a2 << 4) + a1->f0x2b0_64));
}
