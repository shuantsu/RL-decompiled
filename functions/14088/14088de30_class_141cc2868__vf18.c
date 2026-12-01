/* class_141cc2868::vf18 @ 0x14088de30
 * name: class_141cc2868::vf18 (vtable); C name class_141cc2868__vf18
 * 284 bytes, 16 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088de44 (indirect)
 *   0x14088de50 sub_1403b22b0
 *   0x14088de63 (indirect)
 *   0x14088deac sub_140901ae0
 *   0x14088deb8 sub_140904e50
 *   0x14088df03 (indirect)
 *   0x14088df30 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff9a8 g_1424ff9a8 read|write 8
 * class: class_141cc2868 (slot 18, overrides sub_14088dcd0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cc2868 vtable_141cc2868 [code]
 * interface:
 *   signature: void class_141cc2868__vf18(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc2868; /* likely: a class, its layout is in types.h; fields used here: f0x150_64, f0x158_32, f0x160_64 */

struct s_14088de30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088de30_33 * */
    uint8_t _pad_0x58[536];
    uint64_t f0x270_64; /* struct s_14088de30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088de30_32) == 632, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14088de30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088de30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088de30_33) == 136, "");

struct s_14088de30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[992];
    uint32_t f0x3e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088de30_34) == 996, "");

// 0x14088de30 class_141cc2868__vf18 (284 bytes)
// likely: that there is no result (heuristic)
void class_141cc2868__vf18(struct class_141cc2868 *this)
{
    uint64_t v1;
    void *v2, *v7, *v9;
    uint32_t v3;
    struct s_14088de30_32 *v4;
    struct s_14088de30_33 *v5;
    int32_t v6;
    struct s_14088de30_34 *v8;

    this->vt->vf104_DumpTempAllocsToFile(this) /* likely */;
    sub_1403b22b0(this);
    this->vt->vf58(this, 1, 0) /* likely */;
    if ((int32_t)this->f0x158_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = *(ptr_u *)&g_1424ff9a8;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v1 + this->f0x150_64);
        if (v4 == NULL) goto continue_b8;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424ff9a8 = sub_140901ae0(u"Engine");
            sub_140904e50();
            v2 = *(ptr_u *)&g_1424ff9a8;
            if (v2 == NULL) goto L_b10;
        }
        v5 = (struct s_14088de30_33 *)v4->f0x50_64;
        if (v5 == NULL) goto continue_b8;
        do {
            if (v5 == v2) goto L_b10;
            v5 = (struct s_14088de30_33 *)v5->f0x80_64;
        } while (v5 != NULL);
    continue_b8:
        v6 = v3 + 1;
        if (v6 >= (int32_t)this->f0x158_32) break;
        v1 = v1 + 8;
        v3 = v6;
    }
    return;
L_b10:
    v7 = (void *)this->f0x160_64;
    VCALL(v7, 102)(v7, 0, 0) /* likely */;
    v8 = (struct s_14088de30_34 *)v4->f0x270_64;
    if (v8 == NULL || (int32_t)v8->f0x3e0_32 < 1) {
        return;
    }
    v9 = (void *)this->f0x160_64;
    VCALL(v9, 102)(v9, 13, 0) /* likely */;
    return;
}
