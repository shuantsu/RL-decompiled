/* sub_14180eb80 @ 0x14180eb80
 * 275 bytes, 19 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180ec03 (indirect)
 *   0x14180ec11 (indirect)
 *   0x14180ec26 (indirect)
 *   0x14180ec39 (indirect)
 *   0x14180ec47 (indirect)
 *   0x14180ec5a (indirect)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14180eb80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180df00_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_14180eb80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[6];
    uint64_t f0x60_64; /* struct s_14180eb80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180eb80_0) == 104, "");

struct s_14180eb80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180eb80_32) == 1584, "");

struct s_14180eb80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14180eb80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180eb80_33) == 64, "");

struct s_14180eb80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180eb80_34) == 56, "");

// 0x14180eb80 sub_14180eb80 (275 bytes)
// likely: that there is no result (heuristic)
void sub_14180eb80(struct s_14180eb80_0 *a1)
{
    bool v1;
    void *v2, *v6, *v8, *v10, *v12, *v14;
    uint64_t v3, v9, v13;
    uint32_t v4, v5, v7, v11, v15;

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
    v4 = a1->f0x58_8 == 0 ? (uint32_t)v3 : (uint32_t)(v3 + 1);
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        if (v5 < (uint32_t)v3) {
            v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v2 + 56) + 48);
        } else {
            v6 = *(ptr_u *)(a1->f0x60_64 + 1576);
        }
        v7 = (uint32_t)VCALL(v6, 122)(v6) /* likely */;
        v8 = (void *)VCALL(v6, 123)(v6) /* likely */;
        if (v7 != 0) {
            v9 = v7;
            do {
                v10 = *(ptr_u *)v8;
                VCALL(v10, 11)(v10) /* likely */;
                v8 = v8 + 8;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        v11 = (uint32_t)VCALL(v6, 118)(v6) /* likely */;
        v12 = (void *)VCALL(v6, 119)(v6) /* likely */;
        if (v11 != 0) {
            v13 = v11;
            do {
                v14 = *(ptr_u *)v12;
                VCALL(v14, 11)(v14) /* likely */;
                v12 = v12 + 8;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        v15 = v5 + 1;
        v5 = v15;
        v2 = v2 + 8;
    } while (v5 < v4);
    return;
}
