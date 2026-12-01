/* sub_141212ad0 @ 0x141212ad0
 * source (likely, from 3 reporter calls): crypto\store\store_lib.c:774-793
 * 160 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141212adf __chkstk
 *   0x141212b19 sub_1411e1720
 *   0x141212b2f sub_1411e1720
 *   0x141212b3a sub_1411fa4c0
 *   0x141212b45 sub_1411e7f20
 *   0x141212b50 sub_1412367f0
 *   0x141212b65 sub_1411e1720
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84328 "crypto\\store\\store_lib.c"
 * interface:
 *   signature: void sub_141212ad0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141212ad0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141212ad0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411fa4c0_0 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212ad0_0) == 24, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141212ad0 sub_141212ad0 (160 bytes)
// likely: that there is no result (heuristic)
void sub_141212ad0(struct s_141212ad0_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = a1->f0x0_32 - 1;
    if (v1 > 5) {
        sub_1411e1720();
        return;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        sub_1411e1720();
        sub_1411e1720();
        break;
    case 1: case 2: case 3:
        sub_1411fa4c0(a1->f0x8_64);
        break;
    case 4:
        sub_1411e7f20(a1->f0x8_64);
        break;
    case 5:
        sub_1412367f0(a1->f0x8_64);
        break;
    default:
        __unreachable();
    }
    sub_1411e1720();
    return;
}
