/* sub_1412179d0 @ 0x1412179d0
 * source (likely, from 2 reporter calls): crypto\evp\keymgmt_meth.c:254-257
 * 104 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412179db __chkstk
 *   0x141217a06 sub_1411e1720
 *   0x141217a0f sub_141249be0
 *   0x141217a18 sub_1411ecb70
 *   0x141217a2d sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f846c0 "crypto\\evp\\keymgmt_meth.c"
 * interface:
 *   signature: void sub_1412179d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1412179d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_141249be0_0 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412179d0_0) == 48, "");

struct s_141249be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412179d0 sub_1412179d0 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1412179d0(struct s_1412179d0_0 *a1)
{
    int32_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = a1->f0x20_32;
        a1->f0x20_32 = v1 - 1;
        if (v1 <= 1) {
            sub_1411e1720();
            sub_141249be0(a1->f0x18_64);
            sub_1411ecb70(a1->f0x28_64);
            sub_1411e1720();
        }
    }
    return;
}
