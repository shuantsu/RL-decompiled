/* class_1420948c0::class_1420948c0 @ 0x14187f540
 * name: class_1420948c0::class_1420948c0 (vtable); C name class_1420948c0__ctor
 * 173 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffd60
 * calls:
 *   0x14187f5a1 sub_14185f150
 *   0x14187f5c2 sub_1418fe9c0
 *   0x14187f5cd sub_1418feb20
 *   0x14187f5de __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1420948c0 g_1420948c0 stored
 * constructor candidate of class_1420948c0 [likely: installs]
 * interface:
 *   signature: i64@rax class_1420948c0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418feb20_1; /* likely: accessed elsewhere (types.h) */

struct s_1418fe9c0_2; /* likely: accessed elsewhere (types.h) */

struct class_1420948c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x30_64 */

// 0x14187f540 class_1420948c0__ctor (173 bytes)
// likely: the result (heuristic)
struct class_1420948c0 *class_1420948c0__ctor(struct class_1420948c0 *this, struct s_1418fe9c0_2 *a2, struct s_1418feb20_1 *a3, uint32_t a4)
{
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;

    local_68 = 0xfffffffffffffffe;
    local_60 = (uint64_t)this;
    this->f0x8_32 = 0;
    this->f0xc_32 = 2;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = (void *)&g_1420948c0;
    sub_14185f150(&local_58);
    local_58 = 1;
    local_54 = a4;
    local_50 = (uint64_t)this;
    sub_1418fe9c0(this, &local_58, a2);
    sub_1418feb20(this, a3);
    return this;
}
