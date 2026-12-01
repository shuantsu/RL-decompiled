/* class_141b83d68::class_141b83d68 @ 0x140411730
 * name: class_141b83d68::class_141b83d68 (vtable); C name class_141b83d68__ctor
 * 361 bytes, 6 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be1f0, unwind sub_1419be200
 * calls:
 *   0x1404117e2 sub_14038f5c0
 *   0x140411807 sub_140576860
 *   0x14041182c sub_140575430
 *   0x140411848 sub_1403a6150
 *   0x14041186a sub_14032f580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83d68 g_141b83d68 stored
 *   0x1424f3544 g_1424f3544 read|write 4
 * constructor candidate of class_141b83d68 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b83d68__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b83d68; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x68_64, f0x70_64, f0x78_64, f0x88_64, f0x90_32, … (23 in all) */

struct s_140411730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_233 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411730_32) == 24, "");

struct s_14032f580_0; /* likely: accessed elsewhere (types.h) */

struct s_140411730_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411730_33) == 8, "");

// 0x140411730 class_141b83d68__ctor (361 bytes)
// likely: the result (heuristic)
struct class_141b83d68 *class_141b83d68__ctor(struct class_141b83d68 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    struct s_140411730_32 *v1, *v3;
    uint64_t v2;
    struct s_14032f580_0 *v4;
    uint32_t v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141b83d68;
    this->f0x10_64 = a2;
    this->f0x18_64 = a3;
    this->f0x20_64 = a4;
    this->f0x28_32 = a5;
    this->f0x2c_32 = a6;
    this->f0x30_32 = a7;
    this->f0x38_64 = a8;
    this->f0x40_64 = a9;
    a8 = (uint64_t)&this->f0x48_64;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    a8 = (uint64_t)&this->f0x98_64;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    v1 = (struct s_140411730_32 *)sub_14038f5c0(24) /* likely */;
    a8 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x0_64 = (uint64_t)this;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
    }
    v2 = sub_140576860();
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v3->f0x10_64 = (uint64_t)&v1->f0x8_64;
    }
    v1->f0x8_64 = *(uint64_u *)v2;
    v1->f0x10_64 = v2;
    *(ptr_u *)v2 = v1;
    v4 = (struct s_14032f580_0 *)sub_140575430();
    local_28 = *(uint64_u *)sub_1403a6150(&a8, a2, 1);
    local_20 = (uint64_t)this;
    sub_14032f580(v4, &a5, &local_28, 0);
    v5 = *(uint32_u *)&g_1424f3544;
    *(uint32_u *)&g_1424f3544 = v5 + 1;
    this->f0x8_32 = v5;
    return this;
}
