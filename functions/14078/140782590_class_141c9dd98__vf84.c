/* class_141c9dd98::vf84 @ 0x140782590
 * name: class_141c9dd98::vf84 (vtable); C name class_141c9dd98__vf84
 * 178 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407825ce (indirect)
 *   0x1407825e4 sub_14052d200
 *   0x1407825ef sub_1403ab670
 *   0x140782604 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c9dd98 (slot 84, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 84 of 0x141c9dd98 vtable_141c9dd98 [code]
 *   slot 84 of 0x141c9e040 vtable_141c9e040 [code]
 *   slot 84 of 0x141c9e2e8 vtable_141c9e2e8 [code]
 *   slot 84 of 0x141c9e590 vtable_141c9e590 [code]
 *   slot 84 of 0x141c9e840 vtable_141c9e840 [code]
 *   slot 84 of 0x141c9eae8 vtable_141c9eae8 [code]
 *   slot 84 of 0x141c9ed90 vtable_141c9ed90 [code]
 *   slot 84 of 0x141c9f038 vtable_141c9f038 [code]
 * interface:
 *   signature: i32@rax class_141c9dd98__vf84(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c9dd98::vf83 at 0x1407933ff, through class_141c9dd98::vf84
 */
struct s_140782590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782590_1) == 124, "");

struct s_140782590_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[224];
    uint64_t f0xe8_64; /* struct s_1403ab670_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782590_32) == 240, "");

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

// 0x140782590 class_141c9dd98__vf84 (178 bytes)
// likely: the result (heuristic)
int32_t class_141c9dd98__vf84(uint64_t a1, struct s_140782590_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_140782590_32 *v4;
    struct s_1403ab670_0 *v5;
    void *v6;
    int32_t v7;

    v1 = 0;
    for (;;) {
        if ((int32_t)a2->f0x78_32 < 1) {
            return v1;
        }
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + a2->f0x70_64);
            if ((uint8_t)VCALL(v4, 22)(v4) /* likely */ != 5) goto continue_b8;
            v5 = (struct s_1403ab670_0 *)v4->f0xe8_64;
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v6 = (void *)sub_1403ab670(v5, sub_14052d200());
            }
            if ((uint32_t)VCALL(v6, 16)(v6, a2, v3) /* likely */ != 0) goto continue_140782637;
        continue_b8:
            v7 = v3 + 1;
            v2 = v2 + 8;
            v3 = v7;
        } while ((int32_t)v3 < (int32_t)a2->f0x78_32);
        return v1;
    continue_140782637:
        v1 = 1;
    }
}
