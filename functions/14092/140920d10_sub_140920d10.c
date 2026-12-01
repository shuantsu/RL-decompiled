/* sub_140920d10 @ 0x140920d10
 * 285 bytes, 15 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140920d71 sub_140324820
 *   0x140920da0 sub_1409251c0
 *   0x140920dce sub_1402d7bd0
 *   0x140920de5 sub_1409251c0
 *   0x140920e0b memset (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140920d10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14091b150_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140920d10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920d10_1) == 12, "");

struct s_140920d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920d10_0) == 96, "");

// 0x140920d10 sub_140920d10 (285 bytes)
// likely: that there is no result (heuristic)
void sub_140920d10(struct s_140920d10_0 *a1, struct s_140920d10_1 *a2)
{
    uint32_t v1, v11;
    int32_t v2, v9, v10, v12;
    void *v3;
    uint64_t v4, v5, v6, v7, v8, v13, v14;

    v1 = a2->f0x8_32;
    v2 = a1->f0x58_32;
    if ((uint32_t)v2 == v1) {
        return;
    }
    v3 = (void *)a1 + 64;
    if (v2 >= 1) {
        v4 = 0;
        v5 = v2;
        do {
            v6 = a1->f0x50_64;
            v7 = ((v6 == 0 ? (uint64_t)v3 : 0) | v6) + v4;
            *(uint64_u *)(v7 + 8) = 0;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            v4 = v4 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    a1->f0x58_32 = 0;
    if (a1->f0x5c_32 != v1) {
        a1->f0x5c_32 = v1;
        sub_1409251c0(v3, 0, v1, 16);
    }
    v9 = a2->f0x8_32;
    v10 = a1->f0x58_32;
    v11 = v10 + v9;
    a1->f0x58_32 = v11;
    v12 = a1->f0x5c_32;
    if ((int32_t)v11 <= v12) {
        v13 = a1->f0x50_64;
        memset(((int64_t)v10 << 4) + ((v13 == 0 ? (uint64_t)v3 : 0) | v13), 0, (int64_t)v9 << 4) /* likely */;
        return;
    }
    if (v11 > 1) {
        v14 = sub_1402d7bd0(v11, (uint32_t)v12, 16);
    } else {
        v14 = 1;
    }
    a1->f0x5c_32 = v14;
    sub_1409251c0(v3, (uint32_t)v10, (uint32_t)v14, 16);
    v13 = a1->f0x50_64;
    memset(((int64_t)v10 << 4) + ((v13 == 0 ? (uint64_t)v3 : 0) | v13), 0, (int64_t)v9 << 4) /* likely */;
    return;
}
