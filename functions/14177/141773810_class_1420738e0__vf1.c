/* class_1420738e0::vf1 @ 0x141773810
 * name: class_1420738e0::vf1 (vtable); C name class_1420738e0__vf1
 * 251 bytes, 6 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fba47
 * calls:
 *   0x14177383e sub_141773420
 *   0x141773870 (indirect)
 *   0x141773891 (indirect)
 *   0x14177389c (indirect)
 *   0x1417738ab sub_141776470
 *   0x1417738f2 sub_1417734d0
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * class: class_1420738e0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: void class_1420738e0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x58_64, f0x64_32, f0x68_32, f0x8080_64, f0x8088_64, f0x80b0_64, f0x80b8_64 */

struct s_141776470_0; /* likely: accessed elsewhere (types.h) */

// 0x141773810 class_1420738e0__vf1 (251 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__vf1(struct class_1420738e0 *this)
{
    void *v1, *v3, *v7;
    uint32_t v2, v4;
    struct s_141776470_0 *v5, *v6;
    uint8_t v8;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = (void *)this + 0x80c8;
    sub_141773420(v1);
    if ((uint32_t)((this->f0x80b8_64 - this->f0x80b0_64) >> 3) != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x80b0_64 + ((uint64_t)v2 << 3));
            VCALL(v3, 1)(v3) /* likely */;
            v4 = v2 + 1;
            v2 = v4;
        } while (v2 < (uint32_t)((this->f0x80b8_64 - this->f0x80b0_64) >> 3));
    }
    this->vt->vf2(this) /* likely */;
    VCALL(&this->f0x8_64, 6)((void *)this + 8) /* likely */;
    v5 = (void *)this + 72;
    this->f0x64_32 = 0;
    sub_141776470(v5, 0);
    v6 = (struct s_141776470_0 *)this->f0x58_64;
    v7 = (void *)&g_141f45ceb;
    do {
        v8 = *(uint8_t *)v7;
        *(uint8_t *)(v7 + ((v6 != NULL ? (uint64_t)v6 : (uint64_t)v5) + 0xfffffffebe0ba315)) = v8;
        v7 = v7 + 1;
    } while (v8 != 0);
    this->f0x68_32 = 0;
    this->f0x8088_64 = 0;
    this->f0x8080_64 = 0;
    sub_1417734d0(v1);
    return;
}
