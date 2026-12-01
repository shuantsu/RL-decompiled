/* class_14207a490::vf168 @ 0x1417cd300
 * name: class_14207a490::vf168 (vtable); C name class_14207a490__vf168
 * 167 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417cd346 sub_1417db3c0
 *   0x1417cd37b sub_14038f5c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 168, introduced)
 * vtable slots:
 *   slot 168 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf168(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0xa48_64, f0xa50_64, f0xa58_64 */

struct s_1417cd300_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct class_4591 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cd300_32) == 16, "");

// 0x1417cd300 class_14207a490__vf168 (167 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf168(struct class_14207a490 *this)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;
    struct s_1417cd300_32 *v5;

    v1 = this->f0xa50_64;
    if (this->f0xa58_64 <= v1) {
        v2 = (((int64_t)(v1 - this->f0xa48_64) / 24) << 1) + 2;
        sub_1417db3c0((void *)this + 2632, v2);
    }
    this->f0xa50_64 = this->f0xa50_64 + 24;
    v3 = this->f0xa50_64;
    v4 = (void *)(v3 - 24);
    if (v3 != 24) {
        *(uint64_u *)v4 = 0;
        *(uint64_u *)(v3 - 16) = 0;
        *(uint64_u *)(v3 - 8) = 0;
    }
    v5 = (struct s_1417cd300_32 *)sub_14038f5c0(16) /* likely */;
    if (v5 == NULL) {
        return;
    }
    v5->f0x0_64 = (uint64_t)v4;
    v5->f0x8_64 = (uint64_t)this;
    return;
}
