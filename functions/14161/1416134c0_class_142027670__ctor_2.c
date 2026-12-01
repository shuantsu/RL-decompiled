/* class_142027670::class_142027670 (2) @ 0x1416134c0
 * name: class_142027670::class_142027670 (2) (vtable); C name class_142027670__ctor_2
 * 101 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141613517 sub_141625290
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027670 g_142027670 stored
 *   0x142051b18 g_142051b18 stored
 * constructor candidate of class_142027670 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027670__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416134c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[92];
    uint64_t f0x80_64; /* struct s_1416134c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416134c0_1) == 136, "");

struct class_142027670; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64 */

struct s_1416134c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416134c0_32) == 32, "");

// 0x1416134c0 class_142027670__ctor_2 (101 bytes)
// likely: the result (heuristic)
struct class_142027670 *class_142027670__ctor_2(struct class_142027670 *this, struct s_1416134c0_1 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a2->f0x80_64 + 24);
    this->vt = (void *)&g_142051b18;
    this->f0x20_32 = 1;
    this->f0x8_64 = v1;
    this->f0x28_64 = (uint64_t)a2;
    a2->f0x20_32 = (a2->f0x20_32 + 1) & 0x8fbfffff;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->vt = (void *)&g_142027670;
    sub_141625290(a2, this);
    return this;
}
