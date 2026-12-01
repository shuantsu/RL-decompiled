/* class_14207d4d0::vf127 @ 0x1417deb20
 * name: class_14207d4d0::vf127 (vtable); C name class_14207d4d0__vf127
 * 297 bytes, 9 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417deb64 sub_1417db830
 *   0x1417deb89 sub_141753eb0
 *   0x1417dec13 sub_141858540
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 127, introduced)
 * vtable slots:
 *   slot 127 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf127(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x4c0_64, f0x4f0_64, f0x4f8_64 */

// 0x1417deb20 class_14207d4d0__vf127 (297 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf127(struct class_14207d4d0 *this, uint32_t a2)
{
    uint32_t v1, v2, v11;
    uint64_t v3, v5, v7, v8, v9, v10, v12;
    int64_t v4;
    uint8_t v6;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2 * 303;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    v2 = v1 + 303;
    sub_1417db830((void *)this + 1216, v2, &local_48);
    shadow_1 = 0;
    sub_141753eb0((void *)this + 1240, v2, &shadow_1);
    v3 = 0;
    v4 = 0;
    do {
        v5 = this->f0x4f8_64;
        v6 = 0;
        v7 = this->f0x4f0_64;
        v8 = v7 > v5 ? 0 : (v5 - v7 + 3) >> 2;
        v9 = 0;
        while (v9 != v8) {
            v6 = (uint32_t)v3 == *(uint32_u *)v7 ? 1 : (uint32_t)v6;
            v9 = v9 + 1;
            v7 = v7 + 4;
        }
        v10 = this->f0x4c0_64 + v4;
        v11 = *(uint32_u *)(v10 + 16);
        if (v11 == -1) {
            v12 = 0xffffffff;
        } else {
            v12 = v11 + v1;
        }
        sub_141858540((void *)this + 1200, (uint32_t)(v1 + v3), *(uint64_u *)(v10 + 8), v12, v6);
        v4 = v4 + 24;
        v3 = (uint32_t)v3 + 1;
    } while (v4 < 7272);
    return;
}
