/* sub_140454fe0 @ 0x140454fe0
 * 272 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140455014 sub_1402d7bd0
 *   0x14045503c sub_140324c10
 *   0x140455083 sub_1402d7bd0
 *   0x1404550ab sub_140324c10
 *   0x1404550d2 sub_140455790
 * tail calls:
 *   sub_1404555e0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140454fe0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140454fe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140454fe0_1) == 192, "");

// 0x140454fe0 sub_140454fe0 (272 bytes)
// likely: that there is no result (heuristic)
void sub_140454fe0(uint32_t a1, struct s_140454fe0_1 *a2)
{
    int32_t v1, v2, v3, v7, v8, v9;
    uint64_t v4, v5, v6, v10, v11, v12;

    v1 = a2->f0xb8_32;
    v2 = v1 + 1;
    a2->f0xb8_32 = v2;
    v3 = a2->f0xbc_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 4);
        a2->f0xbc_32 = v4;
        v5 = a2->f0xb0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a2->f0xb0_64 = sub_140324c10(v5, (uint32_t)(v4 << 2), 8) /* likely */;
        }
    }
    v6 = a2->f0xb0_64 + ((int64_t)v1 << 2);
    if (v6 != 0) {
        *(uint32_u *)v6 = 0;
    }
    if (a1 != 2) {
        sub_140455790(__noarg, a2);
        sub_1404555e0(a1, a2); return;
    }
    v7 = a2->f0xb8_32;
    v8 = a2->f0xbc_32;
    v9 = v7 + 1;
    a2->f0xb8_32 = v9;
    if (v9 > v8) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 4);
        a2->f0xbc_32 = v10;
        v11 = a2->f0xb0_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a2->f0xb0_64 = sub_140324c10(v11, (uint32_t)(v10 << 2), 8) /* likely */;
        }
    }
    v12 = a2->f0xb0_64 + ((int64_t)v7 << 2);
    if (v12 != 0) {
        *(uint32_u *)v12 = 3;
    }
    sub_140455790(__noarg, a2);
    sub_1404555e0(a1, a2); return;
}
