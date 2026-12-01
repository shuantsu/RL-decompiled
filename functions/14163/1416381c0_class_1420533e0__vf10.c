/* class_1420533e0::vf10 @ 0x1416381c0
 * name: class_1420533e0::vf10 (vtable); C name class_1420533e0__vf10
 * 89 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416381f8 sub_141637ff0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420533e0 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_64 */

struct s_1416381c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416381c0_32) == 56, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1416381c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1416381c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416381c0_33) == 40, "");

struct s_1416381c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[20];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint32_t f0xe0_32;
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416381c0_34) == 229, "");

// 0x1416381c0 class_1420533e0__vf10 (89 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf10(struct class_1420533e0 *this)
{
    struct s_14135f680_0 *v1;
    struct s_1416381c0_34 *v2;

    v1 = *(ptr_u *)(this->f0x10_64 + 48);
    v2 = *(ptr_u *)(this->f0x40_64 + 32);
    if (v2->f0xe4_8 == 0) {
        sub_141637ff0(v2, v1, 2);
        v2->f0xac_32 = v2->f0xc8_32;
        v2->f0xb0_32 = 0;
        return;
    }
    v2->f0xe0_32 = 10;
    return;
}
