/* sub_14121ba30 @ 0x14121ba30
 * source (likely, from 3 reporter calls): crypto\param_build.c:70
 * contains code of (likely; no name: none is this function's alone): param_push (crypto\param_build.c)
 * 236 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121ba4b __chkstk
 *   0x14121ba6d sub_1411e1a00
 *   0x14121ba7a sub_1411f1920
 *   0x14121ba90 sub_1411f1a40
 *   0x14121baa0 sub_1411f1b40
 *   0x14121baba sub_141216a70
 *   0x14121bade sub_1411ec620
 *   0x14121baf7 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84910 "crypto\\param_build.c"
 *   0x141f84928 "param_push"
 * interface:
 *   signature: i64@rax sub_14121ba30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121b0d0_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_14121ba30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121ba30_0) == 24, "");

struct s_14121ba30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121ba30_32) == 32, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x14121ba30 sub_14121ba30 (236 bytes)
// likely: the result (heuristic)
void *sub_14121ba30(struct s_14121ba30_0 *a1, uint64_t a2, int32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_14121ba30_32 *v3;
    uint64_t v4;

    v1 = a6;
    v2 = a5;
    __chkstk();
    v3 = (struct s_14121ba30_32 *)sub_1411e1a00(56);
    if (v3 != NULL) {
        v3->f0x0_64 = a2;
        v3->f0x8_32 = v2;
        v3->f0x10_64 = a3;
        v4 = sub_141216a70(a4);
        v3->f0x18_64 = v4;
        v3->f0xc_32 = v1;
        if (v1 == 0) {
            a1->f0x0_64 = a1->f0x0_64 + v4;
        } else {
            a1->f0x8_64 = a1->f0x8_64 + v4;
        }
        if ((int32_t)sub_1411ec620(a1->f0x10_64, v3) <= 0) {
            sub_1411e1720();
            v3 = NULL;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\param_build.c", (uint32_t)((uint64_t)v3 + 58), "param_push");
        sub_1411f1b40((uint32_t)((uint64_t)v3 + 15), 0xc0100, 0) /* likely */;
        v3 = NULL;
    }
    return (void *)v3;
}
