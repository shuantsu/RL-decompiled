/* class_1420154e0::vf1 @ 0x141459800
 * name: class_1420154e0::vf1 (vtable); C name class_1420154e0__vf1
 * 206 bytes, 5 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145981e (indirect)
 *   0x141459831 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420154e0 g_1420154e0 stored
 *   0x1423a1bc0 g_1423a1bc0 read 16
 *   0x1423a1bd0 g_1423a1bd0 read 16
 *   0x1423a1be0 g_1423a1be0 read 16
 *   0x1423a1bf0 g_1423a1bf0 read 16
 *   0x1423a1c00 g_1423a1c00 read 16
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420154e0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420154e0 vtable_1420154e0 [code]
 * interface:
 *   signature: void class_1420154e0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (an indirect call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420154e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_8 */

// 0x141459800 class_1420154e0__vf1 (206 bytes)
// likely: that there is no result (heuristic)
void class_1420154e0__vf1(struct class_1420154e0 *this, void *a2)
{
    uint64_t r8; // = r8 at entry
    void *v1, *v3, *v4, *v5, *v6, *v7;
    struct class_1420154e0 *v2;

    if (a2 == NULL) {
        v1 = *(ptr_u *)&g_14251f348;
        a2 = (void *)VCALL(v1, 15)(v1, this, r8, a2) /* likely */;
    }
    v2 = (struct class_1420154e0 *)VCALL(a2, 10)(a2, 104, 0) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v2->f0x10_32 = 8;
    v2->vt = (void *)&g_141dfa7f0;
    v2->vt = (void *)&g_1420154e0;
    v2->f0x8_32 = 1;
    v2->f0x14_8 = 0;
    v3 = (void *)v2 + 24;
    *(uint128_u *)v3 = *(uint128_u *)&g_1423a1bc0;
    v4 = (void *)v2 + 40;
    *(uint128_u *)v4 = *(uint128_u *)&g_1423a1bd0;
    v5 = (void *)v2 + 56;
    *(uint128_u *)v5 = *(uint128_u *)&g_1423a1be0;
    v6 = (void *)v2 + 72;
    *(uint128_u *)v6 = *(uint128_u *)&g_1423a1bf0;
    v7 = (void *)v2 + 88;
    *(uint128_u *)v7 = *(uint128_u *)&g_1423a1c00;
    *(uint128_u *)v3 = *(uint128_u *)((void *)this + 24);
    *(uint128_u *)v4 = *(uint128_u *)((void *)this + 40);
    *(uint128_u *)v5 = *(uint128_u *)((void *)this + 56);
    *(uint128_u *)v6 = *(uint128_u *)((void *)this + 72);
    *(uint128_u *)v7 = *(uint128_u *)((void *)this + 88);
    return;
}
