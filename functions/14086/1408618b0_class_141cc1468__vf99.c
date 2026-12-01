/* class_141cc1468::vf99 @ 0x1408618b0
 * name: class_141cc1468::vf99 (vtable); C name class_141cc1468__vf99
 * 215 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408618e6 sub_140876610
 *   0x140861914 sub_14080aef0
 *   0x140861920 sub_14080ccd0
 *   0x14086195e sub_140864a10
 *   0x14086196c sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb1350 u"Pawn Target"
 * globals:
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 * class: class_141cc1468 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc1468 vtable_141cc1468 [code]
 * interface:
 *   signature: void class_141cc1468__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc1468; /* likely: a class, its layout is in types.h; fields used here: f0x160_64 */

struct s_1408618b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408618b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408618b0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408618b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408618b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408618b0_33) == 136, "");

// 0x1408618b0 class_141cc1468__vf99 (215 bytes)
// likely: that there is no result (heuristic)
void class_141cc1468__vf99(struct class_141cc1468 *this)
{
    void *v1, *v3;
    struct s_1408618b0_32 *v2;
    struct s_1408618b0_33 *v4;
    uint64_t local_18;
    uint8_t local_10[8];

    this->f0x160_64 = 0;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_140876610(this, &local_18, u"Pawn Target");
    v1 = (void *)local_18;
    if (*(int32_u *)local_10 >= 1) {
        v2 = *(ptr_u *)*(uint64_u *)v1;
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_1424fe9f8;
            if (v3 == NULL) {
                *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                sub_14080ccd0();
                v3 = *(ptr_u *)&g_1424fe9f8;
                if (v3 == NULL) goto L_b9;
            }
            v4 = (struct s_1408618b0_33 *)v2->f0x50_64;
            while (v4 != NULL) {
                if (v4 == v3) goto L_b9;
                v4 = (struct s_1408618b0_33 *)v4->f0x80_64;
            }
        }
        v2 = NULL;
    L_b9:
        this->f0x160_64 = (uint64_t)v2;
    }
    sub_140864a10(this);
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
