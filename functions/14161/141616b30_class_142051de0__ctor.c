/* class_142051de0::class_142051de0 @ 0x141616b30
 * name: class_142051de0::class_142051de0 (vtable); C name class_142051de0__ctor
 * 360 bytes, 14 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141616b5a class_142051d98::class_142051d98
 *   0x141616b71 sub_14135f680
 *   0x141616bef sub_141651af0
 *   0x141616c37 sub_141651af0
 *   0x141616c71 sub_141621750
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142051de0 g_142051de0 stored
 * constructor candidate of class_142051de0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142051de0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141616d00_1; /* likely: accessed elsewhere (types.h) */

struct s_141616d00_2; /* likely: accessed elsewhere (types.h) */

struct class_142051de0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64 */

struct s_141616b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616b30_32) == 360, "");

// 0x141616b30 class_142051de0__ctor (360 bytes)
// likely: the result (heuristic)
struct class_142051de0 *class_142051de0__ctor(struct class_142051de0 *this, struct s_141616d00_1 *a2, void *a3, struct s_141616d00_2 *a4)
{
    struct s_141616b30_32 *v1;
    uint64_t v2, v3, v5, v6, v8;
    void *v4, *v7;

    class_142051d98__ctor((struct class_142051d98 *)this, a2, a4);
    this->vt = (void *)&g_142051de0;
    v1 = *(ptr_u *)a3;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    this->f0x90_64 = *(uint64_u *)a3;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0x20_32 = this->f0x20_32 | 0x2000000;
    v2 = this->f0xd0_64;
    v3 = *(uint64_u *)(*(uint64_u *)a3 + 352);
    sub_141651af0((void *)this + 200, (void *)this + 200, v3);
    if (v3 > v2) {
        v4 = (void *)(this->f0xc8_64 + v2 * 24);
        if (v3 != v2) {
            v5 = v3 - v2;
            do {
                if (v4 != NULL) {
                    *(uint64_u *)v4 = 0;
                    *(uint64_u *)(v4 + 8) = 0;
                    *(uint64_u *)(v4 + 16) = 0;
                }
                v4 = v4 + 24;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
    }
    v6 = this->f0xe8_64;
    sub_141651af0((void *)this + 224, (void *)this + 224, v3);
    if (v3 <= v6) {
        sub_141621750(a2, this);
        return this;
    }
    v7 = (void *)(this->f0xe0_64 + v6 * 24);
    v8 = v3 - v6;
    for (; v3 != v6; v6 = 1, v7 = (uint64_t)v7 + 24, v8 = v3 - 1) {
        v3 = v8;
        if (v7 != NULL) {
            *(uint64_u *)v7 = 0;
            *(uint64_u *)(v7 + 8) = 0;
            *(uint64_u *)(v7 + 16) = 0;
        }
    }
    sub_141621750(a2, this);
    return this;
}
