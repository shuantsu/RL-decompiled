/* sub_1416c8a70 @ 0x1416c8a70
 * 316 bytes, 18 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c8ad7 sub_1416c7e20
 *   0x1416c8b16 sub_1416c7e20
 *   0x1416c8b48 sub_1416c7320
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c8a70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c8a70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8a70_1) == 16, "");

struct s_1416c8a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* struct s_1416c8a70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8a70_0) == 688, "");

struct s_1416c8a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8a70_32) == 200, "");

// 0x1416c8a70 sub_1416c8a70 (316 bytes)
// likely: the result (heuristic)
int32_t sub_1416c8a70(struct s_1416c8a70_0 *a1, struct s_1416c8a70_1 *a2)
{
    void *v1, *v6, *v7, *v8;
    struct s_1416c8a70_32 *v2;
    uint8_t v3, v4;
    uint32_t v5;
    uint64_t v9, v10;

    v1 = (void *)a2->f0x0_64;
    v2 = (struct s_1416c8a70_32 *)a1->f0x2a8_64;
    v3 = *(uint8_t *)v1;
    v4 = v3;
    for (;;) {
        if (v3 == 0) {
            v5 = 1;
            break;
        }
        if (v4 != 58) goto continue_b14;
        v6 = (void *)a2->f0x0_64;
        while (v6 != v1) {
            if (v2->f0xb8_64 == v2->f0xb0_64) {
                if ((uint8_t)sub_1416c7e20((void *)v2 + 160) == 0) {
                    return 0;
                }
            }
            v7 = v6 + 1;
            *(uint8_t *)v2->f0xb8_64 = *(uint8_t *)v6;
            v2->f0xb8_64 = v2->f0xb8_64 + 1;
            v6 = v7;
        }
        if (v2->f0xb8_64 == v2->f0xb0_64) {
            if ((uint8_t)sub_1416c7e20((void *)v2 + 160) == 0) {
                return 0;
            }
        }
        *(uint8_t *)v2->f0xb8_64 = 0;
        v8 = (void *)v2->f0xc0_64;
        v2->f0xb8_64 = v2->f0xb8_64 + 1;
        v9 = sub_1416c7320(a1, (void *)v2 + 120, v8, 16);
        if (v9 == 0) {
            return 0;
        }
        v10 = v2->f0xc0_64;
        if (*(uint64_u *)v9 != v10) {
            v2->f0xb8_64 = v10;
        } else {
            v2->f0xc0_64 = v2->f0xb8_64;
        }
        a2->f0x8_64 = v9;
    continue_b14:
        v1 = v1 + 1;
        v3 = *(uint8_t *)v1;
        v4 = v3;
    }
    return v5;
}
