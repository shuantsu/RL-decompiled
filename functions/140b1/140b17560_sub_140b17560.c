/* sub_140b17560 @ 0x140b17560
 * 149 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b17581 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2e8d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140b17560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e8d8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x88_64, f0x90_32 */

struct class_141d470c0; /* likely: a class, its layout is in types.h */

// 0x140b17560 sub_140b17560 (149 bytes)
// likely: the result (heuristic)
void *sub_140b17560(struct class_141d2e8d8 *this, void *a2)
{
    struct class_141d470c0 *v1;
    int32_t v2, v3, v6;
    uint64_t v4, v5, v7;

    v1 = (struct class_141d470c0 *)this->f0x20_64;
    if (v1 != NULL) {
        v1->vt->vf8(v1, 1) /* likely */;
    }
    v2 = this->f0x90_32 - 1;
    this->f0x18_32 = 0;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = this->f0x88_64;
        v5 = 0;
        v3 = 0;
        while (*(uint64_u *)(v5 + ((v4 == 0 ? (uint64_t)this + 40 : 0) | v4)) != (uint64_t)a2) {
            v6 = v3 + 1;
            if (v6 >= v2) {
                v3 = v6;
                break;
            }
            v5 = v5 + 48;
            v3 = v6;
        }
    }
    v7 = this->f0x88_64;
    return (void *)((int64_t)v3 * 48 + ((v7 == 0 ? (uint64_t)this + 40 : 0) | v7));
}
