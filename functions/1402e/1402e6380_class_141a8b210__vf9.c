/* class_141a8b210::vf9 @ 0x1402e6380
 * name: class_141a8b210::vf9 (vtable); C name class_141a8b210__vf9
 * 235 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e6389 sub_1403a7810
 *   0x1402e6428 memmove (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d2150 g_1423d2150 read 8
 *   0x1423d2158 g_1423d2158 read|write 4
 * class: class_141a8b210 (slot 9, overrides sub_1403a7810; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 9 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 9 of 0x141d57690 vtable_141d57690 [code]
 *   slot 9 of 0x141d84460 vtable_141d84460 [code]
 *   slot 9 of 0x141e2a1a0 vtable_141e2a1a0 [code]
 *   slot 9 of 0x141e64ea8 vtable_141e64ea8 [code]
 *   slot 9 of 0x141eb48b0 vtable_141eb48b0 [code]
 * interface:
 *   signature: i64@rax class_141a8b210__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8b210; /* likely: a class, its layout is in types.h */

// 0x1402e6380 class_141a8b210__vf9 (235 bytes)
// likely: the result (heuristic)
uint64_t class_141a8b210__vf9(struct class_141a8b210 *this)
{
    int32_t v1, v3, v7, v10;
    void *v2;
    int64_t v4;
    uint64_t v5;
    uint32_t v6, v8;
    bool v9;

    sub_1403a7810(this);
    v1 = *(uint32_u *)&g_1423d2158;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_1423d2150;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    v6 = *(uint64_u *)v2 != (uint64_t)this;
    v7 = 0;
    do {
        v4 = v4 + 1;
        v8 = v3 + 1;
        if (v4 < v1) {
            for (;;) {
                v9 = *(uint64_u *)(v2 + (v4 << 3)) != (uint64_t)this;
                if (v6 != v9) {
                    v5 = v9;
                    break;
                }
                v8 = v8 + 1;
                v4 = v4 + 1;
                if (v4 >= v1) {
                    v5 = v9;
                    break;
                }
            }
        }
        v10 = v8 - v3;
        if (v6 == 0) goto continue_b10;
        if (v7 != v3) {
            v5 = memmove(v2 + ((int64_t)v7 << 3), v2 + ((int64_t)v3 << 3), (int64_t)v10 << 3, v2) /* likely */;
            v2 = *(ptr_u *)&g_1423d2150;
        }
        v7 = v7 + v10;
    continue_b10:
        v3 = v8;
        v6 = v6 ^ 1;
    } while (v4 < v1);
    *(uint32_u *)&g_1423d2158 = v7;
    return v5;
}
