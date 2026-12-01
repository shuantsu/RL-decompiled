/* class_1420159c0::vf1 @ 0x1414693b0
 * name: class_1420159c0::vf1 (vtable); C name class_1420159c0__vf1
 * 147 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414693db (indirect)
 *   0x1414693e9 class_142016180::class_142016180 (3)
 *   0x1414693f4 sub_1413792e0
 *   0x141469406 sub_14147a980
 *   0x141469426 sub_1413793c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420159c0 (slot 1, overrides class_142010d80::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: i64@rax class_1420159c0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

struct s_1414693b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414693b0_2) == 8, "");

struct class_142016180; /* likely: a class, its layout is in types.h */

struct s_1414693b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414693b0_32) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1414693b0 class_1420159c0__vf1 (147 bytes)
// likely: the result (heuristic)
void *class_1420159c0__vf1(struct class_1420159c0 *this, void *a2, struct s_1414693b0_2 *a3)
{
    void *v1;
    struct class_142016180 *v2;
    struct s_1414693b0_32 *v3;
    bool v4;
    uint64_t v5;

    v1 = (void *)a3->f0x0_64;
    v2 = (struct class_142016180 *)VCALL(v1, 10)(v1, 176, 0) /* likely */;
    if (v2 != NULL) {
        class_142016180__ctor_3(v2);
    }
    v3 = (struct s_1414693b0_32 *)sub_1413792e0(a3, v2);
    sub_14147a980(v3, this->f0xe0_64);
    v4 = v3 == NULL;
    if (!v4) {
        v3->f0x8_64 = v3->f0x8_64 + 1;
    }
    *(ptr_u *)a2 = v3;
    if (!v4) {
        v5 = v3->f0x8_64;
        v3->f0x8_64 = v5 - 1;
        if (v5 == 1) {
            sub_1413793c0(v3);
        }
    }
    return a2;
}
