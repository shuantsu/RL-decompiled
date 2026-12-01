/* class_1420533b0::class_1420533b0 @ 0x1416128a0
 * name: class_1420533b0::class_1420533b0 (vtable); C name class_1420533b0__ctor
 * 98 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416128b8 class_1420433c0::class_1420433c0
 *   0x1416128cf sub_14135f680
 *   0x1416128e3 sub_14135f680
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420533b0 g_1420533b0 stored
 * constructor candidate of class_1420533b0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420533b0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420515b0; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_1420533b0; /* likely: a class, its layout is in types.h; fields used here: f0x170_64, f0x178_64 */

// 0x1416128a0 class_1420533b0__ctor (98 bytes)
// likely: the result (heuristic)
struct class_1420533b0 *class_1420533b0__ctor(struct class_1420533b0 *this, struct s_14135f680_0 *a2, struct class_1420515b0 *a3)
{
    class_1420433c0__ctor((struct class_1420433c0 *)this);
    this->vt = (void *)&g_1420533b0;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x170_64 = (uint64_t)a2;
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    this->f0x178_64 = (uint64_t)a3;
    return this;
}
