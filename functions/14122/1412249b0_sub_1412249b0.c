/* sub_1412249b0 @ 0x1412249b0
 * source (likely, from 4 reporter calls): crypto\ec\ec_lib.c:134-752
 * 209 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412249bf __chkstk
 *   0x1412249db (indirect)
 *   0x1412249e0 sub_141226a70
 *   0x1412249ec sub_1412678e0
 *   0x141224a09 (indirect)
 *   0x141224a1b sub_1411e1720
 *   0x141224a24 sub_141214310
 *   0x141224a2d sub_141214310
 *   0x141224a43 sub_1411e1720
 *   0x141224a5c sub_1411e1720
 *   0x141224a71 sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 * interface:
 *   signature: void sub_1412249b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1412249b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141214310_0 * */
    uint64_t f0x18_64; /* struct s_141214310_0 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64; /* struct s_1412678e0_0 * */
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412249b0_0) == 184, "");

struct s_1412678e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x1412249b0 sub_1412249b0 (209 bytes)
// likely: that there is no result (heuristic)
void sub_1412249b0(struct s_1412249b0_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (v1 != 0) {
        ((fn_t)v1)(a1) /* likely */;
    }
    sub_141226a70(a1);
    sub_1412678e0(a1->f0x90_64);
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = *(uint64_u *)(*(uint64_u *)v2 + 88);
        if (v3 != 0) {
            ((fn_t)v3)(v2) /* likely */;
        }
        sub_1411e1720();
    }
    sub_141214310(a1->f0x10_64);
    sub_141214310(a1->f0x18_64);
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    return;
}
