/* sub_140489540 @ 0x140489540
 * 209 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1110
 * calls:
 *   0x14048955f sub_14038f5c0
 *   0x14048959f sub_1402d7bd0
 *   0x1404895c7 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b984a0 g_141b984a0 stored
 *   0x141b9cf20 g_141b9cf20 stored
 *   0x141b9d010 g_141b9d010 stored
 *   0x1424f4a68 g_1424f4a68 read|write 8
 *   0x1424f6fb0 g_1424f6fb0 read|write 8
 *   0x1424f6fb8 g_1424f6fb8 read|write 4
 *   0x1424f6fbc g_1424f6fbc read|write 4
 * interface:
 *   signature: i64@rax sub_140489540()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9d010; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140489540 sub_140489540 (209 bytes)
// likely: the result (heuristic)
uint64_t sub_140489540(void)
{
    struct class_141b9d010 *v1;
    int32_t v2, v3, v4;
    void *v5;
    uint64_t v6;

    v1 = *(ptr_u *)&g_1424f4a68;
    if (v1 != NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct class_141b9d010 *)sub_14038f5c0(16) /* likely */;
    if (v1 != NULL) {
        v1->vt = (void *)&g_141b984a0;
        v2 = *(uint32_u *)&g_1424f6fb8;
        v3 = v2 + 1;
        *(uint32_u *)&g_1424f6fb8 = v3;
        v4 = *(uint32_u *)&g_1424f6fbc;
        if (v3 <= v4) {
            v5 = *(ptr_u *)&g_1424f6fb0;
        } else {
            v6 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
            *(uint32_u *)&g_1424f6fbc = v6;
            v5 = *(ptr_u *)&g_1424f6fb0;
            if (v5 != NULL || (int32_t)v6 >= 1) {
                v5 = (void *)sub_140324c10(v5, (uint32_t)(v6 << 3), 8) /* likely */;
                *(ptr_u *)&g_1424f6fb0 = v5;
            }
        }
        *(ptr_u *)(v5 + ((int64_t)v2 << 3)) = v1;
        v1->vt = (void *)&g_141b9d010;
        v1->f0x8_64 = (uint64_t)&g_141b9cf20;
    }
    *(ptr_u *)&g_1424f4a68 = v1;
    return (uint64_t)v1;
}
