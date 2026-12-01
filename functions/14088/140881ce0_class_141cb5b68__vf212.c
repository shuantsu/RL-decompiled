/* class_141cb5b68::vf212 @ 0x140881ce0
 * name: class_141cb5b68::vf212 (vtable); C name class_141cb5b68__vf212
 * 284 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140881d30 sub_1405017c0
 *   0x140881d3c sub_140505ab0
 *   0x140881d48 sub_1403ada40
 *   0x140881d7d sub_1403b9410
 *   0x140881da4 (indirect)
 *   0x140881dd9 sub_1403010a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f5df8 g_1424f5df8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141cb5b68 (slot 212, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 212 of 0x141cb5b68 vtable_141cb5b68 [code]
 *   slot 212 of 0x141cb6210 vtable_141cb6210 [code]
 *   slot 212 of 0x141cb68b8 vtable_141cb68b8 [code]
 * interface:
 *   signature: void class_141cb5b68__vf212(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cb68b8::vf8 at 0x14088e668, through class_141cb68b8::vf212
 * virtual caller (likely): class_141cb68b8::vf96 at 0x1408964fe, through class_141cb68b8::vf212
 */
struct class_141cb5b68; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x278_64 */

struct s_140881ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881ce0_32) == 1568, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140881ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881ce0_33) == 1568, "");

struct s_140881ce0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* pointer */
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881ce0_34) == 620, "");

// 0x140881ce0 class_141cb5b68__vf212 (284 bytes)
// likely: that there is no result (heuristic)
void class_141cb5b68__vf212(struct class_141cb5b68 *this)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    void *v3;
    struct s_140881ce0_34 *v4;

    if (*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1560) != 0) {
        if (this->f0x278_64 == 0) {
            v1 = *(ptr_u *)&g_1424f5df8;
            if (v1 == NULL) {
                *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                sub_140505ab0();
                v1 = *(ptr_u *)&g_1424f5df8;
            }
            v2 = (struct s_1403b9410_1 *)sub_1403ada40();
            v3 = (void *)sub_1403b9410(v1, v2, 0, 0x400000000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            this->f0x278_64 = (uint64_t)v3;
            VCALL(v3, 127)(v3, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1560)) /* likely */;
        }
    }
    v4 = (struct s_140881ce0_34 *)this->f0x270_64;
    if (v4 == NULL) {
        return;
    }
    if (this->f0x278_64 != 0) {
        if (v4->f0x268_32 == 0) {
            sub_1403010a0((void *)v4 + 608, 1);
        }
        *(uint64_u *)*(uint64_u *)(this->f0x270_64 + 608) = this->f0x278_64;
    }
    return;
}
