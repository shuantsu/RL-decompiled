/* class_141d5dce0::vf2 @ 0x140b9bb00
 * name: class_141d5dce0::vf2 (vtable); C name class_141d5dce0__vf2
 * 116 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9bb2d wcsstr (import)
 *   0x140b9bb45 wcsstr (import)
 *   0x140b9bb60 wcsstr (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141d60500 u"FTerrainFullMorphVertexFactory"
 *   0x141d60540 u"FTerrainMorphVertexFactory"
 *   0x141d60578 u"FTerrainVertexFactory"
 * class: class_141d5dce0 (slot 2, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 2 of 0x141d5dce0 vtable_141d5dce0 [code]
 * interface:
 *   signature: i32@rax class_141d5dce0__vf2(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5dce0; /* likely: a class, its layout is in types.h; fields used here: f0x228_64 */

struct s_140b9bb00_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9bb00_3) == 16, "");

struct s_140b9bb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9bb00_32) == 844, "");

// 0x140b9bb00 class_141d5dce0__vf2 (116 bytes)
// likely: the result (heuristic)
int32_t class_141d5dce0__vf2(struct class_141d5dce0 *this, uint64_t a2, uint64_t a3, struct s_140b9bb00_3 *a4)
{
    struct s_140b9bb00_32 *v1;
    uint16_t v2;
    uint64_t v3, v5;
    bool v4;

    v1 = (struct s_140b9bb00_32 *)this->f0x228_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x348_32;
    v3 = a4->f0x8_64;
    if (!((v2 >> 9) & 1)) {
        v4 = wcsstr(v3, u"FTerrainVertexFactory") /* likely */ != 0;
        return v4;
    }
    if ((v2 >> 10) & 1) {
        v5 = wcsstr(v3, u"FTerrainFullMorphVertexFactory") /* likely */;
    } else {
        v5 = wcsstr(v3, u"FTerrainMorphVertexFactory") /* likely */;
    }
    if (v5 != 0) {
        return 1;
    }
    return 0;
}
