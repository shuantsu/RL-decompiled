/* sub_1405f8800 @ 0x1405f8800
 * 309 bytes, 14 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f886e sub_140324c10
 *   0x1405f8891 memcpy (import)
 *   0x1405f88a1 sub_1403c4d50
 *   0x1405f88bd sub_140600c00
 *   0x1405f88ce sub_1403bd850
 *   0x1405f88ee sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c344f0 slot 82, class_141c348f0 slot 82, class_141c34d00 slot 82, class_141c35118 slot 82, class_141c35520 slot 82, class_141c35928 slot 82, class_141c35d38 slot 82, class_141c36510 slot 82, … (18 in all)
 * vtable slots:
 *   slot 82 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 82 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 82 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 82 of 0x141c35118 vtable_141c35118 [code]
 *   slot 82 of 0x141c35520 vtable_141c35520 [code]
 *   slot 82 of 0x141c35928 vtable_141c35928 [code]
 *   slot 82 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 82 of 0x141c36510 vtable_141c36510 [code]
 *   slot 82 of 0x141c36918 vtable_141c36918 [code]
 *   slot 82 of 0x141c38920 vtable_141c38920 [code]
 *   slot 82 of 0x141c38d28 vtable_141c38d28 [code]
 *   slot 82 of 0x141c39128 vtable_141c39128 [code]
 *   slot 82 of 0x141c39530 vtable_141c39530 [code]
 *   slot 82 of 0x141c39d50 vtable_141c39d50 [code]
 *   slot 82 of 0x141c3a150 vtable_141c3a150 [code]
 *   slot 82 of 0x141e9b648 vtable_141e9b648 [code]
 * interface:
 *   signature: void sub_1405f8800(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c344f0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xa8_32, f0x130_64, f0x138_32 */

struct s_1405f8800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f8800_32) == 60, "");

// 0x1405f8800 sub_1405f8800 (309 bytes)
// likely: that there is no result (heuristic)
void sub_1405f8800(struct class_141c344f0 *a1)
{
    uint64_t v1, v5, v8, v9, v10;
    int32_t v2, v6, v11;
    struct s_1405f8800_32 *v3;
    uint32_t v4;
    void *v7;
    uint64_t local_28;
    uint8_t local_20[8];

    if ((int32_t)a1->f0x138_32 < 1) {
        a1->f0xa8_32 = 0;
    } else {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x130_64 + v1 + 8);
            if (v3 == NULL) goto continue_b10;
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, &local_28);
                v4 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 16;
                *(uint32_u *)&local_20[4] = 16;
                v5 = sub_140324c10(0, 32, 8) /* likely */;
                local_28 = v5;
                v6 = *(uint32_u *)local_20;
                if (v6 == 0) {
                    v4 = v6;
                } else {
                    memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                    v4 = *(uint32_u *)local_20;
                }
            }
            v7 = (void *)(v4 != 0 ? local_28 : (uint64_t)&g_141a682c0);
            v8 = a1->f0x40_64;
            v9 = sub_1403bd850(sub_140600c00(), v8, v7, 0);
            *(uint64_u *)(a1->f0x130_64 + v1 + 8) = v9;
            *(uint64_u *)local_20 = 0;
            v10 = local_28;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                local_28 = 0;
            }
        continue_b10:
            v11 = v2 + 1;
            v1 = v1 + 32;
            v2 = v11;
        } while (v2 < (int32_t)a1->f0x138_32);
        a1->f0xa8_32 = 0;
    }
    return;
}
