/* class_141bd6178::vf107 @ 0x140502c20
 * name: class_141bd6178::vf107 (vtable); C name class_141bd6178__vf107
 * 327 bytes, 11 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140502c56 (indirect)
 *   0x140502c76 (indirect)
 *   0x140502ca4 (indirect)
 *   0x140502ccc sub_1404f66c0
 *   0x140502ce5 (indirect)
 *   0x140502d01 (indirect)
 *   0x140502d1c (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd6178 (slot 107, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 107 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 107 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 107 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 107 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i64@rax class_141bd6178__vf107(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a8_8 */

struct s_140502c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502c20_32) == 28, "");

struct s_140502c20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502c20_33) == 24, "");

struct s_140502c20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502c20_34) == 28, "");

struct s_140502c20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502c20_35) == 684, "");

struct s_140502c20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502c20_36) == 24, "");

struct s_140502c20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140502c20_37) == 24, "");

// 0x140502c20 class_141bd6178__vf107 (327 bytes)
// likely: the result (heuristic)
uint64_t class_141bd6178__vf107(struct class_141bd6178 *this, uint64_t a2, void *a3, void *a4)
{
    bool v1;
    uint64_t v2, v4, v5, v6, v7, v8, v13, v14;
    int32_t v3, v11;
    void *v9, *v10, *v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x2a8_8 & 4) != 0) {
        return 0;
    }
    v1 = *(int32_u *)(*(uint64_u *)((void *)this + ((int64_t)(int32_t)this->vt->vf112(this) /* likely */ << 3) + 688) + 24) < 1;
    if (!v1) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = this->vt->vf112(this) /* likely */;
            v5 = (uint64_t)this->vt->vf112;
            v6 = *(uint64_u *)(*(uint64_u *)((void *)this + ((int64_t)(int32_t)v4 << 3) + 688) + 16) + v2;
            if (*(uint64_u *)v6 != a2) goto continue_140502c9e;
            v7 = (int64_t)v3 << 5;
            v8 = *(uint64_u *)(*(uint64_u *)((void *)this + ((int64_t)(int32_t)((fn_t)v5)(this) /* likely */ << 3) + 688) + 16) + 8;
            v9 = *(ptr_u *)(*(uint64_u *)((void *)this + ((int64_t)(int32_t)this->vt->vf112(this) /* likely */ << 3) + 688) + 16);
            v10 = (void *)(v8 + v7);
            if (v10 == NULL) break;
            *(uint32_u *)a3 = *(uint32_u *)v10;
            *(uint128_u *)a4 = *(uint128_u *)(v9 + v7 + 16);
            return 1;
        continue_140502c9e:
            v11 = v3 + 1;
            if (v11 < *(int32_u *)(*(uint64_u *)((void *)this + ((int64_t)(int32_t)((fn_t)v5)(this) /* likely */ << 3) + 688) + 24)) {
                v2 = v2 + 32;
                v3 = v11;
            } else {
                break;
            }
        }
    }
    if (this->f0x280_64 != 0) {
        sub_1404f66c0(&shadow_0, this);
        v12 = (void *)this->f0x280_64;
        v13 = VCALL(v12, 107)(v12, a2, a3, a4) /* likely */;
        v14 = shadow_0 + 680;
        *(uint32_u *)v14 = *(uint32_u *)v14 & 0xfffffffb;
        return v13;
    }
    return 0;
}
