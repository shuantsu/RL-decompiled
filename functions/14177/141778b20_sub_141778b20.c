/* sub_141778b20 @ 0x141778b20
 * 160 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141778b3f sub_141747170
 *   0x141778b4f (indirect)
 *   0x141778b5e sub_141747170
 *   0x141778b6e (indirect)
 *   0x141778b7d sub_141747170
 *   0x141778b8d (indirect)
 *   0x141778b9c sub_141747170
 *   0x141778bac (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141778b20(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141778b20_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141778b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141778b20_0) == 40, "");

// 0x141778b20 sub_141778b20 (160 bytes)
// likely: that there is no result (heuristic)
void sub_141778b20(struct s_141778b20_0 *a1)
{
    void *v1, *v2, *v3, *v4;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x20_64 != 0) {
        v1 = (void *)sub_141747170();
        VCALL(v1, 3)(v1, a1->f0x20_64) /* likely */;
        a1->f0x20_64 = 0;
    }
    if (a1->f0x18_64 != 0) {
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, a1->f0x18_64) /* likely */;
        a1->f0x18_64 = 0;
    }
    if (a1->f0x4_64 != 0) {
        v3 = (void *)sub_141747170();
        VCALL(v3, 3)(v3, a1->f0x4_64) /* likely */;
        a1->f0x4_64 = 0;
    }
    if (a1->f0x10_64 != 0) {
        v4 = (void *)sub_141747170();
        VCALL(v4, 3)(v4, a1->f0x10_64) /* likely */;
        a1->f0x10_64 = 0;
    }
    return;
}
