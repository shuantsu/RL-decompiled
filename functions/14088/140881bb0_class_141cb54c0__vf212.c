/* class_141cb54c0::vf212 @ 0x140881bb0
 * name: class_141cb54c0::vf212 (vtable); C name class_141cb54c0__vf212
 * 293 bytes, 12 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140881c09 sub_1405017c0
 *   0x140881c15 sub_140505ab0
 *   0x140881c21 sub_1403ada40
 *   0x140881c56 sub_1403b9410
 *   0x140881c7d (indirect)
 *   0x140881cb2 sub_1403010a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f5df8 g_1424f5df8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141cb54c0 (slot 212, introduced)
 * vtable slots:
 *   slot 212 of 0x141cb54c0 vtable_141cb54c0 [code]
 * interface:
 *   signature: void class_141cb54c0__vf212(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb54c0; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x278_64 */

struct s_140881bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1584];
    uint64_t f0x630_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881bb0_32) == 1592, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140881bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1584];
    uint64_t f0x630_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881bb0_33) == 1592, "");

struct s_140881bb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* pointer */
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881bb0_34) == 620, "");

// 0x140881bb0 class_141cb54c0__vf212 (293 bytes)
// likely: that there is no result (heuristic)
void class_141cb54c0__vf212(struct class_141cb54c0 *this)
{
    struct s_140881bb0_32 *v1;
    struct s_1403b9410_0 *v2;
    struct s_1403b9410_1 *v3;
    void *v4;
    struct s_140881bb0_34 *v5;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        if (v1->f0x630_64 != 0) {
            if (this->f0x278_64 == 0) {
                v2 = *(ptr_u *)&g_1424f5df8;
                if (v2 == NULL) {
                    *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                    sub_140505ab0();
                    v2 = *(ptr_u *)&g_1424f5df8;
                }
                v3 = (struct s_1403b9410_1 *)sub_1403ada40();
                v4 = (void *)sub_1403b9410(v2, v3, 0, 0x400000000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                this->f0x278_64 = (uint64_t)v4;
                VCALL(v4, 127)(v4, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1584)) /* likely */;
            }
        }
    }
    v5 = (struct s_140881bb0_34 *)this->f0x270_64;
    if (v5 == NULL) {
        return;
    }
    if (this->f0x278_64 != 0) {
        if (v5->f0x268_32 == 0) {
            sub_1403010a0((void *)v5 + 608, 1);
        }
        *(uint64_u *)*(uint64_u *)(this->f0x270_64 + 608) = this->f0x278_64;
    }
    return;
}
