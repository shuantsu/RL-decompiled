/* sub_14124d630 @ 0x14124d630
 * source (likely, from 2 reporter calls): crypto\core_namemap.c:158-170
 * 251 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124d645 __chkstk
 *   0x14124d664 sub_1411ecbf0
 *   0x14124d671 sub_1411f1740
 *   0x14124d680 sub_1411eccb0
 *   0x14124d6a1 sub_1411e16d0
 *   0x14124d6c0 sub_1411f1270
 *   0x14124d6c9 sub_1411eccb0
 *   0x14124d6ec (indirect)
 *   0x14124d70c sub_1411e1720
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ab50 "crypto\\core_namemap.c"
 * interface:
 *   signature: i32@rax sub_14124d630(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14124d0a0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14124d630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411eccb0_0 * */
    uint64_t f0x10_64; /* struct s_1411f1270_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124d630_0) == 24, "");

struct s_1411f1270_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124d630 sub_14124d630 (251 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_14124d630(struct s_14124d630_0 *a1, uint32_t a2, fn_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    int32_t v4, v5;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    __chkstk();
    local_28 = a2;
    local_18 = 0;
    if ((uint32_t)sub_1411ecbf0() == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_1411f1740(a1->f0x10_64);
    if (v1 == 0) {
        sub_1411eccb0(a1->f0x8_64);
        return 0;
    }
    v2 = sub_1411e16d0((uint64_t)v1 << 3);
    local_20 = v2;
    if (v2 == 0) {
        sub_1411eccb0(a1->f0x8_64);
        return 0;
    }
    sub_1411f1270(a1->f0x10_64, sub_14124ce70, &local_28) /* likely */;
    sub_1411eccb0(a1->f0x8_64);
    if ((int32_t)local_18 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            a3(*(uint64_u *)(v3 + local_20), a4) /* likely */;
            v5 = v4 + 1;
            v3 = v3 + 8;
            v4 = v5;
        } while (v4 < (int32_t)local_18);
    }
    sub_1411e1720();
    return 1;
}
