/* class_141e157b8::vf81 @ 0x140d32c40
 * name: class_141e157b8::vf81 (vtable); C name class_141e157b8__vf81
 * 104 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d32c94 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e157b8 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141e157b8 vtable_141e157b8 [code]
 * interface:
 *   signature: i32@rax class_141e157b8__vf81(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e157b8; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_32 */

struct s_140d32c40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32c40_2) == 9, "");

struct s_140d32c40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32c40_32) == 9, "");

// 0x140d32c40 class_141e157b8__vf81 (104 bytes)
// likely: the result (heuristic)
int32_t class_141e157b8__vf81(struct class_141e157b8 *this, uint64_t a2, struct s_140d32c40_2 *a3)
{
    void *v1;
    int32_t v2;
    uint64_t v3;
    struct s_140d32c40_32 *v4;
    int64_t v5;

    v1 = *(ptr_u *)&g_14250dd70;
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x148_32;
    if (v2 < 1) {
        VCALL(v1, 14)(v1, a3->f0x0_64) /* likely */;
        return 1;
    }
    v3 = a3->f0x0_64;
    v4 = (struct s_140d32c40_32 *)this->f0x140_64;
    v5 = 0;
    do {
        if (v4->f0x0_64 == v3 && v4->f0x8_8 == a3->f0x8_8) {
            return 0;
        }
        v5 = v5 + 1;
        v4 = (void *)v4 + 48;
    } while (v5 < v2);
    VCALL(v1, 14)(v1, a3->f0x0_64) /* likely */;
    return 1;
}
