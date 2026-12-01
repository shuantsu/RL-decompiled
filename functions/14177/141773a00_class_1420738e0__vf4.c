/* class_1420738e0::vf4 @ 0x141773a00
 * name: class_1420738e0::vf4 (vtable); C name class_1420738e0__vf4
 * 437 bytes, 21 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fba6b
 * calls:
 *   0x141773a28 sub_141773420
 *   0x141773a34 (indirect)
 *   0x141773a5f sub_141776090
 *   0x141773ab9 sub_141776090
 *   0x141773acc sub_141776620
 *   0x141773ae3 sub_141776620
 *   0x141773afa sub_141776620
 *   0x141773b13 sub_141776090
 *   0x141773b65 sub_141776690
 *   0x141773b8e (indirect)
 *   0x141773b9b (indirect)
 *   0x141773ba2 sub_1417734d0
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420738e0 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: void class_1420738e0__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8080_64, f0x8088_64, f0x8098_64 */

struct s_141773a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141773a00_32) == 36, "");

// 0x141773a00 class_1420738e0__vf4 (437 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__vf4(struct class_1420738e0 *this)
{
    void *v1, *v4, *v6, *v7, *v10;
    struct s_141773a00_32 *v2, *v8, *v12;
    int32_t v3, v9;
    uint8_t v5;
    uint32_t v11;
    uint64_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_28 = 0xfffffffffffffffe;
    v1 = (void *)this + 0x80c8;
    shadow_1 = (uint64_t)v1;
    sub_141773420(v1);
    if ((uint8_t)this->vt->vf3(this) /* likely */ == 0) {
        sub_1417734d0(v1);
        return;
    }
    if (this->f0x8088_64 == 0) {
        sub_1417734d0(v1);
        return;
    }
    for (;;) {
        v2 = (struct s_141773a00_32 *)this->f0x8088_64;
        if ((uint8_t)sub_141776090(v2, 1) == 0) break;
        v3 = v2->f0x10_32;
        if ((int32_t)(v2->f0x20_32 - v3) < 1) break;
        v4 = (void *)v2->f0x18_64;
        if (v4 == NULL) break;
        v5 = *(uint8_t *)(v4 + v3);
        v2->f0x10_32 = v3 + 1;
        if (v5 == 42) {
            v6 = (void *)this->f0x8080_64;
            if (v6 == NULL) break;
            shadow_0 = 0;
            VCALL(v6, 3)(v6, &shadow_0, 1) /* likely */;
            v7 = (void *)this->f0x8080_64;
            VCALL(v7, 2)(v7) /* likely */;
            break;
        }
        if (v5 == 43) {
            v8 = (struct s_141773a00_32 *)this->f0x8088_64;
            if ((uint8_t)sub_141776090(v8, 4) == 0) continue;
            v9 = v8->f0x10_32;
            if ((int32_t)(v8->f0x20_32 - v9) < 4) continue;
            v10 = (void *)v8->f0x18_64;
            if (v10 == NULL) continue;
            v11 = *(uint32_u *)(v10 + v9);
            v8->f0x10_32 = v9 + 4;
            this->f0x8098_64 = v11;
            if (v11 != 0) {
                sub_141776690(this->f0x8088_64, (void *)this + 0x80a0);
            }
        } else {
            if (v5 != 44) continue;
            v12 = (struct s_141773a00_32 *)this->f0x8088_64;
            if ((uint8_t)sub_141776090(v12, 12) == 0) continue;
            if ((uint8_t)sub_141776620(v12, (void *)this + 0x80a0) == 0) continue;
            if ((uint8_t)sub_141776620(v12, (void *)this + 0x80a4) != 0) {
                sub_141776620(v12, (void *)this + 0x80a8);
            }
        }
    }
    sub_1417734d0(v1);
    return;
}
