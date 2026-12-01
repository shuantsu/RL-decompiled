/* class_141f1c048::vf5 @ 0x141022680
 * name: class_141f1c048::vf5 (vtable); C name class_141f1c048__vf5
 * 285 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410226fe sub_141022540
 *   0x141022781 sub_141022400
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238feb0 g_14238feb0 read|addr|indexed 4
 * class: class_141f1c048 (slot 5, introduced; also inherited by 23 classes)
 * vtable slots:
 *   slot 5 of 0x141f1c048 vtable_141f1c048 [code]
 *   slot 5 of 0x141f1cc88 vtable_141f1cc88 [code]
 *   slot 5 of 0x141f1cce0 vtable_141f1cce0 [code]
 *   slot 5 of 0x141f1d020 vtable_141f1d020 [code]
 *   slot 5 of 0x141f1fb70 vtable_141f1fb70 [code]
 *   slot 5 of 0x141f1fbd0 vtable_141f1fbd0 [code]
 *   slot 5 of 0x141f1fc28 vtable_141f1fc28 [code]
 *   slot 5 of 0x141f1fc80 vtable_141f1fc80 [code]
 *   slot 5 of 0x141f1fcd0 vtable_141f1fcd0 [code]
 *   slot 5 of 0x141f1fd50 vtable_141f1fd50 [code]
 *   slot 5 of 0x141f1fdd0 vtable_141f1fdd0 [code]
 *   slot 5 of 0x141f1fe20 vtable_141f1fe20 [code]
 *   slot 5 of 0x141f1fe70 vtable_141f1fe70 [code]
 *   slot 5 of 0x141f1fef0 vtable_141f1fef0 [code]
 *   slot 5 of 0x141f1ff40 vtable_141f1ff40 [code]
 *   slot 5 of 0x141f1ff90 vtable_141f1ff90 [code]
 * interface:
 *   signature: i32@rax class_141f1c048__vf5(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f17d80::vf34 at 0x140fbaf1b, through class_141f1d020::vf5
 * virtual caller (likely): class_141f1f458::vf2 at 0x141059a21, through class_141f1cce0::vf5
 * virtual caller (likely): class_141f1f458::vf11_off24 at 0x141059e42, through class_141f1cce0::vf5
 */
struct class_141f1c048; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

// 0x141022680 class_141f1c048__vf5 (285 bytes)
// likely: the result (heuristic)
int32_t class_141f1c048__vf5(struct class_141f1c048 *this, int32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    void *v1, *v9;
    uint8_t v2, v10;
    uint64_t v3, v5, v7, v11;
    uint32_t v4, v6, v8, v12;
    uint32_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x20_64;
    local_38 = *(uint32_u *)(g_14238feb0 + ((int64_t)a2 << 2));
    if (v1 != NULL) {
        v2 = *(uint8_t *)v1;
        v3 = 0;
        do {
            v4 = v3 + 1;
            if (*(uint8_t *)(v1 + v4) == (uint8_t)a2) {
                v5 = (((uint64_t)v2 + 4) & 0xfffffffc) + (uint64_t)v1 + (v3 << 2);
                goto L_b5;
            }
            v3 = v4;
        } while (v4 < v2);
    }
    v5 = 0;
L_b5:
    if (*(uint32_u *)(v5 != 0 ? v5 : (uint64_t)&local_38) == a3) {
        v6 = 1;
    } else {
        v7 = sub_141022540((void *)this + 32, (uint8_t)a2, a3);
        if ((uint32_t)v7 != 1) {
            return v7;
        }
        v6 = v7;
    }
    v8 = a5;
    if (a4 == 0 && v8 == 0) {
        v9 = (void *)this->f0x28_64;
        if (v9 == NULL) {
            return (uint64_t)v6;
        }
        v10 = *(uint8_t *)v9;
        v11 = 0;
        for (;;) {
            v12 = v11 + 1;
            if (*(uint8_t *)(v9 + v12) == (uint8_t)a2) break;
            if (v12 >= v10) {
                return (uint64_t)v6;
            }
            v11 = v12;
        }
        if ((((uint64_t)v10 + 4) & 0xfffffffc) + (uint64_t)v9 + ((uint64_t)(uint32_t)v11 << 3) == 0) {
            return (uint64_t)v6;
        }
    }
    *(uint32_u *)&shadow_0[4] = v8;
    *(uint32_u *)shadow_0 = a4;
    v7 = sub_141022400((void *)this + 40, (uint8_t)a2, *(uint64_u *)shadow_0);
    return v7;
}
