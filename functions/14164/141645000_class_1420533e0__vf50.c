/* class_1420533e0::vf50 @ 0x141645000
 * name: class_1420533e0::vf50 (vtable); C name class_1420533e0__vf50
 * 105 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141645019 sub_141639970
 *   0x14164504a (indirect)
 *   0x14164505b sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 50, introduced)
 * vtable slots:
 *   slot 50 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: i8@rax class_1420533e0__vf50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h */

// 0x141645000 class_1420533e0__vf50 (105 bytes)
// likely: the result (heuristic)
int8_t class_1420533e0__vf50(struct class_1420533e0 *this, void *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3, *v5;
    uint32_t local_28;
    uint64_t local_20;

    local_28 = 0;
    local_20 = 0;
    v1 = sub_141639970(this, &local_28, a2);
    v2 = local_28;
    if ((uint8_t)(v2 & 0x1f) < 10) {
        return v1;
    }
    if (((uint8_t)(v2 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v3 = (void *)local_20;
        v4 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4 - 1;
        if (v4 == 1) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v3) /* likely */;
            return v1;
        }
    }
    return v1;
}
