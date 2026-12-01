/* class_1420296e8::class_1420296e8 @ 0x14154e590
 * name: class_1420296e8::class_1420296e8 (vtable); C name class_1420296e8__ctor
 * 252 bytes, 10 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154e5a8 class_142027670::class_142027670 (2)
 *   0x14154e63c sub_141646ff0
 *   0x14154e670 sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029220 g_142029220 stored
 *   0x1420296e8 g_1420296e8 stored
 * constructor candidate of class_1420296e8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420296e8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64 */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14154e590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e590_32) == 36, "");

struct s_14154e590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e590_33) == 28, "");

struct s_14154e590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141646ff0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e590_34) == 136, "");

struct s_141646ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_14154e590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e590_35) == 36, "");

// 0x14154e590 class_1420296e8__ctor (252 bytes)
// likely: the result (heuristic)
struct class_1420296e8 *class_1420296e8__ctor(struct class_1420296e8 *this, struct s_1416134c0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_14154e590_32 *v1;
    struct s_14154e590_33 *v2;
    uint64_t v3;
    struct s_14154e590_35 *v4, *v5;
    uint32_t v6;

    class_142027670__ctor_2((struct class_142027670 *)this, a2);
    v1 = (struct s_14154e590_32 *)a5;
    this->vt = (void *)&g_142029220;
    v2 = *(ptr_u *)a4;
    this->f0x40_64 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    this->f0x48_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
    }
    this->vt = (void *)&g_1420296e8;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    v3 = sub_141646ff0(*(uint64_u *)(this->f0x28_64 + 128), &a5, 0, a3 + 56, a3 + 72);
    v4 = (struct s_14154e590_35 *)this->f0x50_64;
    v5 = *(ptr_u *)v3;
    if (v5 == v4) {
        return this;
    }
    if (v4 == NULL) {
        this->f0x50_64 = (uint64_t)v5;
        return this;
    }
    if (((uint8_t)(uint64_t)v4 & 1) == 0) {
        v6 = v4->f0x20_32;
        if ((v6 & 0x3fffff) != 0) {
            v4->f0x20_32 = v6 - 1;
            sub_141543270(v4);
        }
    } else {
        this->f0x50_64 = (uint64_t)v4 - 1;
    }
    this->f0x50_64 = (uint64_t)v5;
    return this;
}
