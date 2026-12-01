/* sub_141214a80 @ 0x141214a80
 * 180 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141214a95 __chkstk
 *   0x141214acd sub_141215000
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141214a80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214a80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141214a80_0) == 16, "");

// 0x141214a80 sub_141214a80 (180 bytes)
// likely: the result (heuristic)
int32_t sub_141214a80(struct s_141214a80_0 *a1, int32_t a2)
{
    int32_t v1, v2, v4, v6;
    uint64_t v3;
    struct s_141214a80_0 *v5;
    int64_t v7;

    __chkstk();
    if (a2 < 0) {
        return 0;
    }
    v1 = a2 % 64;
    v2 = a2 / 64;
    if ((int32_t)a1->f0x8_32 > v2) {
        v3 = a1->f0x0_64 + ((int64_t)v2 << 3);
        *(uint64_u *)v3 = *(uint64_u *)v3 | ((uint64_t)1 << ((uint64_t)(uint32_t)v1 & 0x3f));
        return 1;
    }
    v4 = v2 + 1;
    if (v4 > (int32_t)a1->f0xc_32) {
        v5 = (struct s_141214a80_0 *)sub_141215000(a1, (uint32_t)v4);
    } else {
        v5 = a1;
    }
    if (v5 == NULL) {
        return 0;
    }
    v6 = a1->f0x8_32;
    if (v6 < v4) {
        v7 = v6;
        do {
            *(uint64_u *)(a1->f0x0_64 + (v7 << 3)) = 0;
            v7 = v7 + 1;
        } while (v7 < v4);
    }
    a1->f0x8_32 = v4;
    v3 = a1->f0x0_64 + ((int64_t)v2 << 3);
    *(uint64_u *)v3 = *(uint64_u *)v3 | ((uint64_t)1 << ((uint64_t)(uint32_t)v1 & 0x3f));
    return 1;
}
