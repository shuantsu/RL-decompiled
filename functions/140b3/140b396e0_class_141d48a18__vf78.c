/* class_141d48a18::vf78 @ 0x140b396e0
 * name: class_141d48a18::vf78 (vtable); C name class_141d48a18__vf78
 * 438 bytes, 23 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b39788 (indirect)
 *   0x140b397c8 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141d48a18 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d48a18 vtable_141d48a18 [code]
 * interface:
 *   signature: void class_141d48a18__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d48a18; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0xd0_8, f0xd4_32 */

struct s_140b396e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b396e0_32 * */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b396e0_1) == 296, "");

struct s_140b396e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b396e0_32) == 652, "");

struct s_140b396e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140b396e0_34 * */
    uint8_t _pad_0x10[276];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b396e0_33) == 296, "");

struct s_140b396e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b396e0_34) == 104, "");

struct s_140b396e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b396e0_35) == 60, "");

// 0x140b396e0 class_141d48a18__vf78 (438 bytes)
// likely: that there is no result (heuristic)
void class_141d48a18__vf78(struct class_141d48a18 *this, struct s_140b396e0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v8;
    struct s_140b396e0_32 *v2;
    void *v3, *v14;
    struct s_140b396e0_33 *v5;
    uint32_t v9, v11, v15;
    uint8_t v10;
    struct s_140b396e0_35 *v12;
    int32_t v13, v17, v18;
    float v16;

    v1 = this->f0x70_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140b396e0_32 *)a2->f0x10_64;
    if ((int32_t)v2->f0x288_32 < 1) {
        return;
    }
    v3 = (void *)v2->f0x280_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_b5;
        if (*(uint64_u *)(v5->f0x8_64 + 96) != v1) goto continue_b5;
        v6 = (uint32_t)a3;
        v7 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
        v8 = VCALL(v5, 39)(v5, this->f0xd4_32, a3, v4) /* likely */;
        if (v8 != 0) {
            v9 = this->f0xd4_32;
            this->f0xd4_32 = v9 + 1;
            *(uint32_u *)(v7 + v6) = v9;
        } else {
            v10 = this->f0xd0_8;
            if (v10 != 0) {
                if (v10 != 1) {
                    *(uint32_u *)(v7 + v6 + 4) = v8;
                    return;
                }
                if ((int32_t)v5->f0x124_32 < 1) {
                    *(uint32_u *)(v7 + v6 + 4) = v8;
                    return;
                }
                v11 = 0;
                for (;;) {
                    v12 = (struct s_140b396e0_35 *)VCALL(v5, 39)(v5, v11) /* likely */;
                    if (v12 != NULL) break;
                    v13 = v11 + 1;
                    if (v13 >= (int32_t)v5->f0x124_32) {
                        *(uint32_u *)(v7 + v6 + 4) = (uint32_t)(uint64_t)v12;
                        return;
                    }
                    v11 = v13;
                }
                this->f0xd4_32 = v11;
                v14 = (void *)(v7 + v6);
                *(uint32_u *)v14 = v11;
                *(uint32_u *)(v14 + 4) = (uint32_t)(uint64_t)v12;
                *(uint64_u *)(v14 + 8) = v12->f0x30_64;
                *(uint32_u *)(v14 + 16) = v12->f0x38_32;
                return;
            }
            v15 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v15;
            v16 = as_f32((v15 & 0x7fffff) | 0x3f800000);
            v17 = f32_to_i32_trunc((v16 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v16)))) * as_f32((uint32_t)v_sitof32x4((uint128_t)v5->f0x124_32)));
            this->f0xd4_32 = v17;
            *(uint32_u *)(v7 + v6) = v17;
            *(uint32_u *)(v7 + v6 + 4) = v8;
        }
        return;
    continue_b5:
        v18 = (uint32_t)v4 + 1;
        v3 = v3 + 8;
        v4 = (uint32_t)v18;
    } while (v18 < (int32_t)v2->f0x288_32);
    return;
}
