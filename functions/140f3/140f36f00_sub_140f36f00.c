/* sub_140f36f00 @ 0x140f36f00
 * 343 bytes, 19 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f36fe9 sub_140324820
 *   0x140f36ff6 sub_1402d3ad0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f36f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f36f00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f36f00_0) == 76, "");

// 0x140f36f00 sub_140f36f00 (343 bytes)
// likely: the result (heuristic)
int32_t sub_140f36f00(struct s_140f36f00_0 *a1, void *a2)
{
    int32_t v1, v5, v9, v13, v16;
    uint64_t v2, v3, v4, v10, v11, v18, v20, v22, v23;
    void *v6, *v8, *v14, *v19;
    uint32_t v7, v12, v15, v17, v21;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x40_64;
    v3 = (v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2;
    v4 = (int64_t)v1 - 1;
    v5 = *(uint32_u *)a2;
    v6 = (void *)(v3 + ((v5 & v4) << 2));
    v7 = *(uint32_u *)v6;
    if (v7 == -1) {
        return 0;
    }
    v8 = (void *)a1->f0x0_64;
    v9 = v7;
    for (;;) {
        v10 = (int64_t)v9 * 96;
        v11 = v10 + (uint64_t)v8;
        if (*(uint32_u *)v11 == (uint32_t)v5) break;
        v6 = (void *)(v11 + 88);
        v12 = *(uint32_u *)v6;
        if (v12 == -1) {
            return 0;
        }
        v9 = v12;
    }
    v13 = *(uint32_u *)v6;
    v14 = (void *)(v3 + ((*(int32_u *)(v11 + 92) & v4) << 2));
    v15 = *(uint32_u *)v14;
    v16 = v15;
    while (v16 != -1) {
        if (v16 == v13) {
            *(uint32_u *)v14 = *(uint32_u *)(v11 + 88);
            break;
        }
        v14 = v8 + ((int64_t)v16 * 96 + 88);
        v17 = *(uint32_u *)v14;
        v16 = v17;
    }
    v18 = a1->f0x0_64 + v10;
    *(uint32_u *)(v18 + 80) = 0;
    v19 = (void *)(v18 + 72);
    v20 = *(uint64_u *)v19;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        *(uint64_u *)v19 = 0;
    }
    sub_1402d3ad0(v18 + 8);
    if ((int32_t)a1->f0x34_32 < 1) {
        v21 = 0xffffffff;
    } else {
        v21 = a1->f0x30_32;
    }
    *(uint32_u *)(v10 + a1->f0x0_64) = v21;
    a1->f0x30_32 = v13;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    v22 = a1->f0x20_64;
    v23 = ((v22 == 0 ? (uint64_t)a1 + 16 : 0) | v22) + ((int64_t)(v13 / 32) << 2);
    *(uint32_u *)v23 = *(uint32_u *)v23 & ~shl32(1, (uint8_t)((uint32_t)v13 & 0x1f));
    return 1;
}
