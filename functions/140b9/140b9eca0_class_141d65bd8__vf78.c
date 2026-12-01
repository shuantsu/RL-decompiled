/* class_141d65bd8::vf78 @ 0x140b9eca0
 * name: class_141d65bd8::vf78 (vtable); C name class_141d65bd8__vf78
 * 309 bytes, 16 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9eccc sub_1405b61e0
 *   0x140b9ecd8 sub_1405ba710
 *   0x140b9ed0a sub_14094eec0
 *   0x140b9ed24 (indirect)
 *   0x140b9ed63 sub_140307700
 *   0x140b9ed84 sub_14094eec0
 *   0x140b9ed9a (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d65bd8 (slot 78, overrides sub_14028edf0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141d65bd8 vtable_141d65bd8 [code]
 *   slot 78 of 0x141d65eb0 vtable_141d65eb0 [code]
 * interface:
 *   signature: i32@rax class_141d65bd8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9eca0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_140b9eca0_32 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9eca0_1) == 249, "");

struct class_141d65bd8; /* likely: a class, its layout is in types.h; fields used here: f0x118_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b9eca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b9eca0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9eca0_32) == 136, "");

struct s_14094eec0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b91990; /* likely: a class, its layout is in types.h */

// 0x140b9eca0 class_141d65bd8__vf78 (309 bytes)
// likely: the result (heuristic)
int32_t class_141d65bd8__vf78(struct class_141d65bd8 *this, struct s_140b9eca0_1 *a2)
{
    void *v1;
    struct s_140b9eca0_32 *v2;
    bool v3, v6;
    struct class_141b91990 *v4, *v5;

    if (a2 == NULL) {
        return 1;
    }
    v1 = *(ptr_u *)&g_1424f7ea8;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
        sub_1405ba710();
        v1 = *(ptr_u *)&g_1424f7ea8;
        if (v1 == NULL) goto L_b8;
    }
    v2 = (struct s_140b9eca0_32 *)a2->f0x50_64;
    if (v2 != NULL) {
        while (v2 != v1) {
            v2 = (struct s_140b9eca0_32 *)v2->f0x80_64;
            if (v2 == NULL) goto L_b6;
        }
    L_b8:
        if (((uint64_t)a2->f0x10_32 & 0x600) == 0) {
            if ((a2->f0xf8_8 & 9) == 0) {
                v3 = sub_140307700(this->f0x118_64 + 0xb108, a2) != 0;
                return v3;
            }
            if ((uint32_t)sub_14094eec0(*(uint64_u *)&g_1424ffc98) != 0) {
                v4 = (struct class_141b91990 *)this->f0x118_64;
                if ((uint32_t)v4->vt->vf97(v4, a2, v1) /* likely */ == 0) {
                    return 0;
                }
            }
            return 1;
        }
    }
L_b6:
    if ((uint32_t)sub_14094eec0(*(uint64_u *)&g_1424ffc98) != 0) {
        v5 = (struct class_141b91990 *)this->f0x118_64;
        v6 = (uint32_t)v5->vt->vf97(v5, a2, v1) /* likely */ != 0;
        return v6;
    }
    return 1;
}
