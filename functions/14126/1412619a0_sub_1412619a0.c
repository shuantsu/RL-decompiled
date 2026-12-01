/* sub_1412619a0 @ 0x1412619a0
 * source (likely, from 3 reporter calls): crypto\conf\conf_api.c:59-61
 * 188 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412619b0 __chkstk
 *   0x1412619ce sub_1411ec620
 *   0x1412619ee sub_1411f14a0
 *   0x141261a01 sub_1411ec050
 *   0x141261a17 sub_1411e1720
 *   0x141261a2d sub_1411e1720
 *   0x141261a42 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90cd0 "crypto\\conf\\conf_api.c"
 * interface:
 *   signature: i32@rax sub_1412619a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1412619a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1411ec050_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412619a0_1) == 24, "");

struct s_1412619a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411f14a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412619a0_0) == 24, "");

struct s_1411ec050_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f14a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412619a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412619a0_32) == 24, "");

// 0x1412619a0 sub_1412619a0 (188 bytes)
// likely: the result (heuristic)
int32_t sub_1412619a0(struct s_1412619a0_0 *a1, struct s_1412619a0_1 *a2, void *a3)
{
    struct s_1411ec050_0 *v1;
    uint64_t v2;
    struct s_1412619a0_32 *v3;

    __chkstk();
    v1 = (struct s_1411ec050_0 *)a2->f0x10_64;
    *(uint64_u *)a3 = a2->f0x0_64;
    v2 = sub_1411ec620(v1, a3);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    v3 = (struct s_1412619a0_32 *)sub_1411f14a0(a1->f0x10_64, a3);
    if (v3 != NULL) {
        sub_1411ec050(v1, v3);
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
    }
    return 1;
}
