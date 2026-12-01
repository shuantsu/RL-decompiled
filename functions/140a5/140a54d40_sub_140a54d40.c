/* sub_140a54d40 @ 0x140a54d40
 * 210 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a54d88 sub_140a7e880
 *   0x140a54d9c sub_140a70850
 *   0x140a54dd6 sub_140a7e880
 *   0x140a54de9 sub_140a70850
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a54d40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a54d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a54d40_32 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[40];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[208];
    uint64_t f0x128_64; /* struct s_140a70850_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54d40_0) == 304, "");

struct s_140a7e880_0; /* likely: accessed elsewhere (types.h) */

struct s_140a70850_1; /* likely: accessed elsewhere (types.h) */

struct s_140a70850_0; /* likely: accessed elsewhere (types.h) */

struct s_140a54d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54d40_32) == 116, "");

struct s_140a54d40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140a70850_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54d40_33) == 472, "");

// 0x140a54d40 sub_140a54d40 (210 bytes)
// likely: that there is no result (heuristic)
void sub_140a54d40(struct s_140a54d40_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v6;
    int32_t v3, v4, v7, v9;
    struct s_140a54d40_32 *v5;
    struct s_140a54d40_33 *v8;

    v1 = a1->f0x54_32;
    if (!((v1 >> 18) & 1)) {
        return;
    }
    a1->f0x54_32 = v1 & 0xfffbffff;
    if ((int32_t)a1->f0x28_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            sub_140a7e880(*(uint64_u *)(a1->f0x20_64 + v2));
            sub_140a70850(*(uint64_u *)(a1->f0x20_64 + v2), a1->f0x128_64);
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < (int32_t)a1->f0x28_32);
    }
    v5 = (struct s_140a54d40_32 *)a1->f0x8_64;
    if ((int32_t)v5->f0x70_32 < 1) {
        return;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v6 + v5->f0x68_64);
        if (v8 != NULL) {
            sub_140a7e880(v8->f0x1d0_64);
            sub_140a70850(v8->f0x1d0_64, a1->f0x128_64);
        }
        v5 = (struct s_140a54d40_32 *)a1->f0x8_64;
        v9 = v7 + 1;
        v6 = v6 + 8;
        v7 = v9;
    } while (v7 < (int32_t)v5->f0x70_32);
    return;
}
