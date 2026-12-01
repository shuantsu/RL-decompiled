/* sub_140a20640 @ 0x140a20640
 * 200 bytes, 7 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a20674 (indirect)
 *   0x140a2067f (indirect)
 *   0x140a2068d (indirect)
 *   0x140a2069f (indirect)
 *   0x140a206da sub_140a19810
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a20640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a19810_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a19810_0; /* likely: accessed elsewhere (types.h) */

struct s_140a20640_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20640_2) == 296, "");

// 0x140a20640 sub_140a20640 (200 bytes)
// likely: the result (heuristic)
int32_t sub_140a20640(struct s_140a19810_0 *a1, uint64_t a2, struct s_140a20640_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v5;
    uint32_t v2, v6, v7, v8;
    void *v3, *v4;
    int32_t v9;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a3->f0x120_64;
    v4 = (void *)VCALL(v3, 0)(v3) /* likely */;
    v5 = VCALL(v4, 61)(v4) /* likely */;
    if ((uint32_t)VCALL(v4, 7)(v4) /* likely */ == 0) {
        v6 = 0;
        v7 = 0;
    } else {
        if ((uint32_t)v5 == 1) {
            v6 = 0;
        } else if ((uint32_t)VCALL(v4, 8)(v4) /* likely */ != 0) {
            v6 = 1;
        } else {
            v6 = 0;
        }
        v7 = 0;
    }
    do {
        v8 = v7 | (uint32_t)sub_140a19810(a1, a2, a3, v6, a4, v1, v2) /* likely */;
        v9 = v6 - 1;
        v6 = v9;
        v7 = v8;
    } while ((int32_t)v6 > -1);
    return v8;
}
