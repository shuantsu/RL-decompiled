/* class_141b90f40::vf4 @ 0x140442f90
 * name: class_141b90f40::vf4 (vtable); C name class_141b90f40__vf4
 * 197 bytes, 7 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140442fe8 sub_140441970
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3e40 g_1422c3e40 read 4
 * class: class_141b90f40 (slot 4, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 4 of 0x141b90f40 vtable_141b90f40 [code]
 *   slot 4 of 0x141c2a990 vtable_141c2a990 [code]
 * interface:
 *   signature: i32@rax class_141b90f40__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140442f90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140442f90_32 * */
    uint8_t _pad_0x18[1344];
    uint32_t f0x558_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140442f90_1) == 1372, "");

struct s_140442f90_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140442f90_2) == 24, "");

struct class_141b90f40; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x1c_32, f0x20_32, f0x24_32 */

struct s_140442f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140442f90_32) == 40, "");

// 0x140442f90 class_141b90f40__vf4 (197 bytes)
// likely: the result (heuristic)
int32_t class_141b90f40__vf4(struct class_141b90f40 *this, struct s_140442f90_1 *a2, struct s_140442f90_2 *a3)
{
    struct s_140442f90_32 *v1;
    uint128_t v2;
    uint8_t local_28[16];

    v1 = (struct s_140442f90_32 *)a2->f0x10_64;
    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)local_28 = v1->f0x20_64 & 0x1000000000000;
    v2 = *(uint128_u *)local_28;
    if (((uint64_t)v2 | (uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        a3->f0x0_32 = 0;
        a3->f0x4_32 = 0x447a0000;
        a3->f0x8_64 = 0x3f800000;
        a3->f0x10_64 = 0;
    } else {
        sub_140441970(this, a2, a3, (void *)a3 + 4);
        a3->f0x8_32 = this->f0x10_32;
        a3->f0xc_32 = this->f0x1c_32;
        a3->f0x10_32 = this->f0x20_32;
        a3->f0x14_32 = this->f0x24_32;
        if (*(uint32_u *)&g_1422c3e40 == 0) {
            if (a2->f0x558_32 != 0) {
                return 1;
            }
            a3->f0xc_64 = 0;
            a3->f0x14_32 = 0;
            return 1;
        }
    }
    return 1;
}
