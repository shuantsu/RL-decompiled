/* sub_14186ab30 @ 0x14186ab30
 * 380 bytes, 15 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186ab92 sub_1417bdbe0
 *   0x14186abb7 sub_1409618e0
 *   0x14186abe6 sub_14186d850
 *   0x14186ac63 (indirect)
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142092a10 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14186ab30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x158_32, f0x15c_32, f0x160_32, f0x1bc_32, f0x24c_32, f0x250_32, f0x254_32 */

struct s_14186ab30_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ab30_32) == 12, "");

struct s_1409618e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14186ab30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ab30_33) == 16, "");

// 0x14186ab30 sub_14186ab30 (380 bytes)
// likely: that there is no result (heuristic)
void sub_14186ab30(struct class_142092a10 *this)
{
    uint128_t v1, v11;
    float v2, v3, v4, v6, v7, v8;
    struct s_14186ab30_32 *v5;
    struct s_1409618e0_1 *v9;
    void *v10, *v12, *v13, *v14;
    struct s_14186ab30_33 *v15, *v17;
    uint64_t v16;
    uint8_t local_78[12];
    uint8_t local_6c[16];
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint128_t local_50;

    v1 = *(uint128_u *)((void *)this + 600);
    v2 = this->f0x254_f32;
    v3 = this->f0x250_f32;
    v4 = this->f0x24c_f32;
    local_5c = as_u32(v4);
    local_58 = as_u32(v3);
    local_54 = as_u32(v2);
    local_50 = v1;
    v5 = (struct s_14186ab30_32 *)sub_1417bdbe0(&local_50, local_78, (void *)this + 372);
    v6 = v4 + v5->f0x0_f32;
    v7 = v3 + v5->f0x4_f32;
    v8 = v2 + v5->f0x8_f32;
    v9 = (struct s_1409618e0_1 *)sub_1409618e0(&local_50, local_6c, (void *)this + 384);
    v10 = (void *)this + 356;
    v11 = *(uint128_u *)v9;
    this->f0x158_f32 = v6;
    this->f0x15c_f32 = v7;
    this->f0x160_f32 = v8;
    *(uint128_u *)v10 = v11;
    sub_14186d850(this, v10, (void *)this + 344);
    this->f0x1bc_32 = this->f0x1bc_32 | 0x1000;
    v12 = (void *)this->f0x60_64;
    v13 = (void *)this->f0x68_64;
    if (v12 == v13) {
        return;
    }
    v14 = v12;
    for (;;) {
        v15 = *(ptr_u *)v12;
        v12 = v14 + 8;
        if (v15->f0xc_32 == 0) break;
        if (v12 == v13) {
            return;
        }
        v14 = v12;
    }
    v16 = v15 == NULL ? 0 : (uint64_t)v15 - 8;
    if (v16 == 0) {
        return;
    }
    do {
        VCALL(v16, 124)(v16) /* likely */;
        if (v12 == v13) break;
        for (;;) {
            v17 = *(ptr_u *)v12;
            v12 = v12 + 8;
            if (v17->f0xc_32 == 0) break;
            if (v12 == v13) {
                return;
            }
        }
        v16 = v17 == NULL ? 0 : (uint64_t)v17 - 8;
    } while (v16 != 0);
    return;
}
