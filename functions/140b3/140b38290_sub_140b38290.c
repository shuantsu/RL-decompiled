/* sub_140b38290 @ 0x140b38290
 * 158 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b382b9 sub_140657010
 *   0x140b382c5 sub_14065ae70
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb618 g_1424fb618 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d4c038 slot 84, class_141d4c390 slot 84, class_141d4c6e8 slot 84
 * vtable slots:
 *   slot 84 of 0x141d4c038 vtable_141d4c038 [code]
 *   slot 84 of 0x141d4c390 vtable_141d4c390 [code]
 *   slot 84 of 0x141d4c6e8 vtable_141d4c6e8 [code]
 * interface:
 *   signature: void sub_140b38290(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b38290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140b38290_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b38290_0) == 152, "");

struct s_140b38290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b38290_33 * */
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint64_t f0x8c_64;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b38290_32) == 152, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b38290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b38290_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b38290_33) == 136, "");

// 0x140b38290 sub_140b38290 (158 bytes)
// likely: that there is no result (heuristic)
void sub_140b38290(struct s_140b38290_0 *a1)
{
    struct s_140b38290_32 *v1;
    void *v2;
    struct s_140b38290_33 *v3;

    v1 = (struct s_140b38290_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424fb618;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb618 = sub_140657010(u"Engine");
        sub_14065ae70();
        v2 = *(ptr_u *)&g_1424fb618;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_140b38290_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_140b38290_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b8:
    v1->f0x8c_64 = 0;
    v1->f0x94_32 = 0;
    v1->f0x80_32 = 0x3f800000;
    v1->f0x84_32 = 0x3f800000;
    v1->f0x88_32 = 0x3f800000;
    v1->f0x78_32 = v1->f0x78_32 | 2;
    return;
}
