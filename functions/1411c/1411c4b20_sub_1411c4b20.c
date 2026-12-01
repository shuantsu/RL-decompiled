/* sub_1411c4b20 @ 0x1411c4b20
 * source (likely, from 1 reporter call): ssl\statem\extensions.c:1271
 * contains code of (likely; no name: none is this function's alone): final_sig_algs (ssl\statem\extensions.c:1271)
 * 132 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c4b27 __chkstk
 *   0x1411c4b61 sub_1411f1920
 *   0x1411c4b79 sub_1411f1a40
 *   0x1411c4b8c sub_1411a0480
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 *   0x141f61b88 "final_sig_algs"
 * interface:
 *   signature: i32@rax sub_1411c4b20(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c4b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c4b20_32 * */
    uint8_t _pad_0x10[1216];
    uint32_t f0x4d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4b20_0) == 1236, "");

struct s_1411c4b20_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411c4b20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4b20_32) == 200, "");

struct s_1411c4b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4b20_33) == 97, "");

// 0x1411c4b20 sub_1411c4b20 (132 bytes)
// likely: the result (heuristic)
int32_t sub_1411c4b20(struct s_1411c4b20_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1411c4b20_32 *v1;
    int32_t v2;

    __chkstk();
    if (a3 != 0) {
        return 1;
    }
    v1 = (struct s_1411c4b20_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) != 0) {
        return 1;
    }
    v2 = v1->f0x0_32;
    if (v2 >= 772 && v2 != 65536 && a1->f0x4d0_32 == a3) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions.c", 1271, "final_sig_algs");
        sub_1411a0480(a1, 109, 112, 0);
        return 0;
    }
    return 1;
}
