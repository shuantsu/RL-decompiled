/* sub_140d7b6d0 @ 0x140d7b6d0
 * 362 bytes, 20 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7b7b5 sub_140b6f680
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140d7b6d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_140d7b6d0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d7b6d0_0) == 76, "");

// 0x140d7b6d0 sub_140d7b6d0 (362 bytes)
// likely: the result (heuristic)
int32_t sub_140d7b6d0(struct s_140d7b6d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v14, v16, v19, v20;
    uint64_t v2, v3, v4, v7, v9, v10, v12, v17, v18;
    void *v5, *v13;
    int32_t v8, v11, v15;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x40_64;
    v3 = (int32_t)(v1 - 1);
    v4 = (v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2;
    v5 = (void *)(v4 + (((int32_t)a2 & v3) << 2));
    v6 = *(uint32_u *)v5;
    if (v6 == -1) {
        return 0;
    }
    v7 = a1->f0x0_64;
    v8 = v6;
    for (;;) {
        v9 = (int64_t)v8 << 5;
        v10 = v9 + v7;
        if (*(uint64_u *)v10 != a2) goto continue_140d7b741;
        v11 = *(uint32_u *)v5;
        v12 = (*(int32_u *)(v10 + 28) & v3) << 2;
        for (;;) {
            v13 = (void *)(v4 + v12);
            v14 = *(uint32_u *)v13;
            if (v14 == -1) break;
            v15 = v14;
            if (v15 == v11) {
                *(uint32_u *)v13 = *(uint32_u *)(v10 + 24);
                break;
            }
            v4 = ((int64_t)v15 << 5) + 24;
            v12 = v7;
        }
        sub_140b6f680(((int64_t)v11 << 5) + (a1->f0x0_64 + 8));
        if ((int32_t)a1->f0x34_32 < 1) {
            v16 = 0xffffffff;
        } else {
            v16 = a1->f0x30_32;
        }
        *(uint32_u *)(v9 + a1->f0x0_64) = v16;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        a1->f0x30_32 = v11;
        v17 = a1->f0x20_64;
        v18 = ((v17 == 0 ? (uint64_t)a1 + 16 : 0) | v17) + ((int64_t)(v11 / 32) << 2);
        *(uint32_u *)v18 = *(uint32_u *)v18 & ~shl32(1, (uint8_t)((uint32_t)v11 & 0x1f));
        v19 = 1;
        break;
    continue_140d7b741:
        v5 = (void *)(v10 + 24);
        v20 = *(uint32_u *)v5;
        if (v20 == -1) {
            v19 = 0;
            break;
        }
        v8 = v20;
    }
    return v19;
}
