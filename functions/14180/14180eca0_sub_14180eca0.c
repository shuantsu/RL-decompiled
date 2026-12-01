/* sub_14180eca0 @ 0x14180eca0
 * 210 bytes, 17 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180ed11 (indirect)
 *   0x14180ed1f (indirect)
 *   0x14180ed2d (indirect)
 *   0x14180ed46 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14180eca0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180df00_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_14180eca0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180eca0_0) == 90, "");

struct s_14180eca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14180eca0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180eca0_32) == 64, "");

struct s_14180eca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180eca0_33) == 56, "");

// 0x14180eca0 sub_14180eca0 (210 bytes)
// likely: that there is no result (heuristic)
void sub_14180eca0(struct s_14180eca0_0 *a1)
{
    bool v1;
    void *v2, *v5, *v7, *v9;
    uint32_t v3, v6;
    uint64_t v4, v8;

    if (a1->f0x58_8 == 0) {
        v1 = a1->f0x59_8 == 0;
        if (v1) {
            v2 = (void *)a1->f0x40_64;
        } else {
            v2 = (void *)a1->f0x0_64;
        }
        if (v1) {
            v3 = a1->f0x38_32;
        } else {
            v3 = (int64_t)(a1->f0x8_64 - a1->f0x0_64) >> 3;
        }
    } else {
        v2 = (void *)a1->f0x0_64;
        v3 = (int64_t)(a1->f0x8_64 - (uint64_t)v2) >> 3;
    }
    if (v3 == 0) {
        return;
    }
    v4 = v3;
    do {
        v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v2 + 56) + 48);
        if ((uint32_t)VCALL(v5, 5)(v5) /* likely */ != 4) goto continue_b14;
        v6 = (uint32_t)VCALL(v5, 118)(v5) /* likely */;
        v7 = (void *)VCALL(v5, 119)(v5) /* likely */;
        if (v6 == 0) goto continue_b14;
        v8 = v6;
        do {
            v9 = *(ptr_u *)v7;
            VCALL(v9, 10)(v9) /* likely */;
            v7 = v7 + 8;
            v8 = v8 - 1;
        } while (v8 != 0);
    continue_b14:
        v2 = v2 + 8;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
