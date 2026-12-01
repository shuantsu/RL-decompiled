/* class_141d5e630::vf140 @ 0x140b79e30
 * name: class_141d5e630::vf140 (vtable); C name class_141d5e630__vf140
 * 93 bytes, 10 blocks, 25 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140b8e4c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d5e630 (slot 140, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 140 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: i32@rax class_141d5e630__vf140(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x278_64 */

struct s_140b79e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint32_t f0x2d0_32;
    uint32_t f0x2d4_32;
    uint8_t _pad_0x2d8[88];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79e30_32) == 824, "");

struct s_140b79e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_140b8e4c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79e30_33) == 176, "");

struct s_140b8e4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b79e30 class_141d5e630__vf140 (93 bytes)
// likely: the result (heuristic)
int32_t class_141d5e630__vf140(struct class_141d5e630 *this, uint32_t a2)
{
    struct s_140b79e30_32 *v1;
    struct s_140b79e30_33 *v2;
    struct s_140b8e4c0_0 *v3;

    v1 = (struct s_140b79e30_32 *)this->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        return v1->f0x334_32 * v1->f0x330_32;
    }
    if (a2 == 1) {
        v2 = (struct s_140b79e30_33 *)this->f0x278_64;
        if (v2 != NULL) {
            v3 = (struct s_140b8e4c0_0 *)v2->f0xa8_64;
            if (v3 != NULL) {
                return sub_140b8e4c0(v3);
            }
        }
        return 0;
    }
    if (a2 == 2) {
        return v1->f0x2d4_32 * v1->f0x2d0_32;
    }
    return 0;
}
