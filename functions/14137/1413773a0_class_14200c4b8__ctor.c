/* class_14200c4b8::class_14200c4b8 @ 0x1413773a0
 * name: class_14200c4b8::class_14200c4b8 (vtable); C name class_14200c4b8__ctor
 * 103 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413773dc sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c4b8 g_14200c4b8 stored
 * constructor candidate of class_14200c4b8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200c4b8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c4b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x28_32, f0x30_64 */

struct s_1413773a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413773a0_2) == 120, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413773a0 class_14200c4b8__ctor (103 bytes)
// likely: the result (heuristic)
struct class_14200c4b8 *class_14200c4b8__ctor(struct class_14200c4b8 *this, void *a2, struct s_1413773a0_2 *a3)
{
    struct s_14135f680_0 *v1;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200c4b8;
    v1 = (struct s_14135f680_0 *)a3->f0x70_64;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    this->f0x20_64 = a3->f0x70_64;
    this->f0x30_64 = (uint64_t)a2;
    this->f0x28_32 = 0;
    return this;
}
