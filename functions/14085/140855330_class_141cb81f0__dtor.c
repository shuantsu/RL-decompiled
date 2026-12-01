/* class_141cb81f0::~class_141cb81f0 @ 0x140855330
 * name: class_141cb81f0::~class_141cb81f0 (vtable); C name class_141cb81f0__dtor
 * 237 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408553ba sub_140a17c80
 *   0x1408553de (indirect)
 *   0x1408553fe sub_140438d50
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b8bdc0 g_141b8bdc0 addr|stored
 *   0x141cb81f0 g_141cb81f0 stored
 * destructor of class_141cb81f0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: i64@rax class_141cb81f0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rsi, r8, r9, r12, r14, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb81f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x250_64, f0x258_32, f0x258_64 */

struct s_140855330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140855330_33 * */
    uint8_t _pad_0x18[96];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140855330_32) == 128, "");

struct s_140855330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140855330_33) == 44, "");

// 0x140855330 class_141cb81f0__dtor (237 bytes)
// likely: the result (heuristic)
uint64_t class_141cb81f0__dtor(struct class_141cb81f0 *this)
{
    struct s_140855330_32 *v1;
    uint128_t v2;
    uint64_t v3;
    int32_t v4, v6;
    void *v5;
    uint8_t local_18[16];

    this->vt = (void *)&g_141cb81f0;
    v1 = (struct s_140855330_32 *)this->f0x10_64;
    if (v1 != NULL) {
        *(uint64_u *)local_18 = 0;
        *(uint64_u *)&local_18[8] = *(uint32_u *)(v1->f0x10_64 + 40) & 0x20000000;
        v2 = *(uint128_u *)local_18;
        sub_140a17c80((void *)this + 96, (void *)v1 + 704, f32_to_i32_trunc(v1->f0x78_f32), f32_to_i32_trunc(v1->f0x7c_f32), (uint64_t)(v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0, 0x3f800000);
    }
    if ((int32_t)this->f0x258_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + this->f0x250_64);
            VCALL(v5, 1)(v5) /* likely */;
            v6 = v4 + 1;
            v3 = v3 + 8;
            v4 = v6;
        } while (v4 < (int32_t)this->f0x258_32);
    }
    this->f0x258_64 = 0;
    sub_140438d50((void *)this + 96);
    this->vt = (void *)&g_141b8bdc0;
    return (uint64_t)&g_141b8bdc0;
}
