/* class_141b78548::vf87 @ 0x1403dc550
 * name: class_141b78548::vf87 (vtable); C name class_141b78548__vf87
 * 338 bytes, 23 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dc5df sub_1403a6150
 *   0x1403dc618 sub_140344020
 *   0x1403dc62c (indirect)
 *   0x1403dc66d sub_1403432a0
 *   0x1403dc687 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423b8e04 g_1423b8e04 read 4
 * class: class_141b78548 (slot 87, overrides class_141a8bc00::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: void class_141b78548__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf88 at 0x1403d7c26, through class_141a8bc00::vf87
 */
struct s_1403dc550_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[20];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[44];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dc550_1) == 120, "");

struct s_140344020_2; /* likely: accessed elsewhere (types.h) */

struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_141b5ddd8; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x90_32, f0x140_32 */

struct s_1403dc550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dc550_32) == 8, "");

// 0x1403dc550 class_141b78548__vf87 (338 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141b78548__vf87(struct class_141b78548 *this, struct s_1403dc550_1 *a2, struct s_140344020_2 *a3, uint32_t a4, uint64_t a5)
{
    struct class_141b5ddd8 *v1, *v4, *v5, *v6;
    int8_t v2;
    struct s_1403dc550_32 *v3;
    uint16_t v7;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if ((a2->f0x18_32 != 0 || a2->f0x1c_32 != 0) && a2->f0x24_32 == 0) {
        v1 = (struct class_141b5ddd8 *)this->f0xc8_64;
        v2 = v1->f0x140_32;
        if ((v2 > -1 || (a2->f0x44_32 == 0 && (*(uint32_u *)&g_1423b8e04 == 0 || a2->f0x1c_32 == 0))) && (v2 & 0x20) == 0) {
            if ((a2->f0x74_32 & 0x10000) != 0) {
                if (v1->f0x38_32 == -1) {
                    v3 = (struct s_1403dc550_32 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
                } else {
                    v3 = (void *)v1 + 72;
                }
                if (v3->f0x0_64 != 900 || (int32_t)a2->f0x8_32 > 510) goto L_b15;
            }
            v4 = (struct class_141b5ddd8 *)this->f0xc8_64;
            sub_140344020(v4, a2, a3, v4, a5, 0);
            return;
        }
    }
L_b15:
    VCALL(a2, 5)(a2, this->f0xc8_64) /* likely */;
    if (a2->f0x2c_32 != 0 || a2->f0x74_32 == 0) {
        v5 = (struct class_141b5ddd8 *)this->f0xc8_64;
        v5->vt->vf84(v5, a2, a3, a4) /* likely */;
        return;
    }
    v6 = (struct class_141b5ddd8 *)this->f0xc8_64;
    v7 = v6->f0x140_32;
    if (((uint8_t)v7 & 0x10) == 0 && (!((v7 >> 8) & 1) || a2->f0x44_32 == 0)) {
        sub_1403432a0(v6, a2, a3, a5, v6->f0x90_32);
        return;
    }
    v5 = (struct class_141b5ddd8 *)this->f0xc8_64;
    v5->vt->vf84(v5, a2, a3, a4) /* likely */;
    return;
}
