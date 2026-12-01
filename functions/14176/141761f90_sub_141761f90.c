/* sub_141761f90 @ 0x141761f90
 * 258 bytes, 17 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141761fa9 sub_141761cf0
 *   0x141761fc0 sub_141747170
 *   0x141761fcf (indirect)
 *   0x141762006 sub_141747170
 *   0x141762019 (indirect)
 *   0x14176204a memcpy (import)
 *   0x14176206c memcpy (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141761f90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141761030_1 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_141761f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141761f90_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761f90_0) == 42, "");

struct s_141761f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141761f90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761f90_32) == 24, "");

// 0x141761f90 sub_141761f90 (258 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141761f90(struct s_141761f90_0 *a1, void *a2)
{
    struct s_141761f90_32 *v1, *v3, *v4, *v6, *v11;
    void *v2, *v8, *v9, *v10;
    uint32_t v5, v7;

    sub_141761cf0(a1);
    v1 = (struct s_141761f90_32 *)a1->f0x8_64;
    if (a2 == NULL) {
        if (a1->f0x10_64 != 0) {
            v2 = (void *)sub_141747170();
            VCALL(v2, 3)(v2, a1->f0x10_64) /* likely */;
            a1->f0x10_64 = 0;
        }
        v3 = (struct s_141761f90_32 *)a1->f0x8_64;
        v4 = (struct s_141761f90_32 *)v3->f0x10_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                v5 = v5 + v3->f0x8_32;
                v6 = (struct s_141761f90_32 *)v4->f0x10_64;
                if (v6 != NULL) {
                    v3 = v4;
                    v4 = v6;
                } else {
                    v3 = v4;
                    break;
                }
            }
        }
        v7 = v3->f0x8_32 + v5;
        if (v7 == 0) {
            a2 = NULL;
        } else {
            v8 = (void *)sub_141747170();
            a2 = (void *)VCALL(v8, 0)(v8, v7, 65) /* likely */;
        }
        a1->f0x10_64 = (uint64_t)a2;
    }
    if (a2 == NULL) {
        return a2;
    }
    if (v1->f0x10_64 == 0) {
        v9 = a2;
    } else {
        v9 = a2;
        v10 = (void *)v1 + 16;
        for (;;) {
            memcpy(v9, v1->f0x0_64, v1->f0x8_32) /* likely */;
            v11 = *(ptr_u *)v10;
            v9 = v9 + v1->f0x8_32;
            if (v11->f0x10_64 != 0) {
                v1 = v11;
                v10 = (void *)v11 + 16;
            } else {
                v1 = v11;
                break;
            }
        }
    }
    memcpy(v9, v1->f0x0_64, v1->f0x8_32) /* likely */;
    a1->f0x28_16 = 0;
    return a2;
}
