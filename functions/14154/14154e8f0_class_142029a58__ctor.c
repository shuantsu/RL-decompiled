/* class_142029a58::class_142029a58 @ 0x14154e8f0
 * name: class_142029a58::class_142029a58 (vtable); C name class_142029a58__ctor
 * 115 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154e908 class_142027670::class_142027670 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029220 g_142029220 stored
 *   0x142029a58 g_142029a58 stored
 * constructor candidate of class_142029a58 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142029a58__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029a58; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64 */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14154e8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e8f0_32) == 28, "");

struct s_14154e8f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e8f0_33) == 28, "");

struct s_14154e8f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e8f0_34) == 36, "");

// 0x14154e8f0 class_142029a58__ctor (115 bytes)
// likely: the result (heuristic)
struct class_142029a58 *class_142029a58__ctor(struct class_142029a58 *this, struct s_1416134c0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_14154e8f0_34 *v1;
    struct s_14154e8f0_32 *v2;
    struct s_14154e8f0_33 *v3;

    v1 = (struct s_14154e8f0_34 *)a5;
    class_142027670__ctor_2((struct class_142027670 *)this, a2);
    this->vt = (void *)&g_142029220;
    v2 = *(ptr_u *)a3;
    this->f0x40_64 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    this->f0x48_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
    }
    this->vt = (void *)&g_142029a58;
    v3 = *(ptr_u *)a4;
    this->f0x50_64 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    return this;
}
