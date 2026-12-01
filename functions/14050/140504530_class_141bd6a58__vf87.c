/* class_141bd6a58::vf87 @ 0x140504530
 * name: class_141bd6a58::vf87 (vtable); C name class_141bd6a58__vf87
 * 430 bytes, 22 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405045ac sub_1404f66c0
 *   0x1405045c2 (indirect)
 *   0x14050461b sub_14094ce20
 *   0x140504637 fmodf (import)
 *   0x14050467a sub_14036fe80
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141bd6a58 (slot 87, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 87 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: void class_141bd6a58__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140504530_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140504530_2) == 16, "");

struct class_141bd6a58; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a8_8, f0x318_8, f0x350_64, f0x358_32 */

struct s_140504530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140504530_32) == 684, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140504530 class_141bd6a58__vf87 (430 bytes)
// likely: that there is no result (heuristic)
void class_141bd6a58__vf87(struct class_141bd6a58 *this, uint64_t a2, struct s_140504530_2 *a3)
{
    int32_t v1;
    void *v2, *v3, *v7, *v12;
    uint64_t v4, v6, v13;
    int64_t v5;
    float v8, v11;
    uint128_t v9, v10;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x2a8_8 & 4) != 0) {
        return;
    }
    v1 = this->f0x358_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x350_64;
        v3 = v2 + 20;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 != a2) goto continue_140504585;
            v6 = (int64_t)(int32_t)v4 * 88 + (uint64_t)v2;
            if (v6 == 0) break;
            if (*(int32_u *)(v6 + 72) < 1) {
                *(uint128_u *)a3 = *(uint128_u *)(v6 + 48);
                return;
            }
            v7 = (void *)(v6 + 28);
            if ((*(uint8_t *)v7 & 2) == 0 && (this->f0x318_8 & 1) == 0) {
                if (!(*(float_u *)(v6 + 16) >= 0.0f)) break;
            }
            v8 = *(float_u *)(v6 + 16);
            v9 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
            v10 = insert128(v9, as_u32(as_f32((uint32_t)v9) - v8), 0, 32);
            v11 = *(float_u *)(v6 + 32);
            if (v11 > 0.0f) {
                if ((*(uint8_t *)v7 & 1) != 0) {
                    v10 = fmodf(v10, v4, (int64_t)v1, v2) /* likely */;
                    if (0.0f > as_f32((uint32_t)v10)) {
                        v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + v11), 0, 32);
                    }
                }
                if ((*(uint8_t *)(v6 + 36) & 1) != 0) {
                    v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) / v11), 0, 32);
                }
            }
            local_58 = 0;
            local_50 = 0;
            sub_14036fe80(v6 + 64, &local_48, v10, &local_58, 0);
            a3->f0x0_32 = local_48;
            a3->f0x4_32 = local_44;
            a3->f0x8_32 = local_40;
            a3->f0xc_32 = 0;
            return;
        continue_140504585:
            v5 = v5 + 1;
            v3 = v3 + 88;
            v4 = (uint32_t)v4 + 1;
        } while (v5 < v1);
    }
    if (this->f0x280_64 != 0) {
        sub_1404f66c0(&shadow_0, this);
        v12 = (void *)this->f0x280_64;
        VCALL(v12, 87)(v12, a2, a3) /* likely */;
        v13 = shadow_0 + 680;
        *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffffb;
        return;
    }
    return;
}
