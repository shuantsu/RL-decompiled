/* class_141d54898::vf18 @ 0x140b50bd0
 * name: class_141d54898::vf18 (vtable); C name class_141d54898__vf18
 * 266 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b50c22 sub_140324c10
 *   0x140b50c48 memcpy (import)
 *   0x140b50c58 sub_1403c4d50
 *   0x140b50c7f wcscmp (import)
 *   0x140b50cad sub_140324820
 *   0x140b50cb8 sub_140b468b0
 * tail calls:
 *   class_141b842f8::vf18
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d51868 u"InfluenceType"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d54898 (slot 18, overrides class_141b842f8::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141d54898 vtable_141d54898 [code]
 * interface:
 *   signature: void class_141d54898__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d54898; /* likely: a class, its layout is in types.h */

struct s_140b50bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50bd0_32) == 60, "");

// 0x140b50bd0 class_141d54898__vf18 (266 bytes)
// likely: that there is no result (heuristic)
void class_141d54898__vf18(struct class_141d54898 *this, void *a2)
{
    struct s_140b50bd0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4, v5;
    int32_t v6;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v2 = 0;
        v3 = local_28;
        v4 = 1;
    } else {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_28);
            v5 = *(uint32_u *)local_20;
            v3 = local_28;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v3;
            v6 = *(uint32_u *)local_20;
            if (v6 == 0) {
                v5 = v6;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                v5 = *(uint32_u *)local_20;
                v3 = local_28;
            }
        }
        if ((uint32_t)wcscmp(v5 != 0 ? v3 : (uint64_t)&g_141a682c0, u"InfluenceType") /* likely */ == 0) {
            v2 = 7;
            v4 = 1;
        } else {
            v2 = 7;
            v4 = 0;
        }
    }
    if ((v2 & 1) != 0) {
        *(uint64_u *)local_20 = 0;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
    }
    sub_140b468b0(this, v4);
    class_141b842f8__vf18((struct class_141b842f8 *)this, a2); return;
}
