/* class_142098900::class_142098900 @ 0x141899da0
 * name: class_142098900::class_142098900 (vtable); C name class_142098900__ctor
 * 572 bytes, 17 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffe60
 * calls:
 *   0x141899dc3 class_142093a48::class_142093a48
 *   0x141899ed1 sub_1417ead80
 *   0x141899f8a sub_141893b60
 *   0x141899fba (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142098900 g_142098900 stored
 * constructor candidate of class_142098900 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142098900__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098900; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x80_64, f0x160_64, f0x168_64, f0x170_32, f0x174_32, f0x178_32, f0x17c_32, f0x17c_64, f0x180_32, f0x184_32, f0x188_32, f0x18c_64, f0x194_64, f0x19c_64, f0x1a8_64, … (17 in all) */

struct s_141870f70_1; /* likely: accessed elsewhere (types.h) */

struct s_141899da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141899da0_32) == 312, "");

struct s_141899da0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141899da0_33) == 12, "");

// 0x141899da0 class_142098900__ctor (572 bytes)
// likely: the result (heuristic)
struct class_142098900 *class_142098900__ctor(struct class_142098900 *this, struct s_141870f70_1 *a2)
{
    struct s_141899da0_32 *v1, *v2, *v7, *v8;
    float v3, v4, v5;
    struct s_141899da0_33 *v6;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint8_t local_30[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    local_48 = 0xfffffffffffffffe;
    class_142093a48__ctor((struct class_142093a48 *)this, a2);
    this->vt = (void *)&g_142098900;
    this->f0x18c_64 = 0;
    this->f0x194_64 = 0;
    this->f0x19c_64 = 0;
    this->f0x78_32 = 6;
    this->f0x80_64 = (uint64_t)&this->f0x18c_64;
    v1 = (struct s_141899da0_32 *)this->f0x160_64;
    if (this->f0x168_64 != 0) {
        this->f0x1a8_64 = (uint64_t)v1;
        v1 = (struct s_141899da0_32 *)this->f0x168_64;
    } else {
        this->f0x1a8_64 = 0;
    }
    this->f0x1b0_64 = (uint64_t)v1;
    v2 = (struct s_141899da0_32 *)this->f0x1a8_64;
    if (v2 != NULL) {
        if (v1 != NULL) {
            v3 = v1->f0x11c_f32 - v2->f0x11c_f32;
            v4 = v1->f0x120_f32 - v2->f0x120_f32;
            v5 = v1->f0x124_f32 - v2->f0x124_f32;
        } else {
            v3 = as_f32(v2->f0x11c_32 ^ 0x80000000);
            v4 = as_f32(v2->f0x120_32 ^ 0x80000000);
            v5 = as_f32((uint32_t)((uint128_t)v2->f0x124_32 ^ 0x80000000));
        }
    } else {
        v3 = v1->f0x11c_f32;
        v4 = v1->f0x120_f32;
        v5 = v1->f0x124_f32;
    }
    local_40 = as_u32(v3);
    local_3c = as_u32(v4);
    local_38 = as_u32(v5);
    if (v2 == NULL) {
        this->f0x170_f32 = v3;
        this->f0x174_f32 = v4;
        this->f0x178_32 = as_u32(v5);
    } else {
        v6 = (struct s_141899da0_33 *)sub_1417ead80((void *)v2 + 296, local_30, &local_40);
        this->f0x170_32 = v6->f0x0_32;
        this->f0x174_32 = v6->f0x4_32;
        this->f0x178_32 = v6->f0x8_32;
    }
    v7 = (struct s_141899da0_32 *)this->f0x1a8_64;
    if (v7 == NULL) {
        this->f0x17c_64 = 0;
        this->f0x184_32 = 0;
        this->f0x188_32 = 0x3f800000;
    } else {
        this->f0x17c_32 = v7->f0x128_32;
        this->f0x180_32 = v7->f0x12c_32;
        this->f0x184_32 = v7->f0x130_32;
        this->f0x188_32 = v7->f0x134_32;
    }
    this->f0x17c_32 = this->f0x17c_32 ^ 0x80000000;
    this->f0x180_32 = this->f0x180_32 ^ 0x80000000;
    this->f0x184_32 = this->f0x184_32 ^ 0x80000000;
    v8 = (struct s_141899da0_32 *)this->f0x1b0_64;
    if (v8 != NULL) {
        sub_141893b60((void *)this + 380, (void *)v8 + 296);
    }
    this->f0x17c_32 = this->f0x17c_32 ^ 0x80000000;
    this->f0x180_32 = (uint128_t)this->f0x180_32 ^ 0x80000000;
    this->f0x184_32 = (uint128_t)this->f0x184_32 ^ 0x80000000;
    this->vt->vf119(this) /* likely */;
    return this;
}
