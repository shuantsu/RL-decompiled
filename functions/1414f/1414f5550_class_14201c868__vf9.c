/* class_14201c868::vf9 @ 0x1414f5550
 * name: class_14201c868::vf9 (vtable); C name class_14201c868__vf9
 * 202 bytes, 19 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f557d sub_1413cda30
 *   0x1414f55bd (indirect)
 *   0x1414f55c6 (indirect)
 *   0x1414f55e4 sub_14135f720
 *   0x1414f55fd sub_14135f720
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c868 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x14201c868 vtable_14201c868 [code]
 * interface:
 *   signature: i64@rax class_14201c868__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201c868::vf10 at 0x141509415, through class_14201c868::vf9
 */
struct s_1414f5550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5550_1) == 56, "");

struct class_14201c868; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f5550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[2];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5550_32) == 110, "");

// 0x1414f5550 class_14201c868__vf9 (202 bytes)
// likely: the result (heuristic)
uint64_t class_14201c868__vf9(struct class_14201c868 *this, struct s_1414f5550_1 *a2, void *a3)
{
    struct s_1413cda30_1 *v1;
    struct s_1414f5550_32 *v2, *v3, *v7;
    uint64_t v4;
    void *v5, *v6;

    v1 = (struct s_1413cda30_1 *)this->f0x68_64;
    if (v1 != NULL) {
        v2 = (struct s_1414f5550_32 *)sub_1413cda30(this->f0x70_64, v1);
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = v2->f0x6a_8 >> 7 != 0 ? v2 : NULL;
            if (v3 == NULL) {
                v4 = 0;
                goto L_b8;
            }
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
            v6 = (void *)VCALL(v5, 1)(v5) /* likely */;
            v4 = VCALL(v6, 30)(v6) /* likely */;
        }
    } else {
        v3 = NULL;
        v4 = 0;
    }
L_b8:
    if (a3 != NULL) {
        if (v3 != NULL) {
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
        v7 = *(ptr_u *)a3;
        if (v7 != NULL) {
            sub_14135f720(v7);
        }
        *(ptr_u *)a3 = v3;
    }
    if (v4 == 0) {
        v4 = a2->f0x30_64;
    }
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    return v4;
}
