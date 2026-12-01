/* class_14202fc78::class_14202fc78 @ 0x1415908b0
 * name: class_14202fc78::class_14202fc78 (vtable); C name class_14202fc78__ctor
 * 187 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415908c2 class_142037010::class_142037010
 *   0x1415908fd (indirect)
 *   0x14159094f sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14202fc78 g_14202fc78 stored
 *   0x1420309a0 g_1420309a0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14202fc78 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14202fc78__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202fc78; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x68_64 */

struct s_1415abc90_1; /* likely: accessed elsewhere (types.h) */

struct class_1420309a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0x10_64, f0x18_64, f0x20_64 */

// 0x1415908b0 class_14202fc78__ctor (187 bytes)
// likely: the result (heuristic)
struct class_14202fc78 *class_14202fc78__ctor(struct class_14202fc78 *this, struct s_1415abc90_1 *a2)
{
    void *v1;
    struct class_1420309a0 *v2, *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    class_142037010__ctor((struct class_142037010 *)this, a2);
    shadow_0 = 328;
    this->vt = (void *)&g_14202fc78;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_1420309a0 *)VCALL(v1, 14)(v1, this, 40, &shadow_0) /* likely */;
    if (v2 != NULL) {
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->vt = (void *)&g_141dfa7f0;
        v2->vt = (void *)&g_1420309a0;
        v2->f0x8_32 = 1;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
    }
    v3 = (struct class_1420309a0 *)this->f0x68_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    this->f0x68_64 = (uint64_t)v2;
    return this;
}
