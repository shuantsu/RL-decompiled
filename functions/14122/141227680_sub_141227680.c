/* sub_141227680 @ 0x141227680
 * 128 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122768b __chkstk
 *   0x1412276a5 (indirect)
 *   0x1412276bb sub_1412249b0
 *   0x1412276c3 sub_141224940
 *   0x1412276d4 class_1420813d8::~class_1420813d8 (deleting)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141227680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278ce0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141227680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14044f400_0 * */
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227680_0) == 112, "");

struct s_141224940_0; /* likely: accessed elsewhere (types.h) */

struct s_14044f400_0; /* likely: accessed elsewhere (types.h) */

// 0x141227680 sub_141227680 (128 bytes)
// likely: the result (heuristic)
uint64_t sub_141227680(struct s_141227680_0 *a1, struct s_141224940_0 *a2)
{
    uint64_t v1, v2;
    struct s_14044f400_0 *v3;

    __chkstk();
    v1 = *(uint64_u *)(a1->f0x0_64 + 40);
    if (v1 != 0) {
        v2 = ((fn_t)v1)(a1, a2) /* likely */;
        if ((uint32_t)v2 == 0) {
            return v2;
        }
    }
    sub_1412249b0(a1->f0x18_64);
    v3 = (struct s_14044f400_0 *)sub_141224940(a2);
    a1->f0x18_64 = (uint64_t)v3;
    if (v3 != NULL) {
        if ((uint32_t)class_1420813d8__deleting_dtor(v3) == 1172) {
            a1->f0x3c_32 = a1->f0x3c_32 | 4;
            a1->f0x68_64 = a1->f0x68_64 + 1;
        }
    }
    a1->f0x68_64 = a1->f0x68_64 + 1;
    return a1->f0x18_64 != 0;
}
