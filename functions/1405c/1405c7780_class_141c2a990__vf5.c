/* class_141c2a990::vf5 @ 0x1405c7780
 * name: class_141c2a990::vf5 (vtable); C name class_141c2a990__vf5
 * 111 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c77b9 sub_14094d1d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c2a990 (slot 5, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 5 of 0x141c2a990 vtable_141c2a990 [code]
 * interface:
 *   signature: i32@rax class_141c2a990__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2a990; /* likely: a class, its layout is in types.h; fields used here: f0xcc_64, f0x138_32 */

struct s_1405c7780_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7780_1) == 24, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c7780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7780_32) == 1004, "");

// 0x1405c7780 class_141c2a990__vf5 (111 bytes)
// likely: the result (heuristic)
int32_t class_141c2a990__vf5(struct class_141c2a990 *this, struct s_1405c7780_1 *a2)
{
    if (this->f0x138_32 == 0) {
        return this->f0x138_32;
    }
    *(uint128_u *)a2 = *(uint128_u *)((void *)this + 188);
    a2->f0x10_64 = this->f0xcc_64;
    a2->f0x14_32 = (*(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000) >> 9) & 1;
    return this->f0x138_32;
}
