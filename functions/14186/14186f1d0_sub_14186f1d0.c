/* sub_14186f1d0 @ 0x14186f1d0
 * 236 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186f1ee (indirect)
 *   0x14186f1fe sub_1417e36b0
 *   0x14186f20f sub_1418f57a0
 *   0x14186f224 sub_1418f57a0
 *   0x14186f253 sub_1418abc40
 *   0x14186f285 sub_141753c30
 *   0x14186f299 sub_1418f6a10
 * tail calls:
 *   sub_1417e37c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 0, class_142094950 slot 0, class_142094e80 slot 0, class_1420953d8 slot 0, class_142095910 slot 0, class_142095e58 slot 0, class_1420963f8 slot 0, class_1420968c8 slot 0
 * vtable slots:
 *   slot 0 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 0 of 0x142094950 vtable_142094950 [code]
 *   slot 0 of 0x142094e80 vtable_142094e80 [code]
 *   slot 0 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 0 of 0x142095910 vtable_142095910 [code]
 *   slot 0 of 0x142095e58 vtable_142095e58 [code]
 *   slot 0 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 0 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void sub_14186f1d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420931d0; /* likely: a class, its layout is in types.h; fields used here: f0xec_32, f0xf0_32, f0x118_8, f0x180_64 */

struct s_14186f1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* struct s_1418abc40_0 * */
    uint8_t _pad_0x248[792];
    uint32_t f0x560_32;
    uint8_t _pad_0x564[268];
    uint64_t f0x670_64;
    uint64_t f0x678_64;
    uint64_t f0x680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186f1d0_32) == 1672, "");

struct s_1418abc40_0; /* likely: accessed elsewhere (types.h) */

// 0x14186f1d0 sub_14186f1d0 (236 bytes)
// likely: that there is no result (heuristic)
void sub_14186f1d0(struct class_1420931d0 *this)
{
    void *v1, *v7;
    uint32_t v2, v3;
    uint64_t v4, v8;
    struct s_1418abc40_0 *v5;
    struct s_14186f1d0_32 *v6;

    v1 = (void *)(uint64_t)this->vt;
    this->f0x118_8 = 1;
    ((struct class_1420931d0_vtbl *)v1)->vf42(this, 0) /* likely */;
    sub_1417e36b0(this->f0x180_64, this);
    v2 = this->f0xf0_32;
    if (v2 != 0) {
        sub_1418f57a0(v2);
        this->f0xf0_32 = 0;
    }
    v3 = this->f0xec_32;
    if (v3 != 0) {
        sub_1418f57a0(v3);
        this->f0xec_32 = 0;
    }
    v4 = this->f0x180_64 + 1376;
    *(uint32_u *)v4 = *(uint32_u *)v4 | 2;
    v5 = *(ptr_u *)(this->f0x180_64 + 576);
    if (v5 != NULL) {
        sub_1418abc40(v5, this);
    }
    v6 = (struct s_14186f1d0_32 *)this->f0x180_64;
    v7 = (void *)this + 8;
    v8 = v6->f0x678_64;
    if (v6->f0x680_64 <= v8) {
        sub_141753c30((void *)v6 + 1648, (uint32_t)(((int64_t)(v8 - v6->f0x670_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)v6->f0x678_64 = v7;
    v6->f0x678_64 = v6->f0x678_64 + 8;
    sub_1418f6a10(v7);
    sub_1417e37c0(this->f0x180_64, this); return;
}
