/* sub_140747da0 @ 0x140747da0
 * 237 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140747e3d sub_140747f00
 *   0x140747e48 sub_140747f00
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140747da0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140747da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64; /* pointer */
    uint32_t f0x368_32;
    uint8_t _pad_0x36c[8584];
    uint32_t f0x24f4_32;
    uint32_t f0x24f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140747da0_0) == 9468, "");

// 0x140747da0 sub_140747da0 (237 bytes)
// likely: the result (heuristic)
int32_t sub_140747da0(struct s_140747da0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v7, v11, v14;
    int32_t v3, v6;
    uint8_t v5, v9, v10, v12;
    void *v8;
    uint64_t v13;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x24f8_32;
    v2 = a1->f0x24f4_32;
    v3 = v2 - a2;
    a1->f0x24f4_32 = v3;
    if (v3 > 0) {
        v4 = v1;
        v5 = a2;
    } else {
        v6 = a1->f0x368_32;
        v7 = v1 << ((uint8_t)v2 & 0x1f);
        a1->f0x24f8_32 = v7;
        if (v6 >= 2) {
            v8 = (void *)a1->f0x360_64;
            v9 = *(uint8_t *)v8;
            if (v9 != 255) {
                v10 = *(uint8_t *)(v8 + 1);
                if (v10 != 255) {
                    a1->f0x368_32 = v6 - 2;
                    a1->f0x360_64 = (uint64_t)v8 + 2;
                    v4 = ((uint32_t)v9 << 8) | v10 | v7;
                    v11 = a1->f0x24f4_32;
                    a1->f0x24f4_32 = v11 + 16;
                    v5 = -v11;
                    a1->f0x24f8_32 = v4 << (v5 & 0x1f);
                    return v1 >> ((uint8_t)(32 - a2) & 0x1f);
                }
            }
        }
        v12 = (uint8_t)sub_140747f00(a1);
        v13 = sub_140747f00(a1);
        v4 = ((uint32_t)v12 << 8) | a1->f0x24f8_32 | (uint8_t)v13;
        v14 = a1->f0x24f4_32;
        a1->f0x24f4_32 = v14 + 16;
        v5 = -v14;
    }
    a1->f0x24f8_32 = v4 << (v5 & 0x1f);
    return v1 >> ((uint8_t)(32 - a2) & 0x1f);
}
