/* sub_1411a6b10 @ 0x1411a6b10
 * source (likely, from 6 reporter calls): ssl\ssl_cert.c:217-248
 * 357 bytes, 8 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a6b1f __chkstk
 *   0x1411a6b53 sub_1411fa4c0
 *   0x1411a6b67 sub_1411e7f20
 *   0x1411a6b74 sub_1411fa4c0
 *   0x1411a6b87 sub_1411ec580
 *   0x1411a6ba0 sub_1411e1720
 *   0x1411a6bcb sub_1411e1720
 *   0x1411a6be4 sub_1411e1720
 *   0x1411a6bfd sub_1411e1720
 *   0x1411a6c09 sub_1411e5090
 *   0x1411a6c15 sub_1411e5090
 *   0x1411a6c21 sub_1411a0240
 *   0x1411a6c3a sub_1411e1720
 *   0x1411a6c46 sub_1411ecb70
 *   0x1411a6c5b sub_1411e1720
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f595c8 "ssl\\ssl_cert.c"
 * interface:
 *   signature: void sub_1411a6b10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411a65c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411a6b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411fa4c0_0 * */
    uint8_t _pad_0x10[376];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[8];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[8];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[24];
    uint64_t f0x1c8_64; /* struct s_1411e5090_0 * */
    uint64_t f0x1d0_64; /* struct s_1411e5090_0 * */
    uint8_t _pad_0x1d8[40];
    uint64_t f0x200_64;
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a6b10_0) == 536, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5090_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a6b10 sub_1411a6b10 (357 bytes)
// likely: that there is no result (heuristic)
void sub_1411a6b10(struct s_1411a6b10_0 *a1)
{
    int32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;
    struct s_1411fa4c0_0 *v6;
    struct s_1411ec580_0 *v7;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = a1->f0x208_32;
    a1->f0x208_32 = v1 - 1;
    if (v1 <= 1) {
        sub_1411fa4c0(a1->f0x8_64);
        v2 = (void *)a1 + 48;
        v3 = 9;
        do {
            v4 = v2 - 16;
            sub_1411e7f20(*(uint64_u *)v4);
            v5 = v2 - 8;
            v6 = *(ptr_u *)v5;
            *(uint64_u *)v4 = 0;
            sub_1411fa4c0(v6);
            v7 = *(ptr_u *)v2;
            *(uint64_u *)v5 = 0;
            sub_1411ec580(v7, sub_1411e7f20);
            *(uint64_u *)v2 = 0;
            sub_1411e1720();
            *(uint64_u *)(v2 + 8) = 0;
            *(uint64_u *)(v2 + 16) = 0;
            v2 = v2 + 40;
            v3 = v3 - 1;
        } while (v3 != 0);
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e5090(a1->f0x1d0_64);
        sub_1411e5090(a1->f0x1c8_64);
        sub_1411a0240((void *)a1 + 472);
        sub_1411e1720();
        sub_1411ecb70(a1->f0x210_64);
        sub_1411e1720();
    }
    return;
}
