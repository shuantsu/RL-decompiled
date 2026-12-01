/* sub_1417e37c0 @ 0x1417e37c0
 * 229 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e37e6 sub_1418042a0
 *   0x1417e3813 sub_14174ee30
 *   0x1417e382c (indirect)
 *   0x1417e387e sub_141884ea0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417e37c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_64, f0x280_64, f0x590_64, f0x598_64, f0x5a0_64 */

struct class_1420931d0; /* likely: a class, its layout is in types.h; fields used here: f0x19c_32 */

struct s_1417e37c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[28];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[72];
    uint64_t f0x280_64; /* pointer */
    uint8_t _pad_0x288[28];
    uint32_t f0x2a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e37c0_32) == 680, "");

// 0x1417e37c0 sub_1417e37c0 (229 bytes)
// likely: that there is no result (heuristic)
void sub_1417e37c0(struct class_14207d4d0 *this, struct class_1420931d0 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (void *)this->f0x280_64;
    if (v1 != NULL) {
        sub_1418042a0(v1, a2);
    }
    v2 = a2->f0x19c_32;
    v3 = this->f0x598_64;
    if (this->f0x5a0_64 <= v3) {
        sub_14174ee30((void *)this + 1424, (uint32_t)(((int64_t)(v3 - this->f0x590_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)this->f0x598_64 = v2;
    this->f0x598_64 = this->f0x598_64 + 4;
    this->vt->vf56(this) /* likely */;
    v4 = this->f0x108_64;
    if (v4 == this->f0x110_64) {
        return;
    }
    do {
        v5 = *(uint64_u *)v4 + 640;
        if (*(uint64_u *)v5 == (uint64_t)a2) {
            *(uint64_u *)v5 = 0;
            *(uint64_u *)(*(uint64_u *)v4 + 528) = 0;
            *(uint32_u *)(*(uint64_u *)v4 + 676) = 0x7f7fffff;
            *(uint32_u *)(*(uint64_u *)v4 + 564) = 0x7f7fffff;
            sub_141884ea0(*(uint64_u *)v4);
        }
        v4 = v4 + 8;
    } while (v4 != this->f0x110_64);
    return;
}
