/* class_1420166a8::vf8 @ 0x141499dc0
 * name: class_1420166a8::vf8 (vtable); C name class_1420166a8__vf8
 * 267 bytes, 10 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141499e00 sub_141466240
 *   0x141499e0d sub_14135f720
 *   0x141499e1e sub_14135f720
 *   0x141499e45 sub_14149a040
 *   0x141499e57 (indirect)
 *   0x141499e6c (indirect)
 *   0x141499e92 (indirect)
 *   0x141499ea8 (indirect)
 * tail calls:
 *   sub_14147f890
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420166a8 (slot 8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 8 of 0x1420166a8 vtable_1420166a8 [code]
 * interface:
 *   signature: void class_1420166a8__vf8(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420166a8; /* likely: a class, its layout is in types.h; fields used here: f0x82_16, f0x88_64, f0x90_64, f0x98_64 */

struct s_141499dc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499dc0_32) == 12, "");

struct s_141499dc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499dc0_33) == 16, "");

// 0x141499dc0 class_1420166a8__vf8 (267 bytes)
// likely: that there is no result (heuristic)
void class_1420166a8__vf8(struct class_1420166a8 *this, uint32_t a2)
{
    struct s_141499dc0_32 *v1, *v2, *v3, *v9;
    struct s_141499dc0_33 *v4;
    void *v5, *v6, *v8;
    uint64_t v7;
    uint64_t local_18;
    uint64_t local_10;

    if (this->f0x98_64 != 0) {
        v1 = (struct s_141499dc0_32 *)this->f0x98_64;
        if (v1 != NULL) {
            v1->f0x8_32 = v1->f0x8_32 + 1;
        }
        v2 = (struct s_141499dc0_32 *)this->f0x98_64;
        sub_141466240(v2, (void *)this + 112);
        if (v2 != NULL) {
            sub_14135f720(v2);
        }
    }
    v3 = (struct s_141499dc0_32 *)this->f0x98_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    this->f0x98_64 = 0;
    this->f0x82_16 = 0;
    v4 = (struct s_141499dc0_33 *)sub_14149a040(&local_18, 0, (uint8_t)(a2 >> 9) & 1);
    v5 = (void *)v4->f0x0_64;
    VCALL(v5, 1)(v5, v4->f0x8_64) /* likely */;
    v6 = (void *)this->f0x88_64;
    VCALL(v6, 2)(v6, this->f0x90_64) /* likely */;
    v7 = local_10;
    this->f0x88_64 = v4->f0x0_64;
    v8 = (void *)local_18;
    this->f0x90_64 = v4->f0x8_64;
    VCALL(v8, 2)(v8, v7) /* likely */;
    v9 = (struct s_141499dc0_32 *)this->f0x98_64;
    if (v9 != NULL) {
        VCALL(v9, 3)(v9, (void *)this + 112) /* likely */;
    }
    sub_14147f890((void *)this + 192); return;
}
