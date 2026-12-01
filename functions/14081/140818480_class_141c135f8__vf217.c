/* class_141c135f8::vf217 @ 0x140818480
 * name: class_141c135f8::vf217 (vtable); C name class_141c135f8__vf217
 * 340 bytes, 16 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408184cb sub_1405220c0
 *   0x1408184d7 sub_140523e50
 *   0x140818526 sub_1405220c0
 *   0x140818532 sub_140523e50
 *   0x140818547 sub_1403ada40
 *   0x140818575 sub_1403b9410
 *   0x140818594 (indirect)
 *   0x14081859d sub_1408669f0
 *   0x1408185cc (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f5f38 g_1424f5f38 read|write 8
 * class: class_141c135f8 (slot 217, introduced; also inherited by 9 classes)
 * vtable slots:
 *   slot 217 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 217 of 0x141c16648 vtable_141c16648 [code]
 *   slot 217 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 217 of 0x141c17450 vtable_141c17450 [code]
 *   slot 217 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 217 of 0x141c18250 vtable_141c18250 [code]
 *   slot 217 of 0x141c18950 vtable_141c18950 [code]
 *   slot 217 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 217 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 217 of 0x141caa450 vtable_141caa450 [code]
 * interface:
 *   signature: void class_141c135f8__vf217(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c135f8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140818480_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140818480_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818480_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140818480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140818480_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818480_33) == 136, "");

struct s_140818480_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818480_34) == 8, "");

// 0x140818480 class_141c135f8__vf217 (340 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141c135f8__vf217(struct class_141c135f8 *this, uint32_t a2)
{
    struct s_1403b9410_0 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_140818480_32 *v4;
    struct s_140818480_33 *v5;
    int32_t v6;
    struct class_141c135f8 *v7;
    struct s_140818480_34 *v8;

    v1 = *(ptr_u *)&g_1424f5f38;
    if ((int32_t)this->f0x78_32 >= 1) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + this->f0x70_64);
            if (v4 == NULL) goto continue_b8;
            if (v1 == NULL) {
                *(uint64_u *)&g_1424f5f38 = sub_1405220c0(u"Engine");
                sub_140523e50();
                v1 = *(ptr_u *)&g_1424f5f38;
                if (v1 == NULL) break;
            }
            v5 = (struct s_140818480_33 *)v4->f0x50_64;
            if (v5 == NULL) goto continue_b8;
            do {
                if ((void *)v5 == v1) {
                    VCALL(v4, 155)(v4, a2 == 0) /* likely */;
                    return;
                }
                v5 = (struct s_140818480_33 *)v5->f0x80_64;
            } while (v5 != NULL);
        continue_b8:
            v6 = v3 + 1;
            if (v6 >= (int32_t)this->f0x78_32) goto L_b9;
            v2 = v2 + 8;
            v3 = v6;
        }
        VCALL(v4, 155)(v4, a2 == 0) /* likely */;
        return;
    }
L_b9:
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f5f38 = sub_1405220c0(u"Engine");
        sub_140523e50();
        v1 = *(ptr_u *)&g_1424f5f38;
    }
    if ((uint64_t)this != 0xffffffffffffffff) {
        v7 = this;
    } else {
        v7 = (struct class_141c135f8 *)sub_1403ada40();
    }
    v8 = (struct s_140818480_34 *)sub_1403b9410(v1, v7, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    VCALL(v8, 155)(v8, a2 == 0) /* likely */;
    sub_1408669f0(this, v8);
    return;
}
