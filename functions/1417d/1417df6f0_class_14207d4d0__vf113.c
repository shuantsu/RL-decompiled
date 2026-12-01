/* class_14207d4d0::vf113 @ 0x1417df6f0
 * name: class_14207d4d0::vf113 (vtable); C name class_14207d4d0__vf113
 * 123 bytes, 11 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417df73e (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 113, introduced)
 * vtable slots:
 *   slot 113 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i8@rax class_14207d4d0__vf113(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5e0_64, f0x5e8_64 */

// 0x1417df6f0 class_14207d4d0__vf113 (123 bytes)
// likely: the result (heuristic)
int8_t class_14207d4d0__vf113(struct class_14207d4d0 *this, void *a2)
{
    void *v1, *v7;
    uint64_t v2, v4;
    int64_t v3;
    uint8_t v5;
    uint32_t v6;

    v1 = (void *)this->f0x5e8_64;
    v2 = this->f0x5e0_64;
    v3 = (uint64_t)v1 - v2;
    if ((uint32_t)((uint64_t)v3 >> 3) != 0) {
        v4 = 0;
        do {
            if (*(uint64_u *)(v2 + (v4 << 3)) != (uint64_t)a2) goto continue_1417df726;
            if ((uint32_t)v4 != (uint32_t)((v3 >> 3) - 1)) {
                *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v4 << 3)) = *(uint64_u *)(v1 - 8);
            }
            this->f0x5e8_64 = this->f0x5e8_64 - 8;
            v5 = 1;
            goto L_b5;
        continue_1417df726:
            v6 = (uint32_t)v4 + 1;
            v4 = v6;
        } while (v6 < (uint32_t)((uint64_t)v3 >> 3));
    }
    v5 = 0;
L_b5:
    if (a2 != NULL) {
        v7 = *(ptr_u *)a2;
        VTCALL(v7, 18)(a2, 1, v7) /* likely */;
    }
    return v5;
}
