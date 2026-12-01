/* class_141bd7360::vf3 @ 0x140500910
 * name: class_141bd7360::vf3 (vtable); C name class_141bd7360__vf3
 * 137 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050092f (indirect)
 *   0x14050097f sub_1403963c0
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd4040 u"FMaterialUniformExpressionTexture had invalid TextureIndex! ..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f5f04 g_1424f5f04 read|write 4
 * class: class_141bd7360 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141bd7360 vtable_141bd7360 [code]
 * interface:
 *   signature: void class_141bd7360__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd7360; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_140500910_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500910_2) == 16, "");

struct s_140500910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500910_32) == 20, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140500910 class_141bd7360__vf3 (137 bytes)
// likely: that there is no result (heuristic)
void class_141bd7360__vf3(struct class_141bd7360 *this, void *a2, struct s_140500910_2 *a3)
{
    void *v1, *v4;
    struct s_140500910_32 *v2;
    int32_t v3;

    v1 = *(ptr_u *)a2;
    a3->f0x8_64 = 0;
    a3->f0x0_64 = 0;
    v2 = (struct s_140500910_32 *)VCALL(v1, 0)(v1) /* likely */;
    v3 = this->f0x10_32;
    if (v3 < 0 || v3 >= (int32_t)v2->f0x10_32) {
        if (*(uint32_u *)&g_1424f5f04 == 0) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FMaterialUniformExpressionTexture had invalid TextureIndex! (%u/%u)", (int64_t)v3, v2->f0x10_32) /* likely */;
            *(uint32_u *)&g_1424f5f04 = 1;
        }
    } else {
        v4 = *(ptr_u *)(v2->f0x8_64 + ((int64_t)v3 << 3));
        if (v4 != NULL) {
            VCALL(v4, 94)(v4, a3, (int64_t)v3) /* likely */; return;
        }
    }
    return;
}
