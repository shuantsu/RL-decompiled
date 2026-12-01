/* class_141d2da78::~class_141d2da78 @ 0x140a89380
 * name: class_141d2da78::~class_141d2da78 (vtable); C name class_141d2da78__dtor
 * 237 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8940a sub_140a17c80
 *   0x140a8942e (indirect)
 *   0x140a8944e sub_140438d50
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b8bdc0 g_141b8bdc0 addr|stored
 *   0x141d2da78 g_141d2da78 stored
 * destructor of class_141d2da78 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d2da78__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rsi, r8, r9, r12, r14, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2da78; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x230_64, f0x238_32, f0x238_64 */

struct s_140a89380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a89380_33 * */
    uint8_t _pad_0x18[96];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a89380_32) == 128, "");

struct s_140a89380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a89380_33) == 44, "");

// 0x140a89380 class_141d2da78__dtor (237 bytes)
// likely: that there is no result (heuristic)
void class_141d2da78__dtor(struct class_141d2da78 *this)
{
    struct s_140a89380_32 *v1;
    uint128_t v2;
    uint64_t v3;
    int32_t v4, v6;
    void *v5;
    uint8_t local_18[16];

    this->vt = (void *)&g_141d2da78;
    v1 = (struct s_140a89380_32 *)this->f0x10_64;
    if (v1 != NULL) {
        *(uint64_u *)local_18 = 0;
        *(uint64_u *)&local_18[8] = *(uint32_u *)(v1->f0x10_64 + 40) & 0x20000000;
        v2 = *(uint128_u *)local_18;
        sub_140a17c80((void *)this + 64, (void *)v1 + 704, f32_to_i32_trunc(v1->f0x78_f32), f32_to_i32_trunc(v1->f0x7c_f32), (uint64_t)(v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0, 0x3f800000);
    }
    if ((int32_t)this->f0x238_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + this->f0x230_64);
            VCALL(v5, 1)(v5) /* likely */;
            v6 = v4 + 1;
            v3 = v3 + 8;
            v4 = v6;
        } while (v4 < (int32_t)this->f0x238_32);
    }
    this->f0x238_64 = 0;
    sub_140438d50((void *)this + 64);
    this->vt = (void *)&g_141b8bdc0;
    return;
}
