/* class_141bad7a0::vf6 @ 0x14093c8f0
 * name: class_141bad7a0::vf6 (vtable); C name class_141bad7a0__vf6
 * 75 bytes, 6 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141bad7a0 (slot 6, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 6 of 0x141bad7a0 vtable_141bad7a0 [code]
 *   slot 6 of 0x141c7a6d0 vtable_141c7a6d0 [code]
 * interface:
 *   signature: i32@rax class_141bad7a0__vf6(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bad7a0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xc0_64 */

struct s_14093c8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c8f0_32) == 104, "");

struct s_14093c8f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c8f0_33) == 420, "");

// 0x14093c8f0 class_141bad7a0__vf6 (75 bytes)
// likely: the result (heuristic)
int32_t class_141bad7a0__vf6(struct class_141bad7a0 *this)
{
    struct s_14093c8f0_33 *v1;
    int32_t v2;
    void *v3;
    int64_t v4;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0xc0_64 + 96) + ((int64_t)(int32_t)this->f0xb8_32 << 3));
    v2 = v1->f0x1a0_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)(v1->f0x198_64 + 32);
    v4 = 0;
    while (*(uint32_u *)v3 != 0) {
        v4 = v4 + 1;
        if (v4 >= v2) {
            return 0;
        }
        v3 = v3 + 80;
    }
    return 1;
}
