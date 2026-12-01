/* DSO_ctrl @ 0x141262160
 * name: DSO_ctrl (string, likely)
 * source (likely, from 2 reporter calls): crypto\dso\dso_lib.c:195-215
 * name from strings (likely, unique): "DSO_ctrl" in crypto\dso\dso_lib.c:195-215
 * 203 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141262165 __chkstk
 *   0x141262175 sub_1411f1920
 *   0x14126218d sub_1411f1a40
 *   0x14126219e sub_1411f1b40
 *   0x1412621d7 sub_1411f1920
 *   0x1412621ef sub_1411f1a40
 *   0x1412621fe sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f90cf0 "crypto\\dso\\dso_lib.c"
 *   0x141f90d48 "DSO_ctrl"
 * interface:
 *   signature: i64@rax DSO_ctrl(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141262070_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141262160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141262160_0) == 24, "");

// 0x141262160 DSO_ctrl (203 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t DSO_ctrl(struct s_141262160_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_lib.c", 195, "DSO_ctrl");
        sub_1411f1b40(37, 0xc0102, 0) /* likely */;
        return 0xffffffff;
    }
    if (a2 == 1) {
        return a1->f0x14_32;
    }
    if (a2 == 2) {
        a1->f0x14_32 = a3;
        return 0;
    }
    if (a2 == 3) {
        a1->f0x14_32 = a1->f0x14_32 | (uint32_t)a3;
        return 0;
    }
    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1 + 32);
        if (v2 != 0) {
            return ((fn_t)v2)(a1, a2, a3, a4) /* likely */;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dso\\dso_lib.c", 215, "DSO_ctrl");
    sub_1411f1b40(37, 108, 0) /* likely */;
    return 0xffffffff;
}
