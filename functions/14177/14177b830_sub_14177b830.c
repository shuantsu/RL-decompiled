/* sub_14177b830 @ 0x14177b830
 * 77 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177b852 sub_141747170
 *   0x14177b862 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14177b830(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14177b830_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177b830_0) == 20, "");

// 0x14177b830 sub_14177b830 (77 bytes)
// likely: the result (heuristic)
int32_t sub_14177b830(struct s_14177b830_0 *a1)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (!(0.0f > a1->f0x10_f32)) {
        if (a1->f0x8_64 != 0) {
            v1 = (void *)sub_141747170();
            VCALL(v1, 3)(v1, a1->f0x8_64) /* likely */;
            a1->f0x8_64 = 0;
            a1->f0x0_64 = 0;
            return 0;
        }
    }
    a1->f0x0_64 = 0;
    return 0;
}
