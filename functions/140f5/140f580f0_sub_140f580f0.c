/* sub_140f580f0 @ 0x140f580f0
 * 178 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f58150 sub_140b04ca0
 *   0x140f58172 sub_140e2c960
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f580f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f580f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f580f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f580f0_0) == 1164, "");

struct s_140f580f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f580f0_32) == 616, "");

struct s_140f580f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[660];
    uint8_t f0x294_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f580f0_33) == 661, "");

// 0x140f580f0 sub_140f580f0 (178 bytes)
// likely: that there is no result (heuristic)
void sub_140f580f0(struct s_140f580f0_0 *a1)
{
    int32_t v1, v3, v4, v10, v11;
    int64_t v2;
    uint64_t v5, v7;
    void *v6;
    struct s_140f580f0_32 *v8;
    struct s_140f580f0_33 *v9;

    v1 = a1->f0x488_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    v5 = 0;
    do {
        if (v2 < 0 || v3 >= v4) goto continue_b10;
        v6 = (void *)a1->f0x480_64;
        v7 = v5 + (uint64_t)v6;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL && v8->f0x260_64 != 0) {
            sub_140b04ca0(v8, 0, 0);
            *(uint64_u *)v7 = 0;
            v6 = (void *)a1->f0x480_64;
        }
        v9 = *(ptr_u *)(v6 + v5 + 24);
        if (v9 != NULL && (v9->f0x294_8 & 0x10) != 0) {
            sub_140e2c960(v9);
        }
    continue_b10:
        v10 = a1->f0x488_32;
        v11 = v3 + 1;
        v2 = v2 + 1;
        v3 = v11;
        v4 = v10;
        v5 = v5 + 56;
    } while (v3 < v4);
    return;
}
