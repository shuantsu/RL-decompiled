/* class_141dffa68::class_141dffa68 @ 0x140cdca80
 * name: class_141dffa68::class_141dffa68 (vtable); C name class_141dffa68__ctor
 * 65 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdcaa7 sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dffa68 g_141dffa68 stored
 * constructor candidate of class_141dffa68 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141dffa68__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dffa68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x140cdca80 class_141dffa68__ctor (65 bytes)
// likely: the result (heuristic)
struct class_141dffa68 *class_141dffa68__ctor(struct class_141dffa68 *this, void *a2)
{
    struct s_14135f680_0 *v1;

    this->vt = (void *)&g_141dffa68;
    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    this->f0x8_64 = *(uint64_u *)a2;
    return this;
}
