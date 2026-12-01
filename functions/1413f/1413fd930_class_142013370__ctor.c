/* class_142013370::class_142013370 @ 0x1413fd930
 * name: class_142013370::class_142013370 (vtable); C name class_142013370__ctor
 * 242 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fd975 sub_1413741b0
 *   0x1413fd982 sub_141374040
 *   0x1413fd98f sub_141376010
 *   0x1413fd99b sub_1413743d0
 *   0x1413fd9c2 (indirect)
 *   0x1413fd9e2 (indirect)
 *   0x1413fd9f5 sub_14135f680
 *   0x1413fda03 sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142013370 g_142013370 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142013370 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142013370__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013370; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x20_32 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413743d0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413fd930 class_142013370__ctor (242 bytes)
// likely: the result (heuristic)
struct class_142013370 *class_142013370__ctor(struct class_142013370 *this, void *a2, uint32_t a3, struct s_14135f680_0 *a4)
{
    void *v1, *v2, *v3, *v5, *v6, *v7, *v9;
    uint32_t v4, v8;
    struct s_14135f680_0 *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142013370;
    this->f0x10_64 = 0;
    v1 = (void *)this + 24;
    sub_1413741b0(v1);
    sub_1413743d0(v1, sub_141376010(sub_141374040(&shadow_3, a2), &shadow_0));
    v2 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
    }
    v6 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v6) /* likely */;
    }
    this->f0x20_32 = a3 & 3;
    if (a4 != NULL) {
        sub_14135f680(a4);
    }
    v10 = (struct s_14135f680_0 *)this->f0x10_64;
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    this->f0x10_64 = (uint64_t)a4;
    return this;
}
