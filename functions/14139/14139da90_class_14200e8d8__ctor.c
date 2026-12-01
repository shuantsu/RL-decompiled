/* class_14200e8d8::class_14200e8d8 @ 0x14139da90
 * name: class_14200e8d8::class_14200e8d8 (vtable); C name class_14200e8d8__ctor
 * 918 bytes, 10 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139db11 sub_14135f680
 *   0x14139db27 (indirect)
 *   0x14139db31 sub_14139d930
 *   0x14139db43 (indirect)
 *   0x14139db50 sub_14139de30
 *   0x14139dc3e (indirect)
 *   0x14139dc4b class_142009090::class_142009090
 *   0x14139dd76 (indirect)
 *   0x14139dd8c (indirect)
 *   0x14139dd9b class_14200e8d0::class_14200e8d0
 *   0x14139ddb4 sub_14135f700
 *   0x14139ddce (indirect)
 *   0x14139dddc class_142014dd8::class_142014dd8
 *   0x14139ddf0 sub_14135f700
 *   0x14139de05 sub_141440590
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c4f0 g_14200c4f0 stored
 *   0x14200e6d8 g_14200e6d8 stored
 *   0x14200e6e8 g_14200e6e8 stored
 *   0x14200e8d8 g_14200e8d8 stored
 *   0x14200e910 g_14200e910 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200e8d8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200e8d8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x68_64 */

struct class_14200e8d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0xcd8_32, f0xcdc_32, f0xce0_32, f0xce4_32, f0xce8_32, f0xcec_32, … (61 in all) */

struct s_14139da90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14139da90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139da90_32) == 24, "");

struct class_14200e8d0; /* likely: a class, its layout is in types.h */

struct class_142014dd8; /* likely: a class, its layout is in types.h */

// 0x14139da90 class_14200e8d8__ctor (918 bytes)
// likely: the result (heuristic)
struct class_14200e8d8 *class_14200e8d8__ctor(struct class_14200e8d8 *this, struct class_141dfaab0 *a2)
{
    uint64_t v1, v5;
    void *v2, *v3, *v4, *v6, *v7, *v8;
    struct class_14200e8d0 *v9;
    struct class_14200e8d0 *v10, *v11;
    struct class_142014dd8 *v12;
    struct class_142014dd8 *v13, *v14;

