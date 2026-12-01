/* sub_141213a70 @ 0x141213a70
 * source (likely, from 1 reporter call): crypto\store\store_lib.c:522
 * 157 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141213a7b __chkstk
 *   0x141213aab (indirect)
 *   0x141213ac3 (indirect)
 *   0x141213ad3 sub_1411ec580
 *   0x141213adc sub_1412654a0
 *   0x141213af2 sub_1411e1720
 *   0x141213afb sub_141266370
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84328 "crypto\\store\\store_lib.c"
 * interface:
 *   signature: i32@rax sub_141213a70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141213010_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141213a70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213a70_32 * */
    uint64_t f0x8_64; /* struct s_1412654a0_0 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213a70_0) == 72, "");

struct s_141213a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213a70_32) == 200, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1412654a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141213a70 sub_141213a70 (157 bytes)
// likely: the result (heuristic)
int32_t sub_141213a70(struct s_141213a70_0 *a1)
{
    uint32_t v1;

    __chkstk();
    if (a1 == NULL) {
        return (uint64_t)a1 + 1;
    }
    if (a1->f0x8_64 == 0) {
        v1 = (uint32_t)((fn_t)*(uint64_u *)(a1->f0x0_64 + 80))(a1->f0x10_64) /* likely */;
    } else {
        v1 = (uint32_t)((fn_t)*(uint64_u *)(a1->f0x0_64 + 192))(a1->f0x10_64) /* likely */;
        if (a1->f0x8_64 == 0) {
            v1 = (uint32_t)((fn_t)*(uint64_u *)(a1->f0x0_64 + 80))(a1->f0x10_64) /* likely */;
        }
    }
    sub_1411ec580(a1->f0x40_64, sub_141212ad0);
    sub_1412654a0(a1->f0x8_64);
    sub_1411e1720();
    sub_141266370((void *)a1 + 72);
    return v1;
}
