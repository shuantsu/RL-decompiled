/* class_14201a628::class_14201a628 @ 0x1416197b0
 * name: class_14201a628::class_14201a628 (vtable); C name class_14201a628__ctor
 * 123 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416197e4 (indirect)
 *   0x141619802 sub_141650390
 *   0x14161981b sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a628 g_14201a628 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201a628 [likely: installs]
 * interface:
 *   signature: void class_14201a628__ctor(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a628; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64 */

struct s_1416197b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416197b0_32) == 28, "");

// 0x1416197b0 class_14201a628__ctor (123 bytes)
// likely: that there is no result (heuristic)
void class_14201a628__ctor(struct class_14201a628 *this)
{
    uint32_t v1, v3, v6;
    void *v2, *v4;
    struct s_1416197b0_32 *v5;

    v1 = this->f0x20_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 32);
        } else {
            v2 = (void *)this->f0x28_64;
            v3 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v3 - 1;
            if (v3 == 1) {
                v4 = *(ptr_u *)&g_14251f348;
                VCALL(v4, 12)(v4, v2) /* likely */;
            }
            this->f0x20_32 = this->f0x20_32 & 0xfffffde0;
            this->f0x28_64 = 0;
            this->f0x30_64 = 0;
            this->f0x38_64 = 0;
        }
    }
    v5 = (struct s_1416197b0_32 *)this->f0x8_64;
    this->vt = (void *)&g_14201a628;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    return;
}
