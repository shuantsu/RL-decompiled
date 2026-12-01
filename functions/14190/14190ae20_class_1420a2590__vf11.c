/* class_1420a2590::vf11 @ 0x14190ae20
 * name: class_1420a2590::vf11 (vtable); C name class_1420a2590__vf11
 * 287 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01443
 * calls:
 *   0x14190ae4f sub_14191be20
 *   0x14190ae5a (indirect)
 *   0x14190ae63 (indirect)
 *   0x14190ae9b (indirect)
 *   0x14190aeae sub_14191fa30
 *   0x14190af16 sub_141946de0
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420a2590 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf11(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x30_32, f0x34_32, f0x84_32, f0x142_16, f0x248_64, f0x250_64, f0x290_64, f0x3e8_64, f0x558_64, f0x570_64 */

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32 */

struct s_141946e80_0; /* likely: accessed elsewhere (types.h) */

struct s_141947400_3; /* likely: accessed elsewhere (types.h) */

struct s_141947400_1; /* likely: accessed elsewhere (types.h) */

// 0x14190ae20 class_1420a2590__vf11 (287 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf11(struct class_1420a2590 *this)
{
    struct class_14207d4d0 *v1;
    void *v2;
    struct s_141946e80_0 *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (this->f0x558_64 != 0) {
        sub_14191be20(this, *(uint32_u *)(*(uint64_u *)(this->f0x3e8_64 + 8) + 184));
    }
    v1 = (struct class_14207d4d0 *)this->vt->vf2(this) /* likely */;
    if (v1->vt->vf2(v1) /* likely */ == 0 || (this->f0xc_32 & 0x10000) == 0) {
        return;
    }
    if (this->f0x570_64 == 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        v3 = (struct s_141946e80_0 *)VCALL(v2, 2)(v2, 0x21530, 297) /* likely */;
        if (v3 != NULL) {
            v3 = (struct s_141946e80_0 *)sub_14191fa30(v3, this);
        }
        this->f0x570_64 = (uint64_t)v3;
    }
    if ((uint8_t)sub_141946de0(this->f0x570_64, this->f0x248_64, 16, this->f0x290_64, 12, (uint32_t)((this->f0x250_64 - this->f0x248_64) >> 4), this->f0x34_32, this->f0x30_32, this->f0x142_16) != 0) {
        this->vt->vf93(this, this->f0x84_32) /* likely */; return;
    }
    return;
}
