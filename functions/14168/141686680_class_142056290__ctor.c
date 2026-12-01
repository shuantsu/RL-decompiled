/* class_142056290::class_142056290 @ 0x141686680
 * name: class_142056290::class_142056290 (vtable); C name class_142056290__ctor
 * 120 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416866cf sub_14135f680
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142056290 g_142056290 stored
 * constructor candidate of class_142056290 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142056290__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142056290; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64 */

struct class_1420561b0; /* likely: a class, its layout is in types.h */

struct s_141686680_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686680_2) == 36, "");

// 0x141686680 class_142056290__ctor (120 bytes)
// likely: the result (heuristic)
struct class_142056290 *class_142056290__ctor(struct class_142056290 *this, void *a2, struct s_141686680_2 *a3, struct class_1420561b0 *a4)
{
    this->f0x10_64 = (uint64_t)a2;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_142056290;
    this->f0x8_32 = 1;
    this->f0x18_64 = (uint64_t)a3;
    if (a3 != NULL) {
        a3->f0x20_32 = (a3->f0x20_32 + 1) & 0x8fbfffff;
    }
    if (a4 == NULL) {
        this->f0x20_64 = (uint64_t)a4;
        return this;
    }
    sub_14135f680(a4);
    this->f0x20_64 = (uint64_t)a4;
    return this;
}
