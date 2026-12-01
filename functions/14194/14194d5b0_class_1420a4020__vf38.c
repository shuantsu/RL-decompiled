/* class_1420a4020::vf38 @ 0x14194d5b0
 * name: class_1420a4020::vf38 (vtable); C name class_1420a4020__vf38
 * source (likely, from 1 reporter call): ..\..\software\src\PxsShape.cpp:99
 * 70 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194d5cd (indirect)
 *   0x14194d5e0 sub_1417dc600
 * tail calls:
 *   sub_141936eb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4160 "..\\..\\software\\src\\PxsShape.cpp"
 * class: class_1420a4020 (slot 38, introduced)
 * vtable slots:
 *   slot 38 of 0x1420a4020 vtable_1420a4020 [code]
 * interface:
 *   signature: void class_1420a4020__vf38(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4020; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x28_64 */

struct s_141936eb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14194d5b0 class_1420a4020__vf38 (70 bytes)
// likely: that there is no result (heuristic)
void class_1420a4020__vf38(struct class_1420a4020 *this)
{
    void *v1;

    if (this->f0x20_32 == 8) {
        v1 = (void *)this->f0x28_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 0) /* likely */;
            sub_1417dc600();
        }
    }
    sub_141936eb0(this->f0x8_64, this); return;
}
