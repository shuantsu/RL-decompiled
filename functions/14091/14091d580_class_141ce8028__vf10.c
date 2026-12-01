/* class_141ce8028::vf10 @ 0x14091d580
 * name: class_141ce8028::vf10 (vtable); C name class_141ce8028__vf10
 * 210 bytes, 15 blocks, 54 instructions; found by Pointer (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ce8028 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141ce8028 vtable_141ce8028 [code]
 * interface:
 *   signature: i64@rax class_141ce8028__vf10(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8028; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x78_32, f0x88_64, f0x98_64 */

struct s_14091d580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091d580_32) == 68, "");

// 0x14091d580 class_141ce8028__vf10 (210 bytes)
// likely: the result (heuristic)
uint64_t class_141ce8028__vf10(struct class_141ce8028 *this, int32_t a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8;
    void *v7;

    v1 = a2;
    v2 = v1 * 352 + this->f0x88_64;
    v3 = (v1 << 5) + this->f0x8_64;
    if (*(int32_u *)(this->f0x98_64 + 64) >= 1) {
        if (*(uint32_u *)(v3 + 24) != 0) {
            if (a3 >= 0 && a3 < *(int32_u *)(v2 + 296)) {
                v4 = *(uint64_u *)(*(uint64_u *)(v2 + 288) + ((int64_t)a3 << 3));
                return v4 == 0 ? 0 : v4 + 1056;
            }
        }
        v5 = *(uint64_u *)(*(uint64_u *)(v2 + 192) + ((int64_t)a3 << 3));
        return v5 == 0 ? 0 : v5 + 1056;
    }
    if (this->f0x78_32 != 0) {
        v6 = *(uint64_u *)(v2 + 344);
        if (v6 != 0) {
            return v6 + 800;
        }
    }
    if (*(uint32_u *)(v3 + 24) != 0) {
        if (a3 >= 0 && a3 < *(int32_u *)(v2 + 264)) {
            v7 = *(ptr_u *)(v2 + 256);
            v8 = *(uint64_u *)(v7 + ((int64_t)a3 << 3));
            return v8 == 0 ? 0 : v8 + 848;
        }
    }
    v7 = *(ptr_u *)(v2 + 160);
    v8 = *(uint64_u *)(v7 + ((int64_t)a3 << 3));
    return v8 == 0 ? 0 : v8 + 848;
}
