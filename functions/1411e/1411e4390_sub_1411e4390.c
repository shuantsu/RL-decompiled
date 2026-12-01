/* sub_1411e4390 @ 0x1411e4390
 * source (likely, from 4 reporter calls): crypto\bio\bss_mem.c:121
 * 239 bytes, 7 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e43a0 __chkstk
 *   0x1411e43bb sub_1411e1a00
 *   0x1411e43ca sub_1411efa40
 *   0x1411e43e5 sub_1411e1720
 *   0x1411e4406 sub_1411e1a00
 *   0x1411e4417 sub_1411ef680
 *   0x1411e442c sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ab8 "crypto\\bio\\bss_mem.c"
 * interface:
 *   signature: i32@rax sub_1411e4390(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e4390_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1411e4390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1411e4390_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4390_0) == 72, "");

struct s_1411e4390_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ef680_0 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4390_32) == 16, "");

struct s_1411ef680_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e4390 sub_1411e4390 (239 bytes)
// likely: the result (heuristic)
int32_t sub_1411e4390(struct s_1411e4390_0 *a1, uint32_t a2)
{
    struct s_1411e4390_32 *v1;
    struct s_1411ef680_0 *v2, *v4;
    uint64_t v3;

    __chkstk();
    v1 = (struct s_1411e4390_32 *)sub_1411e1a00(16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1411ef680_0 *)sub_1411efa40(a2);
    v1->f0x0_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v3 = sub_1411e1a00(32);
        v4 = (struct s_1411ef680_0 *)v1->f0x0_64;
        v1->f0x8_64 = v3;
        if (v3 != 0) {
            *(uint128_u *)v3 = *(uint128_u *)v4;
            *(uint128_u *)(v3 + 16) = *(uint128_u *)((void *)v4 + 16);
            a1->f0x40_64 = (uint64_t)v1;
            a1->f0x2c_32 = 1;
            a1->f0x28_32 = 1;
            a1->f0x38_32 = 0xffffffff;
            return 1;
        }
        sub_1411ef680(v4);
        sub_1411e1720();
        return 0;
    }
    sub_1411e1720();
    return 0;
}
