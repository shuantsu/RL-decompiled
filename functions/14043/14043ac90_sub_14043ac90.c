/* sub_14043ac90 @ 0x14043ac90
 * 290 bytes, 12 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043acb2 sub_1402d3fe0
 *   0x14043acbf sub_1402d3fe0
 *   0x14043acd3 sub_1402d3fe0
 *   0x14043acf8 sub_1402d7cd0
 *   0x14043ad3f sub_140324c10
 *   0x14043ad5d memcpy (import)
 *   0x14043ad79 sub_1402d7cd0
 *   0x14043ad86 sub_1402d3fe0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14043ac90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404397c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_14043ac90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043ac90_1) == 92, "");

struct s_14043ac90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043ac90_0) == 92, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x14043ac90 sub_14043ac90 (290 bytes)
// likely: the result (heuristic)
struct s_14043ac90_0 *sub_14043ac90(struct s_14043ac90_0 *a1, struct s_14043ac90_1 *a2)
{
    int32_t v1, v2, v5, v8, v11, v12, v13;
    uint32_t v3;
    uint64_t v4, v6, v7, v10;
    void *v9;

    sub_1402d3fe0(a1, a2);
    sub_1402d3fe0((void *)a1 + 16, (void *)a2 + 16);
    a1->f0x20_32 = a2->f0x20_32;
    sub_1402d3fe0((void *)a1 + 40, (void *)a2 + 40);
    if ((void *)&a1->f0x38_64 != &a2->f0x38_64) {
        v1 = a2->f0x40_32;
        if (v1 < 1) {
            sub_1402d7cd0((void *)a1 + 56, 0);
        } else {
            sub_1402d7cd0((void *)a1 + 56, (uint32_t)v1);
            v2 = a2->f0x40_32;
            if (v2 < 1) {
                v3 = v2;
            } else {
                v4 = 0;
                v5 = 0;
                do {
                    v6 = a1->f0x38_64 + v4;
                    v7 = a2->f0x38_64 + v4;
                    v8 = *(uint32_u *)(v7 + 8);
                    *(uint64_u *)v6 = 0;
                    v9 = (void *)(v6 + 8);
                    *(uint32_u *)v9 = v8;
                    *(uint32_u *)(v6 + 12) = v8;
                    if (v8 < 1) {
                        v10 = 0;
                    } else {
                        v10 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
                        *(uint64_u *)v6 = v10;
                    }
                    v11 = *(uint32_u *)v9;
                    if (v11 != 0) {
                        memcpy(v10, *(uint64_u *)v7, (int64_t)v11 << 1) /* likely */;
                    }
                    v12 = v5 + 1;
                    v13 = a2->f0x40_32;
                    v4 = v4 + 16;
                    v5 = v12;
                } while (v5 < v13);
                v3 = v13;
            }
            a1->f0x40_32 = v3;
        }
    }
    sub_1402d3fe0((void *)a1 + 72, (void *)a2 + 72);
    a1->f0x58_32 = a2->f0x58_32;
    return a1;
}
