/* sub_14088b930 @ 0x14088b930
 * 266 bytes, 20 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088b98f sub_14036bb80
 *   0x14088b9d4 (indirect)
 *   0x14088b9f9 (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80d60 slot 96, class_141c810a8 slot 96, class_141c813f8 slot 96, class_141c81748 slot 96, class_141caac48 slot 96, class_141caafe8 slot 96, class_141cab388 slot 96, class_141cb88a0 slot 96, … (156 in all)
 * vtable slots:
 *   slot 96 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 96 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 96 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 96 of 0x141c81748 vtable_141c81748 [code]
 *   slot 96 of 0x141caac48 vtable_141caac48 [code]
 *   slot 96 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 96 of 0x141cab388 vtable_141cab388 [code]
 *   slot 96 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 96 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 96 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 96 of 0x141cb9290 vtable_141cb9290 [code]
 *   slot 96 of 0x141cb95e0 vtable_141cb95e0 [code]
 *   slot 96 of 0x141cb9930 vtable_141cb9930 [code]
 *   slot 96 of 0x141cb9c80 vtable_141cb9c80 [code]
 *   slot 96 of 0x141cb9fd0 vtable_141cb9fd0 [code]
 *   slot 96 of 0x141cba320 vtable_141cba320 [code]
 * interface:
 *   signature: void sub_14088b930(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cccf48::vf108 at 0x14085b4cc, through class_141cccf48::vf96
 * virtual caller (likely): class_141cc7e88::vf98 at 0x14089df99, through class_141cc7e88::vf96
 */
struct s_14088b930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14036bb80_0 * */
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b930_0) == 284, "");

struct s_14036bb80_0; /* likely: accessed elsewhere (types.h) */

// 0x14088b930 sub_14088b930 (266 bytes)
// likely: that there is no result (heuristic)
void sub_14088b930(struct s_14088b930_0 *a1)
{
    uint64_t v1, v6, v8, v14;
    int32_t v2, v5, v9, v13, v15, v17, v18;
    void *v3, *v4, *v7, *v10, *v12, *v16;
    uint32_t v11;

    if ((int32_t)a1->f0x118_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x110_64 + v1);
        v4 = v3 + 16;
        v5 = *(uint32_u *)v4;
        if (v5 < 1) goto continue_b17;
        v6 = *(uint64_u *)(v3 + 48);
        if (v6 != 0) {
            v7 = v3 + 72;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                v9 = v5;
            } else {
                v8 = sub_14036bb80(a1->f0x50_64, v6);
                v9 = *(uint32_u *)v4;
                *(uint64_u *)v7 = v8;
                if (v8 == 0) goto L_b12;
            }
            if (v9 >= 1) {
                v10 = *(ptr_u *)(v3 + 8);
                v11 = 0;
                for (;;) {
                    v12 = *(ptr_u *)v10;
                    if (v12 != NULL) break;
                    v13 = v11 + 1;
                    if (v13 >= v9) goto L_b12;
                    v10 = v10 + 8;
                    v11 = v13;
                }
                VCALL(v12, 100)(v12, a1, v8, v3) /* likely */;
            }
        }
    L_b12:
        if (*(int32_u *)v4 < 1) goto continue_b17;
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v14 + *(uint64_u *)(v3 + 8));
            if (v16 != NULL) {
                VCALL(v16, 101)(v16, a1, v3) /* likely */;
            }
            v17 = v15 + 1;
            v14 = v14 + 8;
            v15 = v17;
        } while (v15 < *(int32_u *)v4);
    continue_b17:
        v18 = v2 + 1;
        v1 = v1 + 88;
        v2 = v18;
    } while (v2 < (int32_t)a1->f0x118_32);
    return;
}
