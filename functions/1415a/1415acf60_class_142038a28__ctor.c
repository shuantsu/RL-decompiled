/* class_142038a28::class_142038a28 @ 0x1415acf60
 * name: class_142038a28::class_142038a28 (vtable); C name class_142038a28__ctor
 * 258 bytes, 9 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415acf77 class_142027670::class_142027670
 *   0x1415acff2 sub_141650600
 *   0x1415acff9 sub_141650390
 *   0x1415ad02a sub_141650600
 *   0x1415ad031 sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142036b00 g_142036b00 stored
 *   0x142038a28 g_142038a28 stored
 * constructor candidate of class_142038a28 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142038a28__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142038a28; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x5c_8, f0x60_32, f0x68_64, f0x80_32, f0x88_64 */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415acf60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415acf60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415acf60_32) == 136, "");

struct s_1415acf60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415acf60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415acf60_33) == 24, "");

struct s_1415acf60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415acf60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415acf60_34) == 512, "");

struct s_1415acf60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415acf60_35) == 92, "");

// 0x1415acf60 class_142038a28__ctor (258 bytes)
// likely: the result (heuristic)
struct class_142038a28 *class_142038a28__ctor(struct class_142038a28 *this, struct s_1416134c0_1 *a2)
{
    struct s_1415acf60_35 *v1;
    uint32_t v2, v3;
    uint8_t local_18[16];

    class_142027670__ctor((struct class_142027670 *)this, a2);
    this->vt = (void *)&g_142036b00;
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
    this->f0x40_64 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x5c_8 = this->f0x5c_8 & 0xc0;
    this->vt = (void *)&g_142038a28;
    this->f0x58_32 = 2;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v2 = this->f0x60_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 96);
        } else {
            sub_141650600((void *)this + 96);
        }
    }
    this->f0x60_32 = this->f0x60_32 & 0xffffffec;
    this->f0x60_32 = this->f0x60_32 | 0xc;
    *(uint64_u *)local_18 = 0;
    *(uint128_u *)((void *)this + 112) = *(uint128_u *)local_18;
    v3 = this->f0x80_32;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 128);
        } else {
            sub_141650600((void *)this + 128);
        }
    }
    this->f0x80_32 = this->f0x80_32 & 0xffffffec;
    this->f0x80_32 = this->f0x80_32 | 0xc;
    *(uint64_u *)local_18 = 0;
    *(uint128_u *)((void *)this + 144) = *(uint128_u *)local_18;
    return this;
}
