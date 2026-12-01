/* sub_14186a8f0 @ 0x14186a8f0
 * 83 bytes, 9 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186a91f sub_14185fd80
 * tail calls:
 *   sub_1417e9ba0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142092a10 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14186a8f0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x4c_32, f0x154_32, f0x1b0_64, f0x1b8_8 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x14186a8f0 sub_14186a8f0 (83 bytes)
// likely: that there is no result (heuristic)
void sub_14186a8f0(struct class_142092a10 *this)
{
    uint32_t v1;
    struct class_14207d4d0 *v2;

    v1 = this->f0x154_32;
    if ((int8_t)this->f0x1b8_8 > -1) {
        if (v1 == 0) {
            v2 = (struct class_14207d4d0 *)this->f0x1b0_64;
            if (v2 == NULL) {
                return;
            }
            sub_1417e9ba0(v2, this); return;
        }
    } else if (v1 == 0 || this->f0x4c_32 != 0) {
        v2 = (struct class_14207d4d0 *)this->f0x1b0_64;
        if (v2 == NULL) {
            return;
        }
        sub_1417e9ba0(v2, this); return;
    }
    sub_14185fd80(v1, 6, 0);
    v2 = (struct class_14207d4d0 *)this->f0x1b0_64;
    if (v2 == NULL) {
        return;
    }
    sub_1417e9ba0(v2, this); return;
}
