/* class_142051d98::class_142051d98 @ 0x141616d00
 * name: class_142051d98::class_142051d98 (vtable); C name class_142051d98__ctor
 * 237 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141616d9e sub_141651d10
 *   0x141616dd5 sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142051d98 g_142051d98 stored
 * constructor candidate of class_142051d98 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142051d98__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141616d00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141616d00_32 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d00_1) == 32, "");

struct class_142051d98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64 */

struct s_141616d00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d00_2) == 36, "");

struct s_141616d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141616d00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d00_32) == 512, "");

struct s_141616d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d00_33) == 92, "");

// 0x141616d00 class_142051d98__ctor (237 bytes)
// likely: the result (heuristic)
struct class_142051d98 *class_142051d98__ctor(struct class_142051d98 *this, struct s_141616d00_1 *a2, struct s_141616d00_2 *a3)
{
    struct s_141616d00_33 *v1;
    void *v2;
    bool v3;
    uint64_t v4;
    uint32_t v5;

    this->f0x8_64 = a2->f0x18_64;
    this->vt = (void *)&g_142051d98;
    this->f0x20_32 = 1;
    this->f0x28_64 = (uint64_t)a2;
    this->f0x30_64 = (uint64_t)a3;
    if (a3 != NULL) {
        a3->f0x20_32 = (a3->f0x20_32 + 1) & 0x8fbfffff;
    }
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    v1 = *(ptr_u *)(a2->f0x10_64 + 504);
    v2 = (void *)v1 + 64;
    v3 = (uint64_t)v1 == 0xffffffffffffffc0;
    if (!v3) {
        v1->f0x58_32 = v1->f0x58_32 + 1;
    }
    sub_141651d10((void *)this + 88, (void *)this + 88, this->f0x60_64 + 1);
    v4 = this->f0x58_64 + ((this->f0x60_64 - 1) << 3);
    if (v4 != 0) {
        *(ptr_u *)v4 = v2;
        if (v3) {
            return this;
        }
        v1->f0x58_32 = v1->f0x58_32 + 1;
    }
    if (v3 || ((uint8_t)(uint64_t)v2 & 1) != 0) {
        return this;
    }
    v5 = v1->f0x58_32;
    v1->f0x58_32 = v5 - 1;
    if (v5 != 1) {
        return this;
    }
    sub_1413c5580(v2);
    return this;
}
