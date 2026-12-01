/* sub_1412932f0 @ 0x1412932f0
 * 219 bytes, 6 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129330f __chkstk
 *   0x141293325 sub_1412147b0
 *   0x14129334f sub_141267c70
 *   0x141293368 sub_141214c70
 *   0x141293394 (indirect)
 *   0x1412933a5 sub_141213f20
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412932f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126efa0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141214c70_1; /* likely: accessed elsewhere (types.h) */

struct s_1412932f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412679f0_1 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[88];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[55];
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412932f0_1) == 192, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_1412679f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412932f0 sub_1412932f0 (219 bytes)
// likely: the result (heuristic)
uint64_t sub_1412932f0(struct s_14126efa0_0 *a1, struct s_1412932f0_1 *a2, struct s_141214c70_1 *a3, void *a4)
{
    struct s_141213f20_0 *v1;
    uint64_t v2;
    uint32_t v3;

    __chkstk();
    v1 = (struct s_141213f20_0 *)sub_1412147b0();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((a2->f0x78_8 & 1) == 0) {
        v2 = 0;
    } else {
        v2 = sub_141267c70((void *)a2 + 128, a2->f0xb8_64, a2->f0x8_64, a1);
        if (v2 == 0) {
            v3 = 0;
            sub_141213f20(v1);
            return v3;
        }
    }
    sub_141214c70(v1, a3, 4);
    v3 = (uint32_t)VCALL(&a2->f0xb0_64, 3)(a2, a4, a2->f0x18_64, v1, a2->f0x8_64, a1, v2) /* likely */ != 0;
    sub_141213f20(v1);
    return v3;
}
