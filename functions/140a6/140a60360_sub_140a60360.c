/* sub_140a60360 @ 0x140a60360
 * 270 bytes, 14 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a60383 sub_140a743b0
 *   0x140a603b0 sub_140a5f440
 *   0x140a603d6 (indirect)
 *   0x140a60400 sub_140a6f6b0
 *   0x140a6040d sub_1417096b8
 *   0x140a60451 sub_140324c10
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a60360(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a60360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140a743b0_0 * */
    uint8_t _pad_0xd0[88];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60360_0) == 304, "");

struct s_140a743b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a6f6b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a60360 sub_140a60360 (270 bytes)
// likely: that there is no result (heuristic)
void sub_140a60360(struct s_140a60360_0 *a1)
{
    struct s_140a743b0_0 *v1;
    void *v2, *v3, *v4;
    uint64_t v5, v10;
    int32_t v6, v8;
    struct s_140a6f6b0_0 *v7;
    uint32_t v9;
    uint8_t local_18[16];

    v1 = (struct s_140a743b0_0 *)a1->f0xc8_64;
    while (v1 != NULL) {
        sub_140a743b0(v1);
        v1 = (struct s_140a743b0_0 *)a1->f0xc8_64;
    }
    v2 = (void *)a1 + 56;
    v3 = (void *)(a1->f0x128_64 + 0x6870);
    *(uint128_u *)local_18 = *(uint128_u *)v2;
    sub_140a5f440(v3, local_18);
    v4 = (void *)a1->f0x8_64;
    *(uint64_u *)local_18 = 0;
    *(uint32_u *)&local_18[8] = 0xffffffff;
    *(uint128_u *)v2 = *(uint128_u *)local_18;
    VCALL(v4, 3)(v4) /* likely */;
    if ((int32_t)a1->f0x28_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + a1->f0x20_64);
            if (v7 != NULL) {
                sub_140a6f6b0(v7);
                sub_14038f780();
            }
            v8 = v6 + 1;
            v5 = v5 + 8;
            v6 = v8;
        } while (v6 < (int32_t)a1->f0x28_32);
    }
    v9 = a1->f0x2c_32;
    a1->f0x28_32 = 0;
    if (v9 != 0) {
        a1->f0x2c_32 = 0;
        v10 = a1->f0x20_64;
        if (v10 != 0) {
            a1->f0x20_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    a1->f0x54_32 = a1->f0x54_32 & 0x8fffffff;
    a1->f0x50_32 = 0xffffffff;
    return;
}
