/* sub_140747f00 @ 0x140747f00
 * 256 bytes, 13 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140747f1a sub_14074b500
 *   0x140747f83 sub_14074b500
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140747f00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140747f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64; /* pointer */
    uint32_t f0x368_32;
    uint32_t f0x36c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140747f00_0) == 880, "");

// 0x140747f00 sub_140747f00 (256 bytes)
// likely: the result (heuristic)
int8_t sub_140747f00(struct s_140747f00_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9;
    uint64_t v2, v8;
    void *v5, *v10;
    uint8_t v7, v11;

    v1 = a1->f0x368_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_14074b500(a1);
        v3 = a1->f0x368_32;
        if (v3 == 0) {
            v4 = a1->f0x36c_32;
            a1->f0x36c_32 = v4 ^ 1;
            if (v4 == 0) {
                return 255;
            }
            return 217;
        }
        v2 = v3;
    }
    v5 = (void *)a1->f0x360_64;
    v6 = v2 - 1;
    v7 = *(uint8_t *)v5;
    a1->f0x360_64 = (uint64_t)v5 + 1;
    a1->f0x368_32 = v6;
    if (v7 != 255) {
        return v7;
    }
    if (v6 != 0) {
        v8 = v6;
    } else {
        sub_14074b500(a1);
        v9 = a1->f0x368_32;
        if (v9 == 0) {
            a1->f0x360_64 = a1->f0x360_64 - 1;
            a1->f0x36c_32 = a1->f0x36c_32 ^ 1;
            *(uint8_t *)a1->f0x360_64 = 255;
            a1->f0x368_32 = a1->f0x368_32 + 1;
            return 255;
        }
        v8 = v9;
    }
    v10 = (void *)a1->f0x360_64;
    v11 = *(uint8_t *)v10;
    a1->f0x360_64 = (uint64_t)v10 + 1;
    a1->f0x368_32 = v8 - 1;
    if (v11 == 0) {
        return 255;
    }
    a1->f0x360_64 = (uint64_t)v10;
    *(uint8_t *)v10 = v11;
    a1->f0x360_64 = a1->f0x360_64 - 1;
    a1->f0x368_32 = a1->f0x368_32 + 1;
    *(uint8_t *)a1->f0x360_64 = 255;
    a1->f0x368_32 = a1->f0x368_32 + 1;
    return 255;
}
