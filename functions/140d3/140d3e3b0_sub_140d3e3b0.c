/* sub_140d3e3b0 @ 0x140d3e3b0
 * 124 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3e3db (indirect)
 *   0x140d3e407 sub_140396550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0f2f0 u"RegisterLocalTalker(%d) returned 0x%08X"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i8@rax sub_140d3e3b0(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d3e3b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d3e3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
    uint8_t _pad_0x3a0[792];
    uint32_t f0x6b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3e3b0_0) == 1724, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d3e3b0 sub_140d3e3b0 (124 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t sub_140d3e3b0(struct s_140d3e3b0_0 *a1, uint8_t a2)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (void *)a1->f0x398_64;
    if (v1 == NULL) {
        a1->f0x6b8_32 = a1->f0x6b8_32 & 0xfffffffe;
        v2 = 0x80004005;
    } else {
        v3 = a2;
        v4 = (uint32_t)VCALL(v1, 5)(v1, v3) /* likely */;
        if (v4 != 0) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 849, u"RegisterLocalTalker(%d) returned 0x%08X", v3, v4) /* likely */;
            v2 = v4;
        } else {
            a1->f0x6b8_32 = a1->f0x6b8_32 | 1;
            v2 = v4;
        }
    }
    return v2 == 0;
}
