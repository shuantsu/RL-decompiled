/* sub_14088fd50 @ 0x14088fd50
 * 205 bytes, 16 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088fdac sub_14036bb80
 *   0x14088fdf0 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80d60 slot 97, class_141c810a8 slot 97, class_141c813f8 slot 97, class_141caac48 slot 97, class_141caafe8 slot 97, class_141cab388 slot 97, class_141cb88a0 slot 97, class_141cb8bf0 slot 97, … (154 in all)
 * vtable slots:
 *   slot 97 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 97 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 97 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 97 of 0x141caac48 vtable_141caac48 [code]
 *   slot 97 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 97 of 0x141cab388 vtable_141cab388 [code]
 *   slot 97 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 97 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 97 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 97 of 0x141cb9290 vtable_141cb9290 [code]
 *   slot 97 of 0x141cb95e0 vtable_141cb95e0 [code]
 *   slot 97 of 0x141cb9930 vtable_141cb9930 [code]
 *   slot 97 of 0x141cb9c80 vtable_141cb9c80 [code]
 *   slot 97 of 0x141cb9fd0 vtable_141cb9fd0 [code]
 *   slot 97 of 0x141cba320 vtable_141cba320 [code]
 *   slot 97 of 0x141cba670 vtable_141cba670 [code]
 * interface:
 *   signature: void sub_14088fd50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81748; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x110_64, f0x118_32 */

struct s_14036bb80_0; /* likely: accessed elsewhere (types.h) */

// 0x14088fd50 sub_14088fd50 (205 bytes)
// likely: that there is no result (heuristic)
void sub_14088fd50(struct class_141c81748 *a1)
{
    uint64_t v1, v4, v7;
    int32_t v2, v8, v12, v13;
    void *v3, *v5, *v6, *v9, *v11;
    uint32_t v10;

    if ((int32_t)a1->f0x118_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x110_64 + v1);
        v4 = *(uint64_u *)(v3 + 48);
        if (v4 == 0) goto continue_b13;
        v5 = v3 + 16;
        if (*(int32_u *)v5 < 1 || (*(uint8_t *)(v3 + 56) & 2) != 0) goto continue_b13;
        v6 = v3 + 72;
        v7 = *(uint64_u *)v6;
        if (v7 == 0) {
            v7 = sub_14036bb80(a1->f0x50_64, v4);
            *(uint64_u *)v6 = v7;
            if (v7 == 0) goto continue_b13;
        }
        v8 = *(uint32_u *)v5;
        if (v8 < 1) goto continue_b13;
        v9 = *(ptr_u *)(v3 + 8);
        v10 = 0;
        for (;;) {
            v11 = *(ptr_u *)v9;
            if (v11 != NULL) break;
            v12 = v10 + 1;
            if (v12 >= v8) goto continue_b13;
            v9 = v9 + 8;
            v10 = v12;
        }
        VCALL(v11, 99)(v11, a1, v7, v3) /* likely */;
    continue_b13:
        v13 = v2 + 1;
        v1 = v1 + 88;
        v2 = v13;
    } while (v2 < (int32_t)a1->f0x118_32);
    return;
}
