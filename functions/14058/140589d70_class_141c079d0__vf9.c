/* class_141c079d0::vf9 @ 0x140589d70
 * name: class_141c079d0::vf9 (vtable); C name class_141c079d0__vf9
 * 198 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140589d8a sub_14038f5c0
 *   0x140589da9 sub_14054aae0
 *   0x140589dc6 sub_1403a7810
 *   0x140589dd3 (indirect)
 *   0x140589de9 sub_14054ace0
 *   0x140589df9 sub_14054aae0
 *   0x140589e08 sub_14058a490
 *   0x140589e10 sub_14059a670
 *   0x140589e2b virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c079d0 (slot 9, overrides class_141c076c0::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x141c079d0 vtable_141c079d0 [code]
 * interface:
 *   signature: i32@rax class_141c079d0__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c079d0; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x118_64, f0x248_64, f0x2c0_64 */

// 0x140589d70 class_141c079d0__vf9 (198 bytes)
// likely: the result (heuristic)
int32_t class_141c079d0__vf9(struct class_141c079d0 *this)
{
    void *v1, *v2;
    uint32_t local_18;

    v1 = (void *)this->f0x2c0_64;
    if (v1 == NULL) {
        v1 = (void *)sub_14038f5c0(4) /* likely */;
        if (v1 != NULL) {
            *(uint32_u *)v1 = 0;
        }
        this->f0x2c0_64 = (uint64_t)v1;
    }
    sub_14054aae0(v1);
    if (this->f0x248_64 != 0) {
        this->f0x118_64 = 0;
    }
    sub_1403a7810(this);
    if ((uint32_t)this->vt->vf92_Bytes(this, 0) /* likely */ == 0) {
        v2 = (void *)this->f0x118_64;
        if (v2 != NULL) {
            sub_14054ace0(v2);
            sub_14054aae0(this->f0x118_64 + 96);
            this->f0x60_32 = this->f0x60_32 | 0x10000;
        }
    }
    sub_14058a490(this);
    sub_14059a670(this);
    local_18 = 0;
    return AK__WriteBytesCount__Bytes();
}
