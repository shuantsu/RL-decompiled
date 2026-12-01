/* sub_140a8a5c0 @ 0x140a8a5c0
 * 485 bytes, 18 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8a62f sub_1402d7bd0
 *   0x140a8a674 sub_140390380
 *   0x140a8a6b7 memcpy (import)
 *   0x140a8a702 sub_1402d7bd0
 *   0x140a8a715 sub_140a7e1e0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 * interface:
 *   signature: i64@rax sub_140a8a5c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a8a3f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140a8a5c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8a5c0_0) == 56, "");

struct s_140a8a5c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8a5c0_1) == 16, "");

struct s_140a7e1e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a8a5c0 sub_140a8a5c0 (485 bytes)
// likely: the result (heuristic)
struct s_140a8a5c0_1 *sub_140a8a5c0(struct s_140a8a5c0_0 *a1, struct s_140a8a5c0_1 *a2)
{
    int32_t v1, v2, v3, v4, v7, v10, v12, v13, v14, v16, v22;
    uint64_t v5, v6, v8, v9, v17, v19, v20, v25, v26;
    struct s_140a7e1e0_0 *v11;
    uint32_t v15, v18, v24;
    void *v21, *v23;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 24);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if ((int32_t)v5 >= 1) {
                v7 = (uint32_t)(v5 * 3) << 3;
                v8 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                v9 = v7 + v8;
                if (v9 > *(uint64_u *)&g_1424f6938) {
                    sub_140390380(&g_1424f6920, (uint32_t)(v7 + 8));
                    v8 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                    v9 = v8 + v7;
                }
                *(uint64_u *)&g_1424f6930 = v9;
                a1->f0x0_64 = v8;
                if (v6 != 0 && v2 >= 1) {
                    memcpy(v8, v6, (int64_t)(int32_t)(((int32_t)v5 <= v2 ? (uint32_t)v5 : (uint32_t)v2) * 24)) /* likely */;
                }
            }
        }
        v10 = a1->f0x28_32;
        v11 = (void *)a1 + 16;
        v12 = a1->f0x2c_32;
        a2->f0x0_32 = v2;
        v13 = v10 + 1;
        a1->f0x28_32 = v13;
        if (v13 <= v12) {
            v14 = v2;
        } else {
            v15 = (v10 + 32) / 32;
            if (v15 > 4) {
                v16 = (v12 + 31) / 32;
                v17 = sub_1402d7bd0(v15, (uint32_t)v16, 4);
            } else {
                v17 = 4;
            }
            v18 = a1->f0x28_32 - 1;
            a1->f0x2c_32 = (uint32_t)v17 << 5;
            sub_140a7e1e0(v11, v18);
            v14 = a2->f0x0_32;
        }
        v19 = a1->f0x20_64;
        v20 = ((v19 == 0 ? (uint64_t)v11 : 0) | v19) + ((int64_t)(v10 / 32) << 2);
        *(uint32_u *)v20 = *(uint32_u *)v20 | shl32(1, (uint8_t)((uint32_t)v10 & 0x1f));
        v21 = (void *)a1 + 32;
    } else {
        v22 = a1->f0x30_32;
        v23 = (void *)a1->f0x0_64;
        a2->f0x0_32 = v22;
        v24 = *(uint32_u *)(v23 + (int64_t)v22 * 24);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v24;
        v14 = v22;
        v21 = (void *)a1 + 32;
        v11 = (void *)a1 + 16;
    }
    v25 = *(uint64_u *)v21;
    a2->f0x8_64 = a1->f0x0_64 + (int64_t)v14 * 24;
    v26 = ((v25 == 0 ? (uint64_t)v11 : 0) | v25) + ((int64_t)(v14 / 32) << 2);
    *(uint32_u *)v26 = *(uint32_u *)v26 | shl32(1, (uint8_t)((uint32_t)v14 & 0x1f));
    return a2;
}
