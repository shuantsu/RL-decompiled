/* class_141e620f0::vf211 @ 0x140e1bb20
 * name: class_141e620f0::vf211 (vtable); C name class_141e620f0__vf211
 * 277 bytes, 3 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1bb52 class_141c4cc18::vf211
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7920 g_1423e7920 read 8
 *   0x1423e7928 g_1423e7928 read 4
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141e620f0 (slot 211, overrides class_141c4cc18::vf211) [likely]
 * vtable slots:
 *   slot 211 of 0x141e620f0 vtable_141e620f0 [code]
 * interface:
 *   signature: void class_141e620f0__vf211(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read rdx, r9, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e1bb20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1bb20_2) == 28, "");

struct class_141e620f0; /* likely: a class, its layout is in types.h; fields used here: f0x658_32, f0x658_64, f0x65c_32, f0x660_32, f0x664_32, f0x664_64, f0x668_32, f0x66c_32, f0x670_32, f0x6a8_8 */

// 0x140e1bb20 class_141e620f0__vf211 (277 bytes)
// likely: that there is no result (heuristic)
void class_141e620f0__vf211(struct class_141e620f0 *this, uint128_t a2, struct s_140e1bb20_2 *a3)
{
    uint128_t v1, v8;
    uint32_t v2, v9;
    float v3, v4, v5, v6;
    uint64_t v7;
    uint8_t local_28[16];
    uint8_t local_18[8];
    uint32_t local_10;

    v1 = *(uint128_u *)a3;
    v2 = a3->f0x18_32;
    *(uint64_u *)local_18 = a3->f0x10_64;
    *(uint128_u *)local_28 = v1;
    local_10 = v2;
    class_141c4cc18__vf211((struct class_141c4cc18 *)this, a2, local_28);
    if ((this->f0x6a8_8 & 1) == 0) {
        v3 = *(float_u *)local_28 + this->f0x658_f32;
        v4 = *(float_u *)&local_28[4];
        *(uint32_u *)&local_28[12] = *(uint32_u *)&local_28[12] + this->f0x664_32;
        *(uint32_u *)local_18 = *(uint32_u *)local_18 + this->f0x668_32;
        v5 = v4 + this->f0x65c_f32;
        *(uint32_u *)&local_18[4] = *(uint32_u *)&local_18[4] + this->f0x66c_32;
        *(float_u *)local_28 = v3;
        v6 = *(float_u *)&local_28[8] + this->f0x660_f32;
        *(float_u *)&local_28[4] = v5;
        *(float_u *)&local_28[8] = v6;
        local_10 = as_u32(as_f32(local_10) + this->f0x670_f32);
    }
    v7 = *(uint64_u *)local_18;
    this->f0x658_64 = *(uint64_u *)&g_1423e7980;
    this->f0x660_32 = *(uint32_u *)&g_1423e7988;
    this->f0x664_64 = *(uint64_u *)&g_1423e7920;
    v8 = *(uint128_u *)local_28;
    this->f0x66c_32 = *(uint32_u *)&g_1423e7928;
    v9 = local_10;
    this->f0x670_32 = 0;
    *(uint128_u *)a3 = v8;
    a3->f0x10_64 = v7;
    a3->f0x18_32 = v9;
    return;
}
