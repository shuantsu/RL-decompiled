/* sub_141167d60 @ 0x141167d60
 * 331 bytes, 19 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141167de0 sub_1411687a0
 *   0x141167e28 (indirect)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_141167d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411673c0_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141167d60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[168];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141167d60_0) == 248, "");

// 0x141167d60 sub_141167d60 (331 bytes)
// likely: that there is no result (heuristic)
void sub_141167d60(struct s_141167d60_0 *a1, uint64_t a2, int64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3;
    int64_t v4, v5;
    struct s_141167d60_0 *v6;
    int32_t v7, v16;
    uint64_t v8, v10, v11, v12, v13, v15;
    void *v9, *v14;

    v1 = a8;
    v2 = a6;
    v3 = a5;
    v4 = (int32_t)a7;
    a1->f0xc8_64 = a2;
    a1->f0xd0_64 = a3;
    v5 = a3 / v4;
    a1->f0xc0_64 = v4;
    a1->f0xe8_64 = v5;
    a1->f0xf0_64 = 0;
    v6 = a1;
    v7 = 0;
    do {
        v6->f0x10_64 = 0;
        v8 = (int64_t)a1->f0xe8_64 >> ((uint8_t)v7 & 0x3f);
        if (v8 <= v6->f0x8_64) {
            v9 = (void *)v6->f0x0_64;
            if (v8 == 0) {
                v10 = 0;
            } else {
                v11 = v8;
                do {
                    if (v9 != NULL) {
                        *(uint64_u *)v9 = 0;
                    }
                    v9 = v9 + 8;
                    v11 = v11 - 1;
                } while (v11 != 0);
                v10 = v6->f0x10_64;
            }
            v6->f0x10_64 = v10 + v8;
        } else {
            v12 = sub_1411687a0(v6, v8, 0);
            v13 = v6->f0x10_64;
            v14 = (void *)(v6->f0x0_64 + (v13 << 3));
            if (v8 != 0) {
                v15 = v8;
                do {
                    if (v14 != NULL) {
                        *(uint64_u *)v14 = 0;
                    }
                    v14 = v14 + 8;
                    v15 = v15 - 1;
                } while (v15 != 0);
                v13 = v6->f0x10_64;
            }
            v6->f0x10_64 = v13 + v8;
            if (v12 != 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v12, v14, v13) /* likely */;
            }
        }
        v16 = v7 + 1;
        v6 = (void *)v6 + 24;
        v7 = v16;
    } while (v7 < 8);
    a1->f0xdc_32 = v3;
    a1->f0xe0_32 = v2;
    a1->f0xe4_32 = v1;
    a1->f0xd8_32 = a4;
    return;
}
