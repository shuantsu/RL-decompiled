/* class_142007660::class_142007660 (2) @ 0x140155990
 * name: class_142007660::class_142007660 (2) (vtable); C name class_142007660__ctor_2
 * 52 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401559d0
 * calls:
 *   0x1401559b7 CryptReleaseContext (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142007660 g_142007660 addr|stored
 * constructor candidate of class_142007660 [likely: installs]
 * interface:
 *   signature: i64@rax class_142007660__ctor_2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142007660; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140155990 class_142007660__ctor_2 (52 bytes)
// likely: the result (heuristic)
uint64_t class_142007660__ctor_2(struct class_142007660 *this)
{
    uint64_t v1, v2;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142007660;
    v1 = this->f0x8_64;
    if (v1 == 0) {
        v2 = (uint64_t)&g_142007660;
    } else {
        v2 = CryptReleaseContext(v1, 0) /* likely */;
    }
    return v2;
}
