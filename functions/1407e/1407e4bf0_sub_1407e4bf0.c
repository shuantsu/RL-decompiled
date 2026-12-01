/* sub_1407e4bf0 @ 0x1407e4bf0
 * 200 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e4c29 sub_140324c10
 *   0x1407e4c5f sub_140324c10
 *   0x1407e4c94 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407e4bf0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407e4bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4bf0_0) == 192, "");

// 0x1407e4bf0 sub_1407e4bf0 (200 bytes)
// likely: that there is no result (heuristic)
void sub_1407e4bf0(struct s_1407e4bf0_0 *a1)
{
    int32_t v1, v3, v6, v8;
    uint64_t v2, v4, v5;
    void *v7;

    v1 = a1->f0xac_32;
    a1->f0xa8_32 = 0;
    if (v1 <= -1) {
        a1->f0xac_32 = 0;
        v2 = a1->f0xa0_64;
        if (v2 != 0) {
            a1->f0xa0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = a1->f0xbc_32;
    a1->f0xb8_32 = 0;
    if (v3 <= -1) {
        a1->f0xbc_32 = 0;
        v4 = a1->f0xb0_64;
        if (v4 != 0) {
            a1->f0xb0_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x80_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = (void *)(*(uint32_u *)(a1->f0x78_64 + v5) + a1->f0x88_64);
            VCALL(v7, 25)(v7, a1) /* likely */;
            v8 = v6 + 1;
            v5 = v5 + 16;
            v6 = v8;
        } while (v6 < (int32_t)a1->f0x80_32);
    }
    return;
}
