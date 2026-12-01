/* class_141cc2518::vf99 @ 0x140862460
 * name: class_141cc2518::vf99 (vtable); C name class_141cc2518__vf99
 * 251 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086249b sub_140876610
 *   0x1408624da sub_1405b61e0
 *   0x1408624e6 sub_1405ba710
 *   0x140862529 sub_140864a10
 *   0x14086253c sub_140324820
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb12e8 u"Cam Target"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141cc2518 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc2518 vtable_141cc2518 [code]
 * interface:
 *   signature: void class_141cc2518__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc2518; /* likely: a class, its layout is in types.h; fields used here: f0x160_64 */

struct s_140862460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140862460_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862460_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140862460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140862460_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862460_33) == 136, "");

// 0x140862460 class_141cc2518__vf99 (251 bytes)
// likely: that there is no result (heuristic)
void class_141cc2518__vf99(struct class_141cc2518 *this)
{
    int32_t v1, v7;
    void *v2, *v5;
    uint32_t v3;
    struct s_140862460_32 *v4;
    struct s_140862460_33 *v6;
    uint64_t local_28;
    uint8_t local_20[8];

    this->f0x160_64 = 0;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_140876610(this, &local_28, u"Cam Target");
    v1 = *(uint32_u *)local_20;
    if (v1 >= 1) {
        v2 = (void *)local_28;
        v3 = 0;
        while (this->f0x160_64 == 0) {
            v4 = *(ptr_u *)*(uint64_u *)v2;
            if (v4 != NULL) {
                v5 = *(ptr_u *)&g_1424f7ea8;
                if (v5 == NULL) {
                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                    sub_1405ba710();
                    v5 = *(ptr_u *)&g_1424f7ea8;
                    if (v5 == NULL) goto continue_b10;
                }
                v6 = (struct s_140862460_33 *)v4->f0x50_64;
                if (v6 == NULL) {
                    v4 = NULL;
                } else {
                    while (v6 != v5) {
                        v6 = (struct s_140862460_33 *)v6->f0x80_64;
                        if (v6 == NULL) {
                            v4 = NULL;
                            break;
                        }
                    }
                }
            }
        continue_b10:
            this->f0x160_64 = (uint64_t)v4;
            v7 = v3 + 1;
            if (v7 >= v1) break;
            v2 = v2 + 8;
            v3 = v7;
        }
    }
    sub_140864a10(this);
    if (local_28 != 0) {
        sub_140324820(local_28) /* likely */;
    }
    return;
}
