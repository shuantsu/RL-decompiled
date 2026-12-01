/* class_141be4af0::vf5 @ 0x140534230
 * name: class_141be4af0::vf5 (vtable); C name class_141be4af0__vf5
 * 182 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053424a sub_14038f5c0
 *   0x14053425f sub_140434b30
 *   0x140534272 sub_140447220
 *   0x1405342a6 sub_1402d7bd0
 *   0x1405342c7 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be4af0 (slot 5, introduced; also inherited by 29 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141b86e68 vtable_141b86e68 [code]
 *   slot 5 of 0x141b86f60 vtable_141b86f60 [code]
 *   slot 5 of 0x141b87058 vtable_141b87058 [code]
 *   slot 5 of 0x141b9d0b0 vtable_141b9d0b0 [code]
 *   slot 5 of 0x141b9d1a8 vtable_141b9d1a8 [code]
 *   slot 5 of 0x141b9d2a0 vtable_141b9d2a0 [code]
 *   slot 5 of 0x141bafe38 vtable_141bafe38 [code]
 *   slot 5 of 0x141bb0018 vtable_141bb0018 [code]
 *   slot 5 of 0x141be0cc0 vtable_141be0cc0 [code]
 *   slot 5 of 0x141be2600 vtable_141be2600 [code]
 *   slot 5 of 0x141be4af0 vtable_141be4af0 [code]
 *   slot 5 of 0x141be7c68 vtable_141be7c68 [code]
 *   slot 5 of 0x141be7d60 vtable_141be7d60 [code]
 *   slot 5 of 0x141be7e58 vtable_141be7e58 [code]
 *   slot 5 of 0x141be7f50 vtable_141be7f50 [code]
 *   slot 5 of 0x141be8048 vtable_141be8048 [code]
 * interface:
 *   signature: void class_141be4af0__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140434b30_1; /* likely: accessed elsewhere (types.h) */

struct class_141be4af0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140434b30_0; /* likely: accessed elsewhere (types.h) */

struct s_140534230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140534230_32) == 472, "");

struct s_140447220_1; /* likely: accessed elsewhere (types.h) */

// 0x140534230 class_141be4af0__vf5 (182 bytes)
// likely: that there is no result (heuristic)
void class_141be4af0__vf5(struct class_141be4af0 *this, struct s_140434b30_1 *a2)
{
    struct s_140434b30_0 *v1;
    struct s_140534230_32 *v2;
    uint64_t v3, v9, v10;
    void *v4, *v7;
    int32_t v5, v6, v8;

    v1 = (struct s_140434b30_0 *)sub_14038f5c0(480) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140534230_32 *)sub_140434b30(v1, a2);
    }
    sub_140447220(v2, this->f0x10_64);
    v3 = (v2->f0x1d0_64 == 0 ? (uint32_t)120 : 104) + (uint64_t)this;
    v4 = (void *)(v3 + 8);
    v5 = *(uint32_u *)v4;
    v6 = v5 + 1;
    *(uint32_u *)v4 = v6;
    v7 = (void *)(v3 + 12);
    v8 = *(uint32_u *)v7;
    if (v6 > v8) {
        v9 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v8, 8);
        *(uint32_u *)v7 = v9;
        v10 = *(uint64_u *)v3;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            *(uint64_u *)v3 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(*(uint64_u *)v3 + ((int64_t)v5 << 3)) = v2;
    return;
}
