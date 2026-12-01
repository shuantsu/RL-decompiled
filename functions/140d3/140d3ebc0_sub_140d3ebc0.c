/* sub_140d3ebc0 @ 0x140d3ebc0
 * 275 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3ec1b sub_1404f6e00
 *   0x140d3ec2e sub_140324820
 *   0x140d3ec6e memmove (import)
 *   0x140d3ec89 sub_1402d7bd0
 *   0x140d3ecae sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d3ebc0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d3ebc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3ebc0_0) == 16, "");

// 0x140d3ebc0 sub_140d3ebc0 (275 bytes)
// likely: that there is no result (heuristic)
void sub_140d3ebc0(struct s_140d3ebc0_0 *a1, int32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9, v11, v12;
    int32_t v2;
    uint32_t v8, v10;

    v1 = a2;
    v2 = a3 + v1;
    v3 = v1 * 48;
    if (a2 < v2) {
        v4 = v3;
        v5 = v2 - v1;
        do {
            v6 = a1->f0x0_64 + v4;
            sub_1404f6e00(v6 + 32);
            *(uint64_u *)(v6 + 8) = 0;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            v4 = v4 + 48;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v8 = a1->f0x8_32 - a2;
    if (v8 != (uint32_t)a3) {
        v9 = a1->f0x0_64;
        memmove(v9 + v3, (int64_t)v2 * 48 + v9, (int64_t)(int32_t)(v8 - (uint32_t)a3) * 48) /* likely */;
    }
    v10 = a1->f0x8_32 - (uint32_t)a3;
    a1->f0x8_32 = v10;
    if (a4 == 0) {
        return;
    }
    v11 = sub_1402d7bd0(v10, a1->f0xc_32, 48);
    if ((uint32_t)v11 != a1->f0xc_32) {
        a1->f0xc_32 = v11;
        v12 = a1->f0x0_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            a1->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 * 3) << 4, 8) /* likely */;
        }
    }
    return;
}
