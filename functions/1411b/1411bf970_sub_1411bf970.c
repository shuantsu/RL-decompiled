/* sub_1411bf970 @ 0x1411bf970
 * source (likely, from 1 reporter call): ssl\d1_lib.c:381
 * contains code of (likely; no name: none is this function's alone): dtls1_check_timeout_num (ssl\d1_lib.c:381, in 2 functions)
 * 196 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bf977 __chkstk
 *   0x1411bf99f sub_14119c750
 *   0x1411bf9ae sub_14119c780
 *   0x1411bf9c0 sub_1411e2570
 *   0x1411bf9ef sub_1411f1920
 *   0x1411bfa07 sub_1411f1a40
 *   0x1411bfa1c sub_1411a0480
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b3b0 "ssl\\d1_lib.c"
 *   0x141f5b3c0 "dtls1_check_timeout_num"
 * interface:
 *   signature: i32@rax sub_1411bf970(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bf970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64; /* struct s_1411bf970_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bf970_0) == 1216, "");

struct s_1411bf970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[176];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bf970_32) == 492, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bf970 sub_1411bf970 (196 bytes)
// likely: the result (heuristic)
int32_t sub_1411bf970(struct s_1411bf970_0 *a1)
{
    uint64_t v1, v2, v3;

    __chkstk();
    v1 = a1->f0x4b8_64 + 488;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    if (*(uint32_u *)(a1->f0x4b8_64 + 488) >= 3) {
        if (!((sub_14119c750(a1) >> 12) & 1)) {
            v2 = (int32_t)sub_1411e2570(sub_14119c780(a1), 47, 0, 0) /* likely */;
            v3 = a1->f0x4b8_64 + 304;
            if (v2 < *(uint64_u *)v3) {
                *(uint64_u *)v3 = v2;
            }
        }
    }
    if (*(uint32_u *)(a1->f0x4b8_64 + 488) < 13) {
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\d1_lib.c", 381, "dtls1_check_timeout_num");
    sub_1411a0480(a1, 0xffffffff, 312, 0);
    return 0xffffffff;
}
