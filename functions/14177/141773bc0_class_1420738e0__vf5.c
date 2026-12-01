/* class_1420738e0::vf5 @ 0x141773bc0
 * name: class_1420738e0::vf5 (vtable); C name class_1420738e0__vf5
 * 238 bytes, 9 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fba77, unwind sub_1419fba83
 * calls:
 *   0x141773c05 sub_141773420
 *   0x141773c11 (indirect)
 *   0x141773c3e sub_141775cd0
 *   0x141773c68 sub_141776950
 *   0x141773c7d sub_1417096b8
 *   0x141773c86 sub_1417734d0
 *   0x141773c94 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_1420738e0 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: void class_1420738e0__vf5(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8080_64, f0x8090_32 */

// 0x141773bc0 class_1420738e0__vf5 (238 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__vf5(struct class_1420738e0 *this, uint64_t a2, uint8_t a3, void *a4, uint32_t a5)
{
    void *v1, *v3;
    uint64_t v2;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint32_t local_54;
    uint8_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;

    local_68 = 0xfffffffffffffffe;
    v1 = (void *)this + 0x80c8;
    local_60 = (uint64_t)v1;
    sub_141773420(v1);
    if ((uint8_t)this->vt->vf3(this) /* likely */ == 0 || (a5 & this->f0x8090_32) == 0) {
        sub_1417734d0(v1);
        return;
    }
    local_58 = 1;
    local_50 = a3;
    local_48 = a2;
    sub_141775cd0(local_40, a4);
    v2 = 0xffffffffffffffff;
    do {
        v2 = v2 + 1;
    } while (*(uint8_t *)(a4 + v2) != 0);
    local_54 = (uint32_t)v2 + 9;
    v3 = (void *)this->f0x8080_64;
    if (v3 != NULL) {
        sub_141776950(&local_58, v3);
    }
    if (local_30 != 0) {
        sub_14038f780();
    }
    sub_1417734d0(v1);
    return;
}
