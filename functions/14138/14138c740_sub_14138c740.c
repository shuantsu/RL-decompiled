/* sub_14138c740 @ 0x14138c740
 * 139 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138c784 (indirect)
 *   0x14138c799 (indirect)
 *   0x14138c7a2 sub_14135f720
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14138c740(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x4338_64 */

struct s_14138c740_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[96];
    uint64_t f0xa0_64; /* struct s_14138c740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c740_32) == 168, "");

// 0x14138c740 sub_14138c740 (139 bytes)
// likely: that there is no result (heuristic)
void sub_14138c740(struct class_14200cf98 *this)
{
    struct s_14138c740_32 *v1, *v2;
    void *v3, *v4;

    v1 = (struct s_14138c740_32 *)this->f0x4338_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_14138c740_32 *)v1->f0xa0_64;
        v3 = (void *)v1->f0x0_64;
        v1->f0xa0_64 = 0;
        VTCALL(v3, 76)(v1) /* likely */;
        v4 = (void *)v1->f0x38_64;
        if (v4 != NULL) {
            VCALL(v4, 118)(v4, v1) /* likely */;
        }
        sub_14135f720(v1);
        v1 = v2;
    } while (v1 != NULL);
    this->f0x4338_64 = 0;
    return;
}
