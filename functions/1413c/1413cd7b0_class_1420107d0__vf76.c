/* class_1420107d0::vf76 @ 0x1413cd7b0
 * name: class_1420107d0::vf76 (vtable); C name class_1420107d0__vf76
 * 141 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cd7f3 sub_14138d850
 *   0x1413cd82c (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420107d0 (slot 76, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 76 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 76 of 0x14201ade0 vtable_14201ade0 [code]
 * interface:
 *   signature: void class_1420107d0__vf76(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0x6a_8, f0x6a_16 */

struct s_1413cd7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14138d850_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd7b0_32) == 24, "");

struct s_14138d850_0; /* likely: accessed elsewhere (types.h) */

// 0x1413cd7b0 class_1420107d0__vf76 (141 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf76(struct class_1420107d0 *this)
{
    struct class_1420107d0 *v1;
    struct s_14138d850_0 *v2;
    void *v3;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;
    uint32_t local_18;

    this->f0x6a_16 = this->f0x6a_16 | 0x1000;
    if ((((uint8_t)this->f0x6a_16 >> 1) & 1) != 0) {
        v1 = this;
        for (;;) {
            if (v1->f0x6a_8 >> 7 != 0) {
                v2 = *(ptr_u *)(v1->f0x20_64 + 16);
                break;
            }
            v1 = (struct class_1420107d0 *)v1->f0x38_64;
            if (v1 == NULL) {
                v2 = NULL;
                break;
            }
        }
        sub_14138d850(v2, this);
    }
    if (((this->f0x6a_8 >> 4) & 1) == 0) {
        v3 = (void *)(uint64_t)this->vt;
        local_28 = 4;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0xff00;
        ((struct class_1420107d0_vtbl *)v3)->vf73_Reserve(this, &local_28) /* likely */;
        this->f0x6a_16 = this->f0x6a_16 | 0x10;
    }
    return;
}
