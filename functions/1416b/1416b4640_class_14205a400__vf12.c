/* class_14205a400::vf12 @ 0x1416b4640
 * name: class_14205a400::vf12 (vtable); C name class_14205a400__vf12
 * 228 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b4655 sub_141374040
 *   0x1416b4660 sub_1416b4e80
 *   0x1416b46d4 sub_141373e20
 *   0x1416b46df sub_1416b4e80
 *   0x1416b4709 sub_141373e20
 *   0x1416b4714 sub_1416b4e80
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205be78 "Not Supported"
 * class: class_14205a400 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x14205a400 vtable_14205a400 [code]
 * interface:
 *   signature: i64@rax class_14205a400__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a400; /* likely: a class, its layout is in types.h; fields used here: f0x88_32, f0xb8_64, f0xd0_32, f0x178_64 */

// 0x1416b4640 class_14205a400__vf12 (228 bytes)
// likely: the result (heuristic)
uint64_t class_14205a400__vf12(struct class_14205a400 *this)
{
    uint32_t v1, v2, v10;
    uint64_t v3, v5, v7, v8;
    void *v4, *v6, *v9;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_1416b4e80(this, sub_141374040(shadow_0, "Not Supported"));
    v1 = this->f0xd0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x88_32;
    v3 = 0;
    do {
        if (v2 == 0x1000000) goto continue_1416b46a7;
        v4 = (void *)this->f0xb8_64;
        v5 = v3 * 48;
        v6 = v4 + v5;
        if (v2 != *(uint32_u *)(v6 + 32) || *(uint64_u *)(v6 + 40) == 0) goto continue_1416b46a7;
        v7 = (uint32_t)v3;
        v8 = v7 << 2;
        if (*(uint32_u *)(this->f0x178_64 + v8) == 2) {
            sub_1416b4e80(this, sub_141373e20(shadow_0, v4 + 24 + v5));
        }
        v9 = (void *)this->f0x178_64;
        if (*(uint32_u *)(v9 + v8) == 1) {
            v9 = (void *)sub_1416b4e80(this, sub_141373e20(shadow_0, v7 * 48 + 16 + this->f0xb8_64));
        }
        return (uint64_t)v9;
    continue_1416b46a7:
        v10 = (uint32_t)v3 + 1;
        v3 = v10;
    } while (v10 < v1);
    return v10;
}
