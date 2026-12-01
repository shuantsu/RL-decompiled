/* sub_140ac8270 @ 0x140ac8270
 * 143 bytes, 10 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac8295 sub_140656d90
 *   0x140ac82a1 sub_14065acb0
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb5f8 g_1424fb5f8 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d32538 slot 84, class_141d32890 slot 84, class_141d3bb90 slot 84, class_141d3bee8 slot 84
 * vtable slots:
 *   slot 84 of 0x141d32538 vtable_141d32538 [code]
 *   slot 84 of 0x141d32890 vtable_141d32890 [code]
 *   slot 84 of 0x141d3bb90 vtable_141d3bb90 [code]
 *   slot 84 of 0x141d3bee8 vtable_141d3bee8 [code]
 * interface:
 *   signature: void sub_140ac8270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ac8270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140ac8270_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8270_0) == 152, "");

struct s_140ac8270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ac8270_33 * */
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8270_32) == 140, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ac8270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ac8270_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8270_33) == 136, "");

// 0x140ac8270 sub_140ac8270 (143 bytes)
// likely: that there is no result (heuristic)
void sub_140ac8270(struct s_140ac8270_0 *a1)
{
    struct s_140ac8270_32 *v1;
    void *v2;
    struct s_140ac8270_33 *v3;

    v1 = (struct s_140ac8270_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424fb5f8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb5f8 = sub_140656d90(u"Engine");
        sub_14065acb0();
        v2 = *(ptr_u *)&g_1424fb5f8;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_140ac8270_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_140ac8270_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b8:
    v1->f0x80_32 = 0x3f800000;
    v1->f0x84_32 = 0x3f800000;
    v1->f0x88_32 = 0x3f800000;
    v1->f0x78_32 = v1->f0x78_32 | 2;
    return;
}
