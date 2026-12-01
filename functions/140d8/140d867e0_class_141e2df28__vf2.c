/* class_141e2df28::vf2 @ 0x140d867e0
 * name: class_141e2df28::vf2 (vtable); C name class_141e2df28__vf2
 * 36 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140d783b0
 *   sub_1403963c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e2d610 u"[CacheInputAudioDevices] EOS Query Input Device failed Resul..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e2df28 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2df28 vtable_141e2df28 [code]
 * interface:
 *   signature: void class_141e2df28__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2df28; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140d783b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d867e0 class_141e2df28__vf2 (36 bytes)
// likely: that there is no result (heuristic)
void class_141e2df28__vf2(struct class_141e2df28 *this, void *a2)
{
    if (*(uint32_u *)*(uint64_u *)a2 != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"[CacheInputAudioDevices] EOS Query Input Device failed Result Code") /* likely */; return;
    }
    sub_140d783b0(this->f0x8_64); return;
}
