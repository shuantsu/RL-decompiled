/* sub_14149f0c0 @ 0x14149f0c0
 * 241 bytes, 23 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149f103 sub_14149d6b0
 * tail calls:
 *   sub_14149d6b0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14149f0c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14149d620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14149f0c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149f0c0_0) == 45, "");

// 0x14149f0c0 sub_14149f0c0 (241 bytes)
// likely: that there is no result (heuristic)
void sub_14149f0c0(struct s_14149f0c0_0 *a1)
{
    uint64_t v1, v3, v5, v7;
    uint8_t v2, v6;
    uint32_t v4;

    v1 = 0;
    while (a1->f0x10_64 < a1->f0x20_64) {
        if (a1->f0x28_32 == 0) break;
        if ((uint32_t)v1 == 3) break;
        v2 = a1->f0x2c_8;
        v3 = a1->f0x18_64;
        a1->f0x10_64 = v3;
        if (v2 == 0 || *(uint16_u *)v3 != 38) {
            if (v3 < a1->f0x20_64) {
                a1->f0x28_32 = *(uint16_u *)v3;
                a1->f0x18_64 = v3 + 2;
            }
        } else {
            sub_14149d6b0((void *)a1 + 16);
        }
        v4 = a1->f0x28_32;
        if (v4 != 45) {
            if (v4 != 62) {
                v1 = 0;
            } else {
                v1 = (uint32_t)v1 != 2 ? (uint32_t)v1 : 3;
            }
        } else {
            v1 = (int32_t)v1 > 1 ? (uint32_t)v1 : (uint32_t)(v1 + 1);
        }
    }
    v5 = a1->f0x20_64;
    if (a1->f0x10_64 >= v5 || (uint32_t)v1 != 3) {
        return;
    }
    v6 = a1->f0x2c_8;
    v7 = a1->f0x18_64;
    a1->f0x10_64 = v7;
    if (v6 != 0 && *(uint16_u *)v7 == 38) {
        sub_14149d6b0((void *)a1 + 16); return;
    }
    if (v7 < v5) {
        a1->f0x28_32 = *(uint16_u *)v7;
        a1->f0x18_64 = v7 + 2;
    }
    return;
}
