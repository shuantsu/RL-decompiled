/* sub_14110abb0 @ 0x14110abb0
 * 247 bytes, 16 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110ac2c (indirect)
 *   0x14110ac46 (indirect)
 *   0x14110ac78 (indirect)
 *   0x14110ac94 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14110abb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110a5c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14110abb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110abb0_0) == 24, "");

// 0x14110abb0 sub_14110abb0 (247 bytes)
// likely: that there is no result (heuristic)
void sub_14110abb0(struct s_14110abb0_0 *a1, void *a2)
{
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v5, v6, v9;
    void *v3;

    if (a1->f0x0_64 != 0) {
        if (a1->f0x14_32 != 0) {
            v1 = 0;
            do {
                v2 = a1->f0x0_64 + (uint64_t)v1 * 24;
                if (*(uint64_u *)v2 == 0) goto continue_b10;
                v3 = (void *)(v2 + 16);
                if (*(uint32_u *)v3 != 0) {
                    v4 = 0;
                    do {
                        v5 = (uint64_t)v4 << 3;
                        v6 = *(uint64_u *)(v5 + *(uint64_u *)v2);
                        if (v6 != 0) {
                            VCALL(a2, 2)(a2, v6) /* likely */;
                            *(uint64_u *)(v5 + *(uint64_u *)v2) = 0;
                        }
                        v7 = v4 + 1;
                        v4 = v7;
                    } while (v4 < *(uint32_u *)v3);
                }
                VCALL(a2, 2)(a2, *(uint64_u *)v2) /* likely */;
            continue_b10:
                v8 = v1 + 1;
                *(uint32_u *)(v2 + 8) = 0;
                *(uint32_u *)(v2 + 16) = 0;
                v1 = v8;
            } while (v1 < a1->f0x14_32);
        }
        VCALL(a2, 2)(a2, a1->f0x0_64) /* likely */;
        a1->f0x0_64 = 0;
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        VCALL(a2, 2)(a2, v9) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
