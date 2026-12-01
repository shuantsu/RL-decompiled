/* sub_141693830 @ 0x141693830
 * 324 bytes, 11 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416938b0 (indirect)
 *   0x141693935 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141693830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141693830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[228];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[84];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[216];
    uint64_t f0x258_64; /* struct s_141693830_32 * */
    uint64_t f0x260_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693830_0) == 616, "");

struct s_141693830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693830_32) == 192, "");

// 0x141693830 sub_141693830 (324 bytes)
// likely: that there is no result (heuristic)
void sub_141693830(struct s_141693830_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v5;
    uint32_t v2, v10, v11, v12, v13, v14, v15;
    void *v3, *v6, *v8;
    struct s_141693830_32 *v4;
    int32_t v7, v9;

    v1 = a5;
    v2 = a7;
    v3 = (void *)a6;
    v4 = (struct s_141693830_32 *)a1->f0x258_64;
    if ((int32_t)v4->f0xb8_32 >= (int32_t)a1->f0x17c_32) {
        v5 = a1->f0x120_64;
        if ((int32_t)a1->f0x38_32 >= 1) {
            v6 = (void *)v4 + 192;
            v7 = 0;
            v8 = a2;
            do {
                ((fn_t)*(uint64_u *)(v8 + ((uint64_t)v4 - (uint64_t)a2) + 104))(a1, v5, *(uint64_u *)v8 + ((uint64_t)(*(uint32_u *)a3 * *(uint32_u *)v6) << 3), (void *)v4 + 24 + ((int64_t)v7 << 3)) /* likely */;
                v9 = v7 + 1;
                v6 = v6 + 4;
                v5 = v5 + 96;
                v7 = v9;
                v8 = v8 + 8;
            } while (v7 < (int32_t)a1->f0x38_32);
        }
        v4->f0xb8_32 = 0;
    }
    v10 = v4->f0xbc_32;
    v11 = a1->f0x17c_32 - v4->f0xb8_32;
    v12 = v11 > v10 ? v10 : v11;
    v13 = *(uint32_u *)v3;
    v14 = v2 - v13;
    v15 = v12 <= v14 ? v12 : v14;
    VCALL(&a1->f0x260_64, 1)(a1, (void *)v4 + 24, v4->f0xb8_32, v1 + ((uint64_t)v13 << 3), v15) /* likely */;
    *(uint32_u *)v3 = *(uint32_u *)v3 + v15;
    v4->f0xb8_32 = v4->f0xb8_32 + v15;
    v4->f0xbc_32 = v4->f0xbc_32 - v15;
    if ((int32_t)v4->f0xb8_32 >= (int32_t)a1->f0x17c_32) {
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    return;
}
