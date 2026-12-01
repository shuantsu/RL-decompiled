/* sub_140302190 @ 0x140302190
 * 351 bytes, 13 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403021b0 sub_14030d350
 *   0x1403021c6 sub_14030d350
 *   0x140302213 (indirect)
 *   0x14030223c memmove (import)
 *   0x140302259 sub_1402d7bd0
 *   0x140302289 sub_140324c10
 *   0x1403022ba sub_1403024c0
 *   0x1403022c9 sub_1403024c0
 *   0x1403022d8 sub_1403024c0
 * tail calls:
 *   sub_1403022f0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140302190(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140302190_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140302190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140302190_0) == 232, "");

// 0x140302190 sub_140302190 (351 bytes)
// likely: that there is no result (heuristic)
void sub_140302190(struct s_140302190_0 *a1)
{
    int32_t v1, v2, v4, v7, v11;
    uint64_t v3, v5, v8, v9, v10;
    void *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    sub_14030d350((void *)a1 + 376, &shadow_0);
    shadow_0 = 0;
    sub_14030d350((void *)a1 + 360, &shadow_0);
    v1 = a1->f0xe0_32;
    v2 = v1 - 1;
    if (v2 >= 0) {
        v3 = (int64_t)v2 << 3;
        v4 = v2;
        v5 = (int64_t)v1 << 3;
        do {
            v6 = *(ptr_u *)(v3 + a1->f0xd8_64);
            if (v6 != NULL) {
                if ((uint32_t)VCALL(v6, 14)(v6) /* likely */ == 0) goto continue_b10;
            }
            v7 = ~v4 + a1->f0xe0_32;
            if (v7 != 0) {
                v8 = a1->f0xd8_64;
                memmove(v3 + v8, v5 + v8, (int64_t)v7 << 3) /* likely */;
            }
            a1->f0xe0_32 = a1->f0xe0_32 - 1;
            v9 = sub_1402d7bd0(a1->f0xe0_32, a1->f0xe4_32, 8);
            if ((uint32_t)v9 == a1->f0xe4_32) goto continue_b10;
            a1->f0xe4_32 = v9;
            v10 = a1->f0xd8_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                a1->f0xd8_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
            }
        continue_b10:
            v11 = v4 - 1;
            v3 = v3 - 8;
            v4 = v11;
            v5 = v5 - 8;
        } while (v4 > -1);
    }
    sub_1403024c0(a1, (void *)a1 + 232);
    sub_1403024c0(a1, (void *)a1 + 248);
    sub_1403024c0(a1, (void *)a1 + 264);
    sub_1403022f0(a1); return;
}
