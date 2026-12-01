/* class_141c07d28::vf13 @ 0x140598a00
 * name: class_141c07d28::vf13 (vtable); C name class_141c07d28__vf13
 * 344 bytes, 18 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140598a20 sub_1403b6a50
 *   0x140598a40 sub_140340df0
 *   0x140598a54 (indirect)
 *   0x140598a7c sub_140598280
 *   0x140598aa2 class_141b5f140::~class_141b5f140
 *   0x140598aaf sub_1417096b8
 *   0x140598ad6 memmove (import)
 *   0x140598af1 sub_1402d7bd0
 *   0x140598b20 sub_140324c10
 *   0x140598b37 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c07d28 (slot 13, overrides class_141c07340::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141c07d28 vtable_141c07d28 [code]
 * interface:
 *   signature: void class_141c07d28__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140598a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140598a00_1) == 12, "");

struct class_141c07d28; /* likely: a class, its layout is in types.h */

struct class_141b5f140; /* likely: a class, its layout is in types.h */

// 0x140598a00 class_141c07d28__vf13 (344 bytes)
// likely: that there is no result (heuristic)
void class_141c07d28__vf13(struct class_141c07d28 *this, struct s_140598a00_1 *a2)
{
    int32_t v1, v7;
    void *v2;
    uint32_t v3, v6;
    int64_t v4;
    struct class_141b5f140 *v5;
    uint64_t v8;
    uint64_t local_18;
    uint8_t local_10[8];

    sub_1403b6a50(this, a2);
    sub_140340df0((void *)this + 136, a2, this, 0xffffffff, 0);
    if ((int32_t)a2->f0x8_32 <= 599) {
        this->vt->vf97(this) /* likely */;
    }
    if ((int32_t)a2->f0x8_32 > 509) {
        return;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_140598280(&local_18, a2, this);
    v1 = *(uint32_u *)local_10;
    v2 = (void *)local_18;
    if (v1 < 1) {
        v3 = v1;
    } else {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + (v4 << 3));
            if (v5 != NULL) {
                class_141b5f140__dtor(v5);
                sub_14038f780();
                v2 = (void *)local_18;
            }
            v4 = v4 + 1;
        } while (v4 < v1);
        v3 = *(uint32_u *)local_10;
    }
    if (v3 != (uint32_t)v1) {
        memmove(v2, v2 + ((int64_t)v1 << 3), (int64_t)(int32_t)(v3 - v1) << 3) /* likely */;
        v3 = *(uint32_u *)local_10;
    }
    v6 = v3 - v1;
    *(uint32_u *)local_10 = v6;
    v7 = (uint32_t)sub_1402d7bd0(v6, *(uint32_u *)&local_10[4], 8);
    v8 = local_18;
    if ((uint32_t)v7 != *(uint32_u *)&local_10[4]) {
        *(uint32_u *)&local_10[4] = v7;
        if (v8 != 0 || v7 >= 1) {
            v8 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
            local_18 = v8;
        }
    }
    *(uint64_u *)local_10 = 0;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
