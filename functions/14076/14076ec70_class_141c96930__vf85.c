/* class_141c96930::vf85 @ 0x14076ec70
 * name: class_141c96930::vf85 (vtable); C name class_141c96930__vf85
 * 135 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076ecb7 sub_1402d7bd0
 *   0x14076ecd8 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c96930 (slot 85, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 85 of 0x141c96930 vtable_141c96930 [code]
 *   slot 85 of 0x141c96c10 vtable_141c96c10 [code]
 *   slot 85 of 0x141c96ef0 vtable_141c96ef0 [code]
 * interface:
 *   signature: void class_141c96930__vf85(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14076ec70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076ec70_1) == 16, "");

struct class_141c96930; /* likely: a class, its layout is in types.h */

// 0x14076ec70 class_141c96930__vf85 (135 bytes)
// likely: that there is no result (heuristic)
void class_141c96930__vf85(struct class_141c96930 *this, struct s_14076ec70_1 *a2)
{
    int32_t v1, v3, v4, v5, v6;
    void *v2;
    uint64_t v7, v8;

    v1 = a2->f0x8_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x0_64;
        v3 = 0;
        do {
            if (*(uint64_u *)v2 == (uint64_t)this) {
                return;
            }
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < v1);
    }
    v5 = v1 + 1;
    a2->f0x8_32 = v5;
    v6 = a2->f0xc_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
        a2->f0xc_32 = v7;
        v8 = a2->f0x0_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a2->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0x0_64 + ((int64_t)v1 << 3)) = this;
    return;
}
