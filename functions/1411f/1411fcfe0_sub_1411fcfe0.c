/* sub_1411fcfe0 @ 0x1411fcfe0
 * source (likely, from 1 reporter call): crypto\x509\by_dir.c
 * contains code of (likely; no name: none is this function's alone): dir_ctrl (crypto\x509\by_dir.c)
 * 155 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fcfe7 __chkstk
 *   0x1411fd001 sub_1412564e0
 *   0x1411fd009 sub_1412561a0
 *   0x1411fd013 sub_1412564d0
 *   0x1411fd024 sub_1411fd6f0
 *   0x1411fd02f sub_1411f1920
 *   0x1411fd045 sub_1411f1a40
 *   0x1411fd053 sub_1411f1b40
 * tail calls:
 *   sub_1411fd6f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f815e0 "dir_ctrl"
 *   0x141f815f0 "crypto\\x509\\by_dir.c"
 * interface:
 *   signature: i32@rax sub_1411fcfe0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fcfe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411fd6f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fcfe0_0) == 24, "");

struct s_1411fd6f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fcfe0 sub_1411fcfe0 (155 bytes)
// likely: the result (heuristic)
int32_t sub_1411fcfe0(struct s_1411fcfe0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_1411fd6f0_0 *v1;
    uint64_t v2, v3;

    __chkstk();
    v1 = (struct s_1411fd6f0_0 *)a1->f0x10_64;
    if (a2 != 2) {
        return 0;
    }
    if (a4 != 3) {
        return sub_1411fd6f0(v1, a3, a4);
    }
    v2 = sub_1412561a0(sub_1412564e0()) /* likely */;
    if (v2 == 0) {
        v2 = sub_1412564d0();
    }
    v3 = sub_1411fd6f0(v1, v2, 1);
    if ((uint32_t)v3 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\by_dir.c", (uint32_t)v3 + 99, "dir_ctrl");
        sub_1411f1b40((uint32_t)v3 + 11, (uint32_t)v3 + 103, 0) /* likely */;
    }
    return v3;
}
