/* class_141bd6178::vf110 @ 0x140502f50
 * name: class_141bd6178::vf110 (vtable); C name class_141bd6178__vf110
 * 231 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140502f81 (indirect)
 *   0x140502fcc sub_1404f66c0
 *   0x140502fe5 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd6178 (slot 110, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 110 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 110 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 110 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 110 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i64@rax class_141bd6178__vf110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a8_8 */

struct s_140502f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502f50_32) == 76, "");

struct s_140502f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502f50_33) == 684, "");

// 0x140502f50 class_141bd6178__vf110 (231 bytes)
// likely: the result (heuristic)
uint64_t class_141bd6178__vf110(struct class_141bd6178 *this, uint64_t a2, void *a3, void *a4)
{
    struct s_140502f50_32 *v1;
    int32_t v2, v5, v8;
    void *v3, *v9;
    uint64_t v4, v7, v10, v11;
    int64_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x2a8_8 & 4) != 0) {
        return 0;
    }
    v1 = *(ptr_u *)((void *)this + ((int64_t)(int32_t)this->vt->vf112(this) /* likely */ << 3) + 688);
    v2 = v1->f0x48_32;
    if (v2 >= 1) {
        v3 = (void *)v1->f0x40_64;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        do {
            if (*(uint64_u *)(v3 + v4) != a2) goto continue_140502fac;
            v7 = ((int64_t)v5 << 5) + v1->f0x40_64;
            v8 = *(uint32_u *)(v7 + 28);
            if (v8 < 0) break;
            *(uint32_u *)a3 = v8;
            *(uint128_u *)a4 = *(uint128_u *)(v7 + 12);
            return 1;
        continue_140502fac:
            v6 = v6 + 1;
            v4 = v4 + 32;
            v5 = v5 + 1;
        } while (v6 < v2);
    }
    if (this->f0x280_64 != 0) {
        sub_1404f66c0(&shadow_0, this);
        v9 = (void *)this->f0x280_64;
        v10 = VCALL(v9, 110)(v9, a2, a3, a4) /* likely */;
        v11 = shadow_0 + 680;
        *(uint32_u *)v11 = *(uint32_u *)v11 & 0xfffffffb;
        return v10;
    }
    return 0;
}
