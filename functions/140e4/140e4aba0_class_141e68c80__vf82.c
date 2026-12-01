/* class_141e68c80::vf82 @ 0x140e4aba0
 * name: class_141e68c80::vf82 (vtable); C name class_141e68c80__vf82
 * 402 bytes, 31 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4ac6a (indirect)
 * structure: 18 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fd300 g_1424fd300 read 8
 *   0x1424fd308 g_1424fd308 read 8
 *   0x1424fd310 g_1424fd310 read 8
 *   0x1424fd318 g_1424fd318 read 8
 * class: class_141e68c80 (slot 82, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 82 of 0x141e68c80 vtable_141e68c80 [code]
 *   slot 82 of 0x141ebdab0 vtable_141ebdab0 [code]
 * interface:
 *   signature: void class_141e68c80__vf82(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e68c80; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32 */

struct s_140e4aba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140e4aba0_33 * */
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[23];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4aba0_32) == 204, "");

struct s_140e4aba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4aba0_33) == 204, "");

struct s_140e4aba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4aba0_34) == 300, "");

struct s_140e4aba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4aba0_35) == 176, "");

struct s_140e4aba0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4aba0_36) == 180, "");

struct s_140e4aba0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4aba0_37) == 184, "");

struct s_140e4aba0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4aba0_38) == 188, "");

// 0x140e4aba0 class_141e68c80__vf82 (402 bytes)
// likely: that there is no result (heuristic)
void class_141e68c80__vf82(struct class_141e68c80 *this, uint32_t a2, uint64_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v7;
    void *v2, *v3, *v6, *v10, *v11;
    struct s_140e4aba0_32 *v4, *v13;
    struct s_140e4aba0_33 *v5, *v14;
    struct s_140e4aba0_34 *v8;
    int32_t v9, v12, v15;

    v1 = a5;
    if (as_f32((uint32_t)(a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.5f) {
        v2 = (void *)this->f0x130_64;
        v3 = v2 + ((int64_t)(int32_t)this->f0x138_32 << 3);
        while (v2 != v3) {
            v4 = *(ptr_u *)v2;
            if (v4 == NULL) goto continue_140e4ac10;
            v5 = (struct s_140e4aba0_33 *)v4->f0xa0_64;
            if (v5 == NULL) goto continue_140e4ac10;
            if (v5->f0xc8_32 != a2) goto continue_140e4ac10;
            if ((v4->f0xa8_8 & 8) != 0) {
                if ((int32_t)v4->f0xc8_32 < 1) goto L_b15;
                v6 = (void *)v4->f0xc0_64;
                v7 = 0;
                for (;;) {
                    v8 = *(ptr_u *)v6;
                    if (v8 != NULL && (v8->f0x128_32 & 0x10000) != 0) break;
                    v9 = v7 + 1;
                    if (v9 >= (int32_t)v4->f0xc8_32) goto L_b15;
                    v6 = v6 + 8;
                    v7 = v9;
                }
            }
            this->vt->vf81_DumpTempAllocsToFile(this, a2, a3, v1) /* likely */;
            goto L_b15;
        continue_140e4ac10:
            v2 = v2 + 8;
        }
    }
L_b15:
    if ((int32_t)this->f0x138_32 < 1) {
        return;
    }
    v10 = (void *)this->f0x130_64;
    v11 = v10;
    v12 = 0;
    do {
        v13 = *(ptr_u *)v11;
        if (v13 == NULL) goto continue_140e4aca2;
        v14 = (struct s_140e4aba0_33 *)v13->f0xa0_64;
        if (v14 == NULL || v14->f0xc8_32 != a2) goto continue_140e4aca2;
        if (a3 == *(uint64_u *)&g_1424fd300) {
            *(uint32_u *)(*(uint64_u *)(v10 + ((int64_t)v12 << 3)) + 172) = a4;
            return;
        }
        if (a3 == *(uint64_u *)&g_1424fd308) {
            *(uint32_u *)(*(uint64_u *)(v10 + ((int64_t)v12 << 3)) + 176) = a4;
            return;
        }
        if (a3 == *(uint64_u *)&g_1424fd310) {
            *(uint32_u *)(*(uint64_u *)(v10 + ((int64_t)v12 << 3)) + 180) = a4;
            return;
        }
        if (a3 != *(uint64_u *)&g_1424fd318) {
            return;
        }
        *(uint32_u *)(*(uint64_u *)(v10 + ((int64_t)v12 << 3)) + 184) = a4;
        return;
    continue_140e4aca2:
        v15 = v12 + 1;
        v11 = v11 + 8;
        v12 = v15;
    } while (v12 < (int32_t)this->f0x138_32);
    return;
}
