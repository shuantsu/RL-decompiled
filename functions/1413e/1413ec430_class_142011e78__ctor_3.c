/* class_142011e78::class_142011e78 (3) @ 0x1413ec430
 * name: class_142011e78::class_142011e78 (3) (vtable); C name class_142011e78__ctor_3
 * 112 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ec471 sub_141375370
 *   0x1413ec485 sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142011e78 g_142011e78 stored
 * constructor candidate of class_142011e78 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142011e78__ctor_3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ec430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ec430_1) == 56, "");

struct class_142011e78; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x28_32, f0x30_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413ec430 class_142011e78__ctor_3 (112 bytes)
// likely: the result (heuristic)
struct class_142011e78 *class_142011e78__ctor_3(struct class_142011e78 *this, struct s_1413ec430_1 *a2)
{
    struct s_14135f680_0 *v1;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142011e78;
    this->f0x10_64 = a2->f0x10_64;
    this->f0x18_32 = a2->f0x18_32;
    sub_141375370((void *)this + 32, (void *)a2 + 32);
    this->f0x28_32 = a2->f0x28_32;
    v1 = (struct s_14135f680_0 *)a2->f0x30_64;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    this->f0x30_64 = a2->f0x30_64;
    return this;
}
