/* class_14200f608::vf3 @ 0x1413adf30
 * name: class_14200f608::vf3 (vtable); C name class_14200f608__vf3
 * 400 bytes, 29 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ae023 sub_14137fae0
 *   0x1413ae048 sub_14137fae0
 *   0x1413ae068 sub_14137fae0
 *   0x1413ae0b2 __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_14200f608 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x14200f608 vtable_14200f608 [code]
 * interface:
 *   signature: i64@rax class_14200f608__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f608; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x20_32, f0x24_8, f0x25_8, f0x26_8, f0x28_64, f0x30_32, f0x38_64, f0x40_64, f0x48_8 */

// 0x1413adf30 class_14200f608__vf3 (400 bytes)
// likely: the result (heuristic)
uint64_t class_14200f608__vf3(struct class_14200f608 *this)
{
    uint32_t v1, v7;
    uint8_t v2, v3, v5, v6;
    uint64_t v4;
    void *v8;
    uint8_t local_88[48];
    uint16_t local_58;
    uint8_t local_56;
    uint8_t local_55[29];
    uint8_t local_38[32];

    if (this->f0x10_8 != 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_88;
    }
    v1 = this->f0x30_32;
    if (v1 == 0) {
        v2 = 102;
    } else if (v1 == 1) {
        v2 = ((~this->f0x26_8 & 1) << 5) | 0x45;
    } else if (v1 != 2) {
        v2 = 32;
    } else {
        v2 = ((~this->f0x26_8 & (uint8_t)(v1 - 1)) << 5) | 0x47;
    }
    v3 = this->f0x25_8;
    local_58 = 9509;
    if (v3 < 128) {
        v4 = (uint64_t)&local_56;
    } else {
        local_56 = 43;
        v4 = (uint64_t)local_55;
    }
    v5 = this->f0x26_8;
    if ((v5 & 8) != 0) {
        *(uint8_t *)v4 = 35;
        v4 = v4 + 1;
    }
    if ((v5 & 2) != 0) {
        *(uint8_t *)v4 = 32;
        v4 = v4 + 1;
    }
    if ((v5 & 4) != 0) {
        *(uint8_t *)v4 = 45;
        v4 = v4 + 1;
    }
    v6 = this->f0x24_8 & 0x7f;
    if (v6 == 48) {
        *(uint8_t *)v4 = v6;
        v4 = v4 + 1;
    }
    v7 = this->f0x20_32;
    if ((v7 & 0x3e0) == 32) {
        *(uint16_u *)v4 = 9518;
        *(uint8_t *)(v4 + 2) = 100;
        *(uint8_t *)(v4 + 3) = v2;
        *(uint8_t *)(v4 + 4) = 0;
        sub_14137fae0(local_38, 32, &local_58, v7 & 0x1f) /* likely */;
    } else {
        *(uint32_u *)v4 = 0x252e6425;
        *(uint8_t *)(v4 + 4) = 100;
        *(uint8_t *)(v4 + 5) = v2;
        *(uint8_t *)(v4 + 6) = 0;
        sub_14137fae0(local_38, 32, &local_58, (v7 >> 5) & 0x1f, v7 & 0x1f) /* likely */;
    }
    v8 = (void *)sub_14137fae0((void *)this + 72, 348, local_38, this->f0x38_64) /* likely */;
    this->f0x40_64 = (uint64_t)v8;
    this->f0x28_64 = (uint64_t)&this->f0x48_8;
    if (this->f0x48_8 != 0) {
        for (;;) {
            v8 = (void *)this->f0x28_64;
            if (*(uint8_t *)v8 == 44) break;
            v8 = v8 + 1;
            this->f0x28_64 = (uint64_t)v8;
            if (*(uint8_t *)v8 == 0) goto L_b25;
        }
        *(uint8_t *)v8 = 46;
    }
L_b25:
    this->f0x28_64 = (uint64_t)&this->f0x48_8;
    this->f0x10_8 = 1;
    return (uint64_t)v8;
}
