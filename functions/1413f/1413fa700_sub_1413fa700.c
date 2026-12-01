/* sub_1413fa700 @ 0x1413fa700
 * 260 bytes, 10 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fa729 (indirect)
 *   0x1413fa73e (indirect)
 *   0x1413fa756 sub_14170eb90
 *   0x1413fa777 sub_14170df40
 *   0x1413fa78e sub_14170ee00
 *   0x1413fa7b7 sub_141716b80
 *   0x1413fa7c0 sub_1413fa470
 *   0x1413fa7d4 sub_14170ee00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142012a70 "1.5.13"
 * interface:
 *   signature: i64@rax sub_1413fa700(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012a48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x198_64, f0x1a0_8 */

struct s_14170df40_0; /* likely: accessed elsewhere (types.h) */

// 0x1413fa700 sub_1413fa700 (260 bytes)
// likely: the result (heuristic)
uint64_t sub_1413fa700(struct class_142012a48 *a1)
{
    uint64_t rax; // = rax at entry
    void *v1, *v2;
    struct s_14170df40_0 *v3;
    uint64_t v4, v5, v6, v7;

    if (a1->f0x1a0_8 != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (void *)a1->f0x198_64;
    VCALL(v1, 16)(v1) /* likely */;
    v2 = (void *)a1->f0x198_64;
    VCALL(v2, 11)(v2, 8) /* likely */;
    v3 = (struct s_14170df40_0 *)sub_14170eb90("1.5.13", (void *)a1 + 8, sub_1413fa810, 0);
    a1->f0x8_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = sub_14170df40(v3);
    a1->f0x10_64 = v4;
    if (v4 == 0) {
        sub_14170ee00((void *)a1 + 8, 0, 0, /*out rax*/ &v5);
        return (v5 & 0xffffffffffffff00) | 0;
    }
    sub_141716b80(a1->f0x8_64, a1->f0x198_64, sub_1413fa880);
    v6 = sub_1413fa470((void *)a1 + 8);
    if ((uint32_t)v6 != 0) {
        a1->f0x1a0_8 = 1;
        return (v6 & 0xffffffffffffff00) | 1;
    }
    sub_14170ee00((void *)a1 + 8, (void *)a1 + 16, 0, /*out rax*/ &v7);
    return (v7 & 0xffffffffffffff00) | 0;
}
