/* class_141b8ba20::vf5 @ 0x140509630
 * name: class_141b8ba20::vf5 (vtable); C name class_141b8ba20__vf5
 * 302 bytes, 19 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050963e class_141bb88a0::vf5
 *   0x14050968f (indirect)
 *   0x1405096ad (indirect)
 *   0x1405096df (indirect)
 *   0x1405096f8 (indirect)
 *   0x140509720 (indirect)
 *   0x140509749 (indirect)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8ba20 (slot 5, overrides class_141bb88a0::vf5; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141b8ba20 vtable_141b8ba20 [code]
 *   slot 5 of 0x141b91380 vtable_141b91380 [code]
 *   slot 5 of 0x141d5f9a0 vtable_141d5f9a0 [code]
 * interface:
 *   signature: void class_141b8ba20__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, r9, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140509630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140509630_1) == 84, "");

struct class_141b8ba20; /* likely: a class, its layout is in types.h; fields used here: f0xdc_32 */

// 0x140509630 class_141b8ba20__vf5 (302 bytes)
// likely: that there is no result (heuristic)
void class_141b8ba20__vf5(struct class_141b8ba20 *this, struct s_140509630_1 *a2)
{
    bool v1;
    uint64_t v2;
    int32_t v3, v4, v6, v7, v9, v10;
    void *v5, *v8;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    class_141bb88a0__vf5((struct class_141bb88a0 *)this, a2);
    if ((int32_t)a2->f0x8_32 < 853) {
        return;
    }
    v1 = a2->f0x50_32 == 0;
    *(uint32_u *)shadow_1 = this->f0xdc_32;
    if (v1) {
        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v2 = (uint64_t)&shadow_1[3];
        v3 = 3;
        do {
            VCALL(a2, 1)(a2, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    this->f0xdc_32 = *(uint32_u *)shadow_1;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 224, 4) /* likely */;
    } else {
        v5 = (void *)this + 227;
        v6 = 3;
        do {
            VCALL(a2, 1)(a2, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    if (a2->f0x50_32 != 0) {
        v8 = (void *)this + 231;
        v9 = 3;
        do {
            VCALL(a2, 1)(a2, v8, 1) /* likely */;
            v10 = v9 - 1;
            v8 = v8 - 1;
            v9 = v10;
        } while (v9 > -1);
        return;
    }
    VCALL(a2, 1)(a2, (void *)this + 228, 4) /* likely */;
    return;
}
