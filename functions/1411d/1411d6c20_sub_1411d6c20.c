/* sub_1411d6c20 @ 0x1411d6c20
 * 210 bytes, 18 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d6c2b __chkstk
 *   0x1411d6c86 strncmp (import)
 *   0x1411d6ca0 sub_14122e060
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411d6c20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411d6530_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411d6c20_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6c20_0) == 24, "");

// 0x1411d6c20 sub_1411d6c20 (210 bytes)
// likely: the result (heuristic)
int32_t sub_1411d6c20(struct s_1411d6c20_0 *a1, void *a2)
{
    void *v1, *v3, *v6;
    uint64_t v2, v7;
    uint8_t v4;
    uint32_t v5;

    __chkstk();
    if (a2 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        if ((a1->f0x0_8 & 1) != 0) {
            if (*(uint8_t *)v1 != 45) {
                return 0;
            }
            v3 = v1 + 1;
            if (*(uint8_t *)v3 == 0) {
                return 0;
            }
            *(ptr_u *)a2 = v3;
        }
        return 1;
    }
    v4 = *(uint8_t *)v1;
    v5 = 0;
    for (v6 = (uint64_t)v1; v4 != 0; v6 = (uint64_t)v6 + 1, v4 = *(uint8_t *)v6, v5 = v5 + 1) {
        if (v5 > 0x7fffffff) break;
    }
    v7 = a1->f0x10_64;
    if ((v5 & 0x7fffffff) <= v7) {
        return 0;
    }
    if ((a1->f0x0_8 & 1) != 0) {
        if ((uint32_t)strncmp(v1, v2, v7) /* likely */ != 0) {
            return 0;
        }
    }
    if ((a1->f0x0_8 & 2) != 0) {
        if ((uint32_t)sub_14122e060(*(uint64_u *)a2) /* likely */ != 0) {
            return 0;
        }
    }
    *(uint64_u *)a2 = *(uint64_u *)a2 + a1->f0x10_64;
    return 1;
}
