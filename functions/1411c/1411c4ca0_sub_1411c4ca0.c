/* sub_1411c4ca0 @ 0x1411c4ca0
 * source (likely, from 1 reporter call): ssl\statem\extensions.c:1675
 * contains code of (likely; no name: none is this function's alone): final_maxfragmentlen (ssl\statem\extensions.c:1675)
 * 185 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c4ca7 __chkstk
 *   0x1411c4cdb sub_1411f1920
 *   0x1411c4cf3 sub_1411f1a40
 *   0x1411c4d06 sub_1411a0480
 *   0x1411c4d45 sub_1411aa000
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 *   0x141f61bd8 "final_maxfragmentlen"
 * interface:
 *   signature: i32@rax sub_1411c4ca0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c4ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1172];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411c4ca0_32 * */
    uint8_t _pad_0x918[248];
    uint64_t f0xa10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4ca0_0) == 2584, "");

struct s_1411c4ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4ca0_32) == 857, "");

// 0x1411c4ca0 sub_1411c4ca0 (185 bytes)
// likely: the result (heuristic)
int32_t sub_1411c4ca0(struct s_1411c4ca0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1411c4ca0_32 *v1;
    uint8_t v2;

    __chkstk();
    if (a1->f0x38_32 != 0 && a1->f0x4d0_32 != 0) {
        if ((uint8_t)(*(uint8_t *)(a1->f0x910_64 + 856) - 1) <= 3 && a3 == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions.c", 1675, "final_maxfragmentlen");
            sub_1411a0480(a1, 109, 110, 0);
            return 0;
        }
    }
    v1 = (struct s_1411c4ca0_32 *)a1->f0x910_64;
    if (v1 != NULL) {
        v2 = v1->f0x358_8 - 1;
        if (v2 <= 3 && a1->f0xa10_64 < (uint32_t)512 << (v2 & 0x1f)) {
            if ((uint32_t)sub_1411aa000(a1) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
