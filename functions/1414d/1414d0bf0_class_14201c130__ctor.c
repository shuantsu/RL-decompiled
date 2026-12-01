/* class_14201c130::class_14201c130 @ 0x1414d0bf0
 * name: class_14201c130::class_14201c130 (vtable); C name class_14201c130__ctor
 * 209 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d0c4b sub_14135f680
 *   0x1414d0c5b sub_141373e20
 *   0x1414d0c67 sub_141373e20
 *   0x1414d0c7a sub_14135f680
 *   0x1414d0c97 sub_14135f700
 *   0x1414d0ca4 sub_1414e77a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c638 g_14200c638 stored
 *   0x14201c130 g_14201c130 stored
 * constructor candidate of class_14201c130 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201c130__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c130; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_64, f0x30_64, f0x38_32 */

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct class_142010358; /* likely: a class, its layout is in types.h */

struct class_142022cf8; /* likely: a class, its layout is in types.h */

struct s_1414d0bf0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[31];
    uint64_t f0x20_64; /* struct class_4113 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0bf0_32) == 40, "");

// 0x1414d0bf0 class_14201c130__ctor (209 bytes)
// likely: the result (heuristic)
struct class_14201c130 *class_14201c130__ctor(struct class_14201c130 *this, struct class_142010358 *a2, struct s_141373e20_1 *a3, struct s_141373e20_1 *a4, uint64_t a5)
{
    struct s_1414d0bf0_32 *v1;
    struct class_142022cf8 *v2, *v3;

    v1 = (struct s_1414d0bf0_32 *)a5;
    this->f0x10_32 = 0x20001;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14200c638;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14201c130;
    this->f0x14_32 = 0;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x18_64 = (uint64_t)a2;
    sub_141373e20((void *)this + 32, a3);
    sub_141373e20((void *)this + 40, a4);
    v2 = (struct class_142022cf8 *)v1->f0x20_64;
    if (v2 != NULL) {
        sub_14135f680(v2);
    }
    this->f0x30_64 = v1->f0x20_64;
    this->f0x38_32 = 0;
    v3 = (struct class_142022cf8 *)v1->f0x20_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    if (v1->f0x0_8 >= 5) {
        sub_1414e77a0(v1);
    }
    return this;
}
