/* class_141c19850::vf214 @ 0x1407c6170
 * name: class_141c19850::vf214 (vtable); C name class_141c19850__vf214
 * 275 bytes, 7 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c6180 sub_14094d270
 *   0x1407c619b (indirect)
 *   0x1407c61a7 (indirect)
 *   0x1407c61ca sub_14080b080
 *   0x1407c61f1 sub_1403a6150
 *   0x1407c6201 (indirect)
 *   0x1407c6242 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c9f898 u"Human"
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c19850 (slot 214, overrides sub_1408085a0) [likely]
 * vtable slots:
 *   slot 214 of 0x141c19850 vtable_141c19850 [code]
 * interface:
 *   signature: void class_141c19850__vf214(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c19850; /* likely: a class, its layout is in types.h; fields used here: f0x360_64, f0x368_64 */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1407c6170_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6170_32) == 8, "");

struct s_1407c6170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6170_33) == 400, "");

struct s_1407c6170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6170_34) == 400, "");

// 0x1407c6170 class_141c19850__vf214 (275 bytes)
// likely: that there is no result (heuristic)
void class_141c19850__vf214(struct class_141c19850 *this)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_1407c6170_33 *v4;
    struct s_1407c6170_34 *v5;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) {
        return;
    }
    this->vt->vf115(this, 1, 1) /* likely */;
    if ((uint32_t)this->vt->vf215(this) /* likely */ == 0) {
        return;
    }
    v1 = (void *)sub_14080b080();
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 2088);
    ((fn_t)v2)(v1, local_28, *(uint64_u *)sub_1403a6150(&shadow_1, u"Human", 0)) /* likely */;
    v3 = (void *)(uint64_t)this->vt;
    shadow_1 = 0;
    ((struct class_141c19850_vtbl *)v3)->vf108(this, 0, local_38, 1, 0, 0, 0, 0) /* likely */;
    v4 = (struct s_1407c6170_33 *)this->f0x360_64;
    if (v4 != NULL) {
        v4->f0x18c_32 = v4->f0x18c_32 & 0xffffffef;
    }
    v5 = (struct s_1407c6170_34 *)this->f0x368_64;
    if (v5 != NULL) {
        v5->f0x18c_32 = v5->f0x18c_32 | 0x10;
    }
    return;
}
