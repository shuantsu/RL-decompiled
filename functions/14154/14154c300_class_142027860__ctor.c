/* class_142027860::class_142027860 @ 0x14154c300
 * name: class_142027860::class_142027860 (vtable); C name class_142027860__ctor
 * 143 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154c30d class_142027670::class_142027670 (2)
 *   0x14154c334 sub_1416470b0
 *   0x14154c378 sub_141543270
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027860 g_142027860 stored
 * constructor candidate of class_142027860 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027860__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027860; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64 */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14154c300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416470b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c300_32) == 136, "");

struct s_1416470b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14154c300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c300_33) == 36, "");

// 0x14154c300 class_142027860__ctor (143 bytes)
// likely: the result (heuristic)
struct class_142027860 *class_142027860__ctor(struct class_142027860 *this, struct s_1416134c0_1 *a2)
{
    uint64_t v1;
    struct s_14154c300_33 *v2, *v3;
    uint32_t v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    class_142027670__ctor_2((struct class_142027670 *)this, a2);
    this->vt = (void *)&g_142027860;
    this->f0x40_64 = 0;
    v1 = sub_1416470b0(*(uint64_u *)(this->f0x28_64 + 128), shadow_0);
    v2 = (struct s_14154c300_33 *)this->f0x40_64;
    v3 = *(ptr_u *)v1;
    if (v3 == v2) {
        return this;
    }
    if (v2 == NULL) {
        this->f0x40_64 = (uint64_t)v3;
        return this;
    }
    if (((uint8_t)(uint64_t)v2 & 1) != 0) {
        this->f0x40_64 = (uint64_t)v2 - 1;
        this->f0x40_64 = (uint64_t)v3;
        return this;
    }
    v4 = v2->f0x20_32;
    if ((v4 & 0x3fffff) != 0) {
        v2->f0x20_32 = v4 - 1;
        sub_141543270(v2);
    }
    this->f0x40_64 = (uint64_t)v3;
    return this;
}
