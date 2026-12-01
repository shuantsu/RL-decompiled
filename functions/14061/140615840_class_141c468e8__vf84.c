/* class_141c468e8::vf84 @ 0x140615840
 * name: class_141c468e8::vf84 (vtable); C name class_141c468e8__vf84
 * 200 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140615877 sub_1402d7bd0
 *   0x140615899 sub_140324c10
 *   0x1406158d9 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c468e8 (slot 84, overrides class_141c45fe0::vf84; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 84 of 0x141c468e8 vtable_141c468e8 [code]
 *   slot 84 of 0x141c46bd8 vtable_141c46bd8 [code]
 *   slot 84 of 0x141c46ec8 vtable_141c46ec8 [code]
 * interface:
 *   signature: void class_141c468e8__vf84(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140615840_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615840_2) == 16, "");

struct class_141c468e8; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32 */

// 0x140615840 class_141c468e8__vf84 (200 bytes)
// likely: that there is no result (heuristic)
void class_141c468e8__vf84(struct class_141c468e8 *this, uint64_t a2, struct s_140615840_2 *a3)
{
    int32_t v1, v2, v3, v7, v9;
    uint64_t v4, v5, v6;
    void *v8;

    v1 = a3->f0x8_32;
    v2 = a3->f0xc_32;
    v3 = v1 + 1;
    a3->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        a3->f0xc_32 = v4;
        v5 = a3->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a3->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a3->f0x0_64 + ((int64_t)v1 << 3)) = this;
    if ((int32_t)this->f0xb0_32 < 1) {
        return;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v6 + this->f0xa8_64);
        if (v8 != NULL) {
            VCALL(v8, 84)(v8) /* likely */;
        }
        v9 = v7 + 1;
        v6 = v6 + 24;
        v7 = v9;
    } while (v7 < (int32_t)this->f0xb0_32);
    return;
}
