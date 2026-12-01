/* class_141b77af8::vf84 @ 0x1403cf750
 * name: class_141b77af8::vf84 (vtable); C name class_141b77af8__vf84
 * 267 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cf78b sub_140324c10
 *   0x1403cf7ae memcpy (import)
 *   0x1403cf7dd sub_140324c10
 *   0x1403cf800 memcpy (import)
 *   0x1403cf810 sub_1403c4d50
 *   0x1403cf832 sub_140398300
 *   0x1403cf847 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b73990 u"class< %s >"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b77af8 (slot 84, overrides sub_1403cfc90) [likely]
 * vtable slots:
 *   slot 84 of 0x141b77af8 vtable_141b77af8 [code]
 * interface:
 *   signature: i64@rax class_141b77af8__vf84(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141b77af8; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

struct s_1403cf750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cf750_32) == 60, "");

// 0x1403cf750 class_141b77af8__vf84 (267 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141b77af8__vf84(struct class_141b77af8 *this, struct s_140398300_0 *a2)
{
    struct s_1403cf750_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7;
    int32_t v4, v6;
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = (struct s_1403cf750_32 *)this->f0xd8_64;
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_20);
            v2 = *(uint32_u *)local_18;
        } else {
            local_20 = 0;
            *(uint32_u *)local_18 = 16;
            *(uint32_u *)&local_18[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_20 = v3;
            v4 = *(uint32_u *)local_18;
            if (v4 == 0) {
                v2 = v4;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                v2 = *(uint32_u *)local_18;
            }
        }
    } else {
        local_20 = 0;
        *(uint32_u *)local_18 = 5;
        *(uint32_u *)&local_18[4] = 5;
        v5 = sub_140324c10(v1, 10, 8) /* likely */;
        local_20 = v5;
        v6 = *(uint32_u *)local_18;
        if (v6 == 0) {
            v2 = v6;
        } else {
            memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
            v2 = *(uint32_u *)local_18;
        }
    }
    sub_140398300(a2, u"class< %s >", v2 != 0 ? local_20 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_18 = 0;
    v7 = local_20;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return a2;
}
