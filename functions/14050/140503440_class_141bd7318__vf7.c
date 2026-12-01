/* class_141bd7318::vf7 @ 0x140503440
 * name: class_141bd7318::vf7 (vtable); C name class_141bd7318__vf7
 * 196 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140503495 (indirect)
 *   0x1405034dd sub_1403963c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd4040 u"FMaterialUniformExpressionTexture had invalid TextureIndex! ..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f5f04 g_1424f5f04 read|write 4
 * class: class_141bd7318 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141bd7318 vtable_141bd7318 [code]
 * interface:
 *   signature: void class_141bd7318__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd7318; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x28_64, f0x30_64 */

struct s_140503440_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140503440_2) == 20, "");

struct s_140503440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140503440_32) == 288, "");

struct s_140503440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140503440_33) == 288, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140503440 class_141bd7318__vf7 (196 bytes)
// likely: that there is no result (heuristic)
void class_141bd7318__vf7(struct class_141bd7318 *this, void *a2, struct s_140503440_2 *a3, void *a4)
{
    struct s_140503440_32 *v1;
    void *v2;
    int32_t v3;
    uint64_t v4;
    struct s_140503440_33 *v5;

    v1 = (struct s_140503440_32 *)this->f0x28_64;
    if (v1 != NULL) {
        *(uint64_u *)a4 = v1->f0x118_64;
        return;
    }
    *(uint64_u *)a4 = 0;
    v2 = *(ptr_u *)a2;
    if ((uint32_t)VCALL(v2, 3)(v2, this->f0x30_64, a4, a2) /* likely */ != 0) {
        return;
    }
    v3 = this->f0x10_32;
    if (v3 < 0 || v3 >= (int32_t)a3->f0x10_32) {
        if (*(uint32_u *)&g_1424f5f04 != 0) {
            v4 = 0;
        } else {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FMaterialUniformExpressionTexture had invalid TextureIndex! (%u/%u)", (int64_t)v3, a3->f0x10_32) /* likely */;
            *(uint32_u *)&g_1424f5f04 = 1;
            v4 = 0;
        }
    } else {
        v5 = *(ptr_u *)(a3->f0x8_64 + ((int64_t)v3 << 3));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = v5->f0x118_64;
        }
    }
    *(uint64_u *)a4 = v4;
    return;
}
