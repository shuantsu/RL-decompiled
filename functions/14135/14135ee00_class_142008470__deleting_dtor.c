/* class_142008470::~class_142008470 (deleting) @ 0x14135ee00
 * name: class_142008470::~class_142008470 (deleting) (vtable); C name class_142008470__deleting_dtor
 * 96 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135ee22 sub_14135f700
 *   0x14135ee30 sub_14135f700
 *   0x14135ee4d sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008448 g_142008448 stored
 *   0x142008470 g_142008470 stored
 * class: class_142008470 (slot 1 * destructor of class_142008470 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x142008470 vtable_142008470 [code]
 * interface:
 *   signature: i64@rax class_142008470__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008470; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14135ee00 class_142008470__deleting_dtor (96 bytes)
// likely: the result (heuristic)
struct class_142008470 *class_142008470__deleting_dtor(struct class_142008470 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    struct s_14135f700_0 *v2;

    this->vt = (void *)&g_142008470;
    v1 = (struct s_14135f700_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    this->vt = (void *)&g_142008448;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
