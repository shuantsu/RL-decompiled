/* class_142053390::class_142053390 (3) @ 0x141613900
 * name: class_142053390::class_142053390 (3) (vtable); C name class_142053390__ctor_3
 * 272 bytes, 8 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141613926 sub_140700b80
 *   0x14161393f sub_141374040
 *   0x141613952 sub_1413741b0
 *   0x141613970 sub_1413743d0
 *   0x1416139a8 (indirect)
 *   0x1416139d3 sub_14157ac90
 *   0x1416139df sub_14157ac90
 *   0x1416139f1 sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14201a5c8 g_14201a5c8 stored
 *   0x142053390 g_142053390 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142053390 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142053390__ctor_3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct class_142053390; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x20_32, f0x24_8, f0x25_8, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_8, f0x50_64, f0x58_8 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141613900 class_142053390__ctor_3 (272 bytes)
// likely: the result (heuristic)
struct class_142053390 *class_142053390__ctor_3(struct class_142053390 *this, struct s_14157ac90_1 *a2, struct s_14157ac90_1 *a3, uint32_t a4, uint8_t a5)
{
    void *v1, *v2, *v3, *v4, *v6;
    uint32_t v5;
    struct s_14135f700_0 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2 == NULL) {
        v1 = (void *)&g_141f45ceb;
    } else {
        v1 = *(ptr_u *)*(uint64_u *)sub_140700b80(a2);
    }
    sub_141374040(&shadow_0, v1);
    v2 = (void *)this + 24;
    this->vt = (void *)&g_14201a5c8;
    sub_1413741b0(v2);
    this->f0x14_32 = a4;
    this->f0x10_32 = 4;
    this->f0x8_64 = 0;
    sub_1413743d0(v2, &shadow_0);
    v3 = (void *)(shadow_0 & 0xfffffffffffffffc);
    this->f0x24_8 = a5;
    this->f0x20_32 = 0xffffffff;
    this->f0x25_8 = 0;
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    this->vt = (void *)&g_142053390;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_8 = 1;
    this->f0x50_64 = 0;
    sub_14157ac90((void *)this + 48, a3);
    sub_14157ac90((void *)this + 56, a2);
    this->f0x58_8 = 1;
    v7 = (struct s_14135f700_0 *)this->f0x50_64;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    this->f0x50_64 = 0;
    return this;
}
