/* class_14207d4d0::vf56 @ 0x1417dd740
 * name: class_14207d4d0::vf56 (vtable); C name class_14207d4d0__vf56
 * 145 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dd760 (indirect)
 *   0x1417dd7b3 sub_141858a10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 56, introduced)
 * vtable slots:
 *   slot 56 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i32@rax class_14207d4d0__vf56(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x1417dd740 class_14207d4d0__vf56 (145 bytes)
// likely: the result (heuristic)
int32_t class_14207d4d0__vf56(struct class_14207d4d0 *this, void *a2)
{
    void *v1, *v4, *v6;
    uint64_t v2;
    uint16_t v3, v8;
    uint32_t v5, v7;

    if ((uint32_t)VCALL(a2, 1)(a2) /* likely */ == 9) {
        v1 = a2 + 16;
        v2 = 128;
    } else {
        v1 = a2 + 412;
        v2 = 88;
    }
    v3 = *(uint16_u *)v1;
    v4 = (void *)this + v2;
    v5 = *(uint32_u *)(v4 + 8);
    if (v5 == 0) {
        return v2;
    }
    v6 = *(ptr_u *)(v4 + 32);
    v7 = v5;
    do {
        v8 = *(uint16_u *)v6;
        if (v8 == v3 || *(uint16_u *)(v6 + 2) == v3) {
            v2 = sub_141858a10(v4, v8, *(uint16_u *)(v6 + 2), 0);
        } else {
            v6 = v6 + 12;
        }
        v7 = v7 - 1;
    } while (v7 != 0);
    return v2;
}
