/* class_141dff640::vf3 @ 0x140ce9930
 * name: class_141dff640::vf3 (vtable); C name class_141dff640__vf3
 * 82 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce995c (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f69d0 g_1424f69d0 read 4
 * class: class_141dff640 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141dff640 vtable_141dff640 [code]
 * interface:
 *   signature: i64@rax class_141dff640__vf3(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff640; /* likely: a class, its layout is in types.h */

// 0x140ce9930 class_141dff640__vf3 (82 bytes)
// likely: the result (heuristic)
uint64_t class_141dff640__vf3(struct class_141dff640 *this, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (((uint32_t)a2 & 0xfff) - 50 < 13) {
        v1 = 272;
    } else {
        v1 = *(uint32_u *)&g_1424f69d0 == 0 ? (uint32_t)306 : 272;
    }
    v2 = this->vt->vf18(this, a2) /* likely */;
    if (v2 == 0) {
        return v2;
    }
    if (*(uint32_u *)&g_1424f69d0 == 0) {
        v1 = v1 | 0x80;
    }
    return v1;
}
