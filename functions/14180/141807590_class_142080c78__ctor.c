/* class_142080c78::class_142080c78 @ 0x141807590
 * name: class_142080c78::class_142080c78 (vtable); C name class_142080c78__ctor
 * 140 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe0e0
 * calls:
 *   0x1418075de class_142080c40::class_142080c40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080c28 g_142080c28 stored
 *   0x142080c78 g_142080c78 stored
 *   0x142080c90 g_142080c90 stored
 * constructor candidate of class_142080c78 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142080c78__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c78; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x38_64, f0x40_64, f0x48_32 */

struct s_141807590_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141807590_2) == 72, "");

struct s_141807590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141807590_1) == 72, "");

// 0x141807590 class_142080c78__ctor (140 bytes)
// likely: the result (heuristic)
struct class_142080c78 *class_142080c78__ctor(struct class_142080c78 *this, struct s_141807590_1 *a2, struct s_141807590_2 *a3, uint32_t a4)
{
    void *v1;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142080c28;
    this->f0x8_32 = 0x1ffff;
    v1 = (void *)this + 16;
    class_142080c40__ctor((struct class_142080c40 *)v1, a2->f0x40_64, a3->f0x40_64, a4);
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_64 = (uint64_t)a3;
    this->f0x48_32 = 0xffffffff;
    this->vt = (void *)&g_142080c78;
    *(ptr_u *)v1 = (void *)&g_142080c90;
    return this;
}
