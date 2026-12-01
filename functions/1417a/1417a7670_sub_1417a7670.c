/* sub_1417a7670 @ 0x1417a7670
 * 207 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc63d
 * calls:
 *   0x1417a7692 TlsGetValue (import)
 *   0x1417a76b0 sub_141773420
 *   0x1417a76c7 (indirect)
 *   0x1417a76ea TlsSetValue (import)
 *   0x1417a7712 sub_141753c30
 *   0x1417a7726 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142075960 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1417a7670(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x110_64, f0x118_64, f0x120_64 */

// 0x1417a7670 sub_1417a7670 (207 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
void *sub_1417a7670(struct class_142075960 *this, uint64_t a2, uint64_t a3, void *a4)
{
    void *v1, *v2, *v3;
    uint64_t v4;

    v1 = (void *)TlsGetValue(this->f0x100_32, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (void *)this + 264;
    sub_141773420(v2);
    v3 = *(ptr_u *)&g_1425578d0;
    v1 = (void *)VCALL(v3, 2)(v3, 4, 0) /* likely */;
    if (v1 != NULL) {
        *(uint32_u *)v1 = 42;
    }
    TlsSetValue(this->f0x100_32, v1) /* likely */;
    v4 = this->f0x118_64;
    if (this->f0x120_64 <= v4) {
        sub_141753c30((void *)this + 272, (uint32_t)(((int64_t)(v4 - this->f0x110_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)this->f0x118_64 = v1;
    this->f0x118_64 = this->f0x118_64 + 8;
    sub_1417734d0(v2);
    return v1;
}
