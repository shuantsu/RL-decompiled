/* sub_141290300 @ 0x141290300
 * 174 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141290319 __chkstk
 *   0x14129032d sub_140278d80
 *   0x14129033f sub_1403e9b40
 *   0x141290364 (indirect)
 *   0x141290384 sub_1412d9740
 *   0x14129038b sub_1412d9480
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141290300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141290300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141290300_32) == 296, "");

// 0x141290300 sub_141290300 (174 bytes)
// likely: the result (heuristic)
int32_t sub_141290300(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141290300_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;

    __chkstk();
    v1 = (struct s_141290300_32 *)sub_140278d80(a1);
    v2 = v1->f0x120_64;
    v3 = sub_1403e9b40(a1);
    v4 = (void *)a1 + 40;
    if (v2 == 0) {
        v5 = v1->f0x118_64;
        if ((uint32_t)v3 == 0) {
            sub_1412d9480(a3, a2, a4, v1, v4, v5) /* likely */;
        } else {
            sub_1412d9740(a3, a2, a4, v1, v4, v5) /* likely */;
        }
    } else {
        ((fn_t)v1->f0x120_64)(a3, a2, a4, v1, v4, (uint32_t)v3) /* likely */;
    }
    return 1;
}
