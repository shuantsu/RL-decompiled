/* sub_14164dd50 @ 0x14164dd50
 * 265 bytes, 18 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164dd66 sub_14164dcc0
 *   0x14164ddf1 (indirect)
 *   0x14164de0a sub_14145e270
 *   0x14164de1f sub_14135f720
 *   0x14164de3c sub_14135f720
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051230 slot 18, class_142052988 slot 18, class_142053880 slot 18
 * vtable slots:
 *   slot 18 of 0x142051230 vtable_142051230 [code]
 *   slot 18 of 0x142052988 vtable_142052988 [code]
 *   slot 18 of 0x142053c90 vtable_142053c90 [code]
 * interface:
 *   signature: void sub_14164dd50(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142051fa8::vf19 at 0x1416486f3, through class_142051fa8::vf18
 * virtual caller (likely): class_142051fa8::vf13 at 0x14164a790, through class_142051fa8::vf18
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14164dd50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[28];
    uint16_t f0x100_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164dd50_32) == 258, "");

struct s_14164dd50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164dd50_33) == 12, "");

// 0x14164dd50 sub_14164dd50 (265 bytes)
// likely: that there is no result (heuristic)
void sub_14164dd50(struct class_142051fa8 *this, void *a2, uint8_t a3)
{
    struct s_14164dd50_32 *v1;
    int64_t v2;
    uint64_t v3, v6, v7;
    struct s_14164dd50_33 *v4;
    bool v5;
    void *v8;
    uint16_t v9;
    uint32_t v10;

    sub_14164dcc0(this, a2);
    if (a3 == 0) {
        return;
    }
    v1 = (struct s_14164dd50_32 *)this->f0x18_64;
    if (v1->f0xe0_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)(uint32_t)v2 << 4;
        v4 = *(ptr_u *)(v1->f0xd8_64 + v3);
        v5 = v4 == NULL;
        if (!v5) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
        }
        v6 = *(uint64_u *)(v1->f0xd8_64 + v3);
        v7 = (*(uint8_t *)(v6 + 107) & 1) != 0 ? v6 : 0;
        if (v7 != 0) {
            v8 = (void *)(v7 + ((uint64_t)*(uint8_t *)(v7 + 109) << 2));
        } else {
            v8 = NULL;
        }
        v9 = v1->f0x100_16;
        VCALL(v8, 18)(v8, a2, 1) /* likely */;
        if (v1->f0x100_16 != v9) {
            v2 = sub_14145e270((void *)v1 + 216, v4);
            if (v2 < 0) {
                if (v5) {
                    return;
                }
                sub_14135f720(v4);
                return;
            }
        }
        if (!v5) {
            sub_14135f720(v4);
        }
        v10 = (uint32_t)v2 + 1;
        v2 = v10;
    } while (v10 < v1->f0xe0_32);
    return;
}
