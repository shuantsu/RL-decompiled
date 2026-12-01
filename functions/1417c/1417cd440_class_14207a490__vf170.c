/* class_14207a490::vf170 @ 0x1417cd440
 * name: class_14207a490::vf170 (vtable); C name class_14207a490__vf170
 * 167 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417cd4b2 sub_1417d7250
 *   0x1417cd4ce free (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 170, introduced)
 * vtable slots:
 *   slot 170 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i32@rax class_14207a490__vf170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0xa48_64, f0xa50_64 */

struct s_1417cd440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cd440_32) == 24, "");

// 0x1417cd440 class_14207a490__vf170 (167 bytes)
// likely: the result (heuristic)
int32_t class_14207a490__vf170(struct class_14207a490 *this, void *a2)
{
    uint64_t v1, v5;
    struct s_1417cd440_32 *v2, *v4;
    uint32_t v3;

    v1 = this->f0xa48_64;
    v2 = (struct s_1417cd440_32 *)this->f0xa50_64;
    v3 = (int64_t)(*(uint64_u *)a2 - this->f0xa48_64) / 24;
    if (v3 != (uint32_t)((int64_t)((uint64_t)v2 - v1) / 24) - 1) {
        sub_1417d7250(v1 + (uint64_t)v3 * 24, (void *)v2 - 24);
    }
    this->f0xa50_64 = this->f0xa50_64 - 24;
    v4 = (struct s_1417cd440_32 *)this->f0xa50_64;
    v5 = v4->f0x0_64;
    if (v5 != 0) {
        free(v5) /* likely */;
    }
    v4->f0x0_64 = 0;
    v4->f0x8_64 = 0;
    v4->f0x10_64 = 0;
    return 0;
}