    v1 = a2->f0x68_64;
    this->vt = (void *)&g_14200c4f0;
    this->f0x8_64 = (uint64_t)&this->f0x8_64;
    this->f0x10_64 = (uint64_t)&this->f0x8_64;
    this->f0x18_64 = v1;
    this->f0x20_64 = (uint64_t)&g_141dfa7f0;
    this->f0x20_64 = (uint64_t)&g_14200e6d8;
    this->f0x28_32 = 1;
    this->f0x30_64 = (uint64_t)this;
    this->f0x48_64 = 0;
    this->f0x40_64 = 0;
    this->vt = (void *)&g_14200e8d8;
    this->f0x38_64 = (uint64_t)&g_14200e910;
    sub_14135f680(a2);
    this->f0x50_64 = (uint64_t)a2;
    v2 = *(ptr_u *)&g_14251f348;
    sub_14139d930((void *)this + 88, VCALL(v2, 15)(v2, this, v1) /* likely */);
    v3 = *(ptr_u *)&g_14251f348;
    sub_14139de30((void *)this + 2816, VCALL(v3, 15)(v3, this) /* likely */);
    this->f0xcd8_32 = 0x3727c5ac;
    this->f0xcdc_32 = 0x3f800000;
    this->f0xce0_32 = 0x3f800000;
    this->f0xce4_32 = 0x3a83126f;
    this->f0xce8_32 = 0x3f350481;
    this->f0xcec_32 = 0x3fb50481;
    this->f0xcf0_32 = 0x3f000000;
    this->f0xcf4_32 = 0x40000000;
    this->f0xcf8_32 = 0x3f7d70a4;
    this->f0xcfc_32 = 0x3f8147ae;
    this->f0xd00_32 = 0x3f7fbe77;
    this->f0xd04_32 = 0x3f8020c5;
    this->f0xd08_32 = 0x3f7eb852;
    this->f0xd0c_32 = 0x3f80a3d7;
    this->f0xd10_32 = 0x3f733333;
    this->f0xd14_32 = 0x38d1b717;
    this->f0xd18_32 = 0x3a83126f;
    this->f0xd1c_32 = 0x3d4ccccd;
    this->f0xd20_64 = (uint64_t)&g_141dfa7f0;
    this->f0xd28_32 = 1;
    this->f0xd20_64 = (uint64_t)&g_14200e6e8;
    this->f0xd30_64 = (uint64_t)a2;
    this->f0xd38_64 = 0;
    this->f0xd40_64 = 0;
    v4 = *(ptr_u *)&g_14251f348;
    class_142009090__ctor((struct class_142009090 *)((uint64_t)this + 3400), VCALL(v4, 15)(v4, this) /* likely */);
    this->f0xdd0_64 = 0;
    this->f0xdd8_64 = 0;
    this->f0xde0_32 = 1024;
    this->f0xde4_32 = 1024;
    this->f0xde8_32 = 1;
    this->f0xdec_32 = 48;
    this->f0xdf0_32 = 2;
    this->f0xdf4_32 = 256;
    this->f0xdf8_32 = 512;
    this->f0xdfc_32 = 0x3f800000;
    this->f0xe00_32 = 500;
    this->f0xe04_32 = 0x3e800000;
    this->f0xe08_32 = 0x3d3851ec;
    this->f0xe0c_32 = 0x3c23d70a;
    this->f0xe10_32 = 0x3f800000;
    this->f0xe14_16 = 1;
    this->f0xe16_8 = 1;
    this->f0xe18_64 = (uint64_t)&this->f0xe18_64;
    this->f0xe20_64 = (uint64_t)&this->f0xe18_64;
    this->f0xe28_64 = 0;
    v5 = (uint64_t)this == 0xfffffffffffff1a8 ? 0 : (uint64_t)&this->f0xe48_64;
    this->f0xe30_64 = 0;
    this->f0xe3c_32 = 1;
    this->f0xe38_32 = 1;
    this->f0xe48_64 = 0;
    this->f0xe40_64 = 0;
    this->f0xe50_32 = 0;
    this->f0xe58_64 = v5;
    this->f0xe60_64 = v5;
    this->f0x40_64 = a2->f0x18_64;
    this->f0x48_64 = (uint64_t)a2 + 16;
    *(ptr_u *)(a2->f0x18_64 + 16) = (void *)this + 56;
    a2->f0x18_64 = (uint64_t)&this->f0x38_64;
    v6 = *(ptr_u *)&g_14251f348;
    v7 = (void *)VCALL(v6, 15)(v6, this) /* likely */;
    v8 = *(ptr_u *)&g_14251f348;
    v9 = (struct class_14200e8d0 *)VCALL(v8, 10)(v8, 96, 0) /* likely */;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct class_14200e8d0 *)class_14200e8d0__ctor(v9, v7);
    }
    v11 = (struct class_14200e8d0 *)this->f0xdd0_64;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    this->f0xdd0_64 = (uint64_t)v10;
    v12 = (struct class_142014dd8 *)VCALL(v7, 10)(v7, 7320, 0) /* likely */;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct class_142014dd8 *)class_142014dd8__ctor(v12, v7);
    }
    v14 = (struct class_142014dd8 *)this->f0xdd8_64;
    if (v14 != NULL) {
        sub_14135f700(v14);
    }
    this->f0xdd8_64 = (uint64_t)v13;
    sub_141440590(v13, a2, (void *)this + 3360);
    return this;
}
