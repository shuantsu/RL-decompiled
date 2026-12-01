/* sub_1418069f0 @ 0x1418069f0
 * 544 bytes, 25 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141806a0c sub_141808680
 *   0x141806a26 (indirect)
 *   0x141806a34 sub_141808b10
 *   0x141806a50 (indirect)
 *   0x141806a62 sub_141808e10
 *   0x141806a7e (indirect)
 *   0x141806a90 sub_141808e10
 *   0x141806aac (indirect)
 *   0x141806abe sub_141808990
 *   0x141806ada (indirect)
 *   0x141806aec sub_141808810
 *   0x141806b08 (indirect)
 *   0x141806b1a sub_141808f90
 *   0x141806b36 (indirect)
 *   0x141806b48 sub_141808c90
 *   0x141806b64 (indirect)
 *   0x141806b73 sub_1418093d0
 *   0x141806b8c (indirect)
 *   0x141806b98 sub_141809250
 *   0x141806bb1 (indirect)
 *   0x141806bbd sub_1418090d0
 *   0x141806bd6 (indirect)
 *   0x141806be1 sub_141808680
 *   0x141806bf9 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418069f0(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417ea8d0_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1418069f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[24];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[24];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[24];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[24];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[24];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418069f0_0) == 328, "");

// 0x1418069f0 sub_1418069f0 (544 bytes)
// likely: that there is no result (heuristic)
void sub_1418069f0(struct s_1418069f0_0 *a1)
{
    uint64_t r9; // = r9 at entry
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_141808680(a1, __noarg, __noarg, r9) /* likely */;
    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1) /* likely */;
        a1->f0x0_64 = 0;
    }
    sub_141808b10((void *)a1 + 320);
    v3 = a1->f0x140_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1425578d0;
        VCALL(v4, 5)(v4, v3) /* likely */;
        a1->f0x140_64 = 0;
    }
    sub_141808e10((void *)a1 + 288, __noarg, __noarg, __noarg) /* likely */;
    v5 = a1->f0x120_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1425578d0;
        VCALL(v6, 5)(v6, v5) /* likely */;
        a1->f0x120_64 = 0;
    }
    sub_141808e10((void *)a1 + 256, __noarg, __noarg, __noarg) /* likely */;
    v7 = a1->f0x100_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1425578d0;
        VCALL(v8, 5)(v8, v7) /* likely */;
        a1->f0x100_64 = 0;
    }
    sub_141808990((void *)a1 + 224);
    v9 = a1->f0xe0_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1425578d0;
        VCALL(v10, 5)(v10, v9) /* likely */;
        a1->f0xe0_64 = 0;
    }
    sub_141808810((void *)a1 + 192);
    v11 = a1->f0xc0_64;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1425578d0;
        VCALL(v12, 5)(v12, v11) /* likely */;
        a1->f0xc0_64 = 0;
    }
    sub_141808f90((void *)a1 + 160);
    v13 = a1->f0xa0_64;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1425578d0;
        VCALL(v14, 5)(v14, v13) /* likely */;
        a1->f0xa0_64 = 0;
    }
    sub_141808c90((void *)a1 + 128);
    v15 = a1->f0x80_64;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1425578d0;
        VCALL(v16, 5)(v16, v15) /* likely */;
        a1->f0x80_64 = 0;
    }
    sub_1418093d0((void *)a1 + 96);
    v17 = a1->f0x60_64;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_1425578d0;
        VCALL(v18, 5)(v18, v17) /* likely */;
        a1->f0x60_64 = 0;
    }
    sub_141809250((void *)a1 + 64);
    v19 = a1->f0x40_64;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_1425578d0;
        VCALL(v20, 5)(v20, v19) /* likely */;
        a1->f0x40_64 = 0;
    }
    sub_1418090d0((void *)a1 + 32);
    v21 = a1->f0x20_64;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_1425578d0;
        VCALL(v22, 5)(v22, v21) /* likely */;
        a1->f0x20_64 = 0;
    }
    sub_141808680(a1, __noarg, __noarg, __noarg) /* likely */;
    v23 = a1->f0x0_64;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_1425578d0;
        VCALL(v24, 5)(v24, v23) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
