/* class_141dfd7b0::class_141dfd7b0 @ 0x140cdce00
 * name: class_141dfd7b0::class_141dfd7b0 (vtable); C name class_141dfd7b0__ctor
 * 151 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdce5e sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd6e0 g_141dfd6e0 stored
 *   0x141dfd7b0 g_141dfd7b0 stored
 * constructor candidate of class_141dfd7b0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141dfd7b0__ctor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd7b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_32 */

struct s_140cdce00_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdce00_2) == 8, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x140cdce00 class_141dfd7b0__ctor (151 bytes)
// likely: the result (heuristic)
struct class_141dfd7b0 *class_141dfd7b0__ctor(struct class_141dfd7b0 *this, uint32_t a2, struct s_140cdce00_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_14135f680_0 *v2;
    uint32_t v3;

    v1 = a6;
    v2 = (struct s_14135f680_0 *)a5;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_141dfd6e0;
    this->f0x10_64 = (uint64_t)v2;
    this->f0x18_64 = v1;
    this->f0x20_64 = 0;
    if (v2 != NULL) {
        sub_14135f680(v2);
    }
    this->vt = (void *)&g_141dfd7b0;
    this->f0x28_32 = a2;
    v3 = a3->f0x4_32;
    this->f0x2c_32 = a3->f0x0_32;
    this->f0x30_32 = v3;
    this->f0x34_32 = a4;
    return this;
}
