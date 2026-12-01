/* sub_140fa4e80 @ 0x140fa4e80
 * 195 bytes, 16 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa4ea9 (indirect)
 *   0x140fa4f0a (indirect)
 * structure: 11 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 70, class_141f17a40 slot 70, class_141f17d80 slot 70, class_141f1a790 slot 70, class_141f1b9b0 slot 70, class_141f1c5e8 slot 70, class_141f1c930 slot 70, class_141f1dd40 slot 70, … (22 in all)
 * vtable slots:
 *   slot 70 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 70 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 70 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 70 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 70 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 70 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 70 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 70 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 70 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 70 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 70 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 70 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 70 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 70 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 70 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 70 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: void sub_140fa4e80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa4e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140fa4e80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4e80_0) == 112, "");

struct s_140fa4e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fa4e80_33 * */
    uint8_t _pad_0x20[160];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[12];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4e80_32) == 217, "");

struct s_140fa4e80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* struct s_140fa4e80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4e80_33) == 120, "");

// 0x140fa4e80 sub_140fa4e80 (195 bytes)
// likely: that there is no result (heuristic)
void sub_140fa4e80(struct s_140fa4e80_0 *a1)
{
    struct s_140fa4e80_32 *v1, *v3;
    struct s_140fa4e80_33 *v2;
    bool v4;
    uint64_t v5;
    uint32_t v6, v7, v9;
    void *v8;

    v1 = (struct s_140fa4e80_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140fa4e80_33 *)v1->f0x18_64;
    while (v2 != NULL) {
        VCALL(v2, 8)(v2) /* likely */;
        v2 = (struct s_140fa4e80_33 *)v2->f0x70_64;
    }
    v3 = (struct s_140fa4e80_32 *)a1->f0x68_64;
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0xffffffff;
    } else {
        v3->f0xd8_8 = v3->f0xd8_8 | 4;
        v6 = v3->f0xc8_32;
        if (v6 == -1) goto L_b13;
        v7 = v6;
        for (;;) {
            v5 = v7 - 1;
            if (v7 == 0) goto L_b13;
            if (*(uint32_u *)(v3->f0xc0_64 + (v5 << 4) + 8) != 0) break;
            v7 = v5;
        }
    }
    for (;;) {
        if ((uint32_t)v5 == -1) break;
        v8 = *(ptr_u *)(v3->f0xc0_64 + ((uint64_t)(uint32_t)v5 << 4));
        VCALL(v8, 70)(v8, 0) /* likely */;
        v9 = v5;
        do {
            v5 = v9 - 1;
            if (v9 == 0) goto L_b13;
            v9 = v5;
        } while (*(uint32_u *)(v3->f0xc0_64 + (v5 << 4) + 8) == 0);
    }
L_b13:
    if (!v4) {
        v3->f0xd8_8 = v3->f0xd8_8 & 0xfb;
    }
    return;
}
