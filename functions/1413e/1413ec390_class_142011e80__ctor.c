/* class_142011e80::class_142011e80 @ 0x1413ec390
 * name: class_142011e80::class_142011e80 (vtable); C name class_142011e80__ctor
 * 67 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ec3a0 class_142011e78::class_142011e78 (3)
 *   0x1413ec3b8 sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142011e80 g_142011e80 stored
 * constructor candidate of class_142011e80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142011e80__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ec390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ec390_1) == 64, "");

struct class_142011e80; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413ec390 class_142011e80__ctor (67 bytes)
// likely: the result (heuristic)
struct class_142011e80 *class_142011e80__ctor(struct class_142011e80 *this, struct s_1413ec390_1 *a2)
{
    struct s_14135f680_0 *v1;

    class_142011e78__ctor_3((struct class_142011e78 *)this, a2);
    this->vt = (void *)&g_142011e80;
    v1 = (struct s_14135f680_0 *)a2->f0x38_64;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    this->f0x38_64 = a2->f0x38_64;
    return this;
}
