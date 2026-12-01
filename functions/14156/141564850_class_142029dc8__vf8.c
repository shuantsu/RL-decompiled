/* class_142029dc8::vf8 @ 0x141564850
 * name: class_142029dc8::vf8 (vtable); C name class_142029dc8__vf8
 * 481 bytes, 28 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156487f sub_141641ca0
 *   0x1415648b6 (indirect)
 *   0x1415648cb (indirect)
 *   0x1415648d9 sub_141616f10
 *   0x1415648e7 (indirect)
 *   0x1415648f8 sub_141613d70
 *   0x141564917 sub_141650600
 *   0x14156491e sub_141650390
 *   0x141564936 (indirect)
 *   0x141564953 sub_141650600
 *   0x14156495a sub_141650390
 *   0x14156497d sub_141543270
 *   0x141564991 (indirect)
 *   0x1415649a7 (indirect)
 *   0x1415649b5 sub_141576dd0
 *   0x1415649fe (indirect)
 *   0x141564a1a (indirect)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142029dc8 (slot 8, overrides sub_141629470) [likely]
 * vtable slots:
 *   slot 8 of 0x142029dc8 vtable_142029dc8 [code]
 * interface:
 *   signature: i64@rax class_142029dc8__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141641ca0_1; /* likely: accessed elsewhere (types.h) */

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64 */

struct s_141564850_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564850_32) == 80, "");

struct s_141616f10_0; /* likely: accessed elsewhere (types.h) */

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_141564850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564850_33) == 36, "");

// 0x141564850 class_142029dc8__vf8 (481 bytes)
// likely: the result (heuristic)
void *class_142029dc8__vf8(struct class_142029dc8 *this, void *a2, struct s_141641ca0_1 *a3)
{
    uint64_t v1, v2, v4, v7;
    void *v3, *v6, *v8;
    struct s_141564850_32 *v5;
    struct s_141616f10_0 *v9;
    uint32_t v10, v11, v13;
    struct s_141564850_33 *v12;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)sub_141641ca0(shadow_3, a3, &local_78) == 0) {
        v1 = this->f0x60_64;
        if (v1 == 0) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x58_64 + (v2 << 3));
            if ((uint32_t)VCALL(v3, 26)(v3) /* likely */ != 1) goto continue_b25;
            if (*(uint8_t *)VCALL(v3, 8)(v3, shadow_3, a3) /* likely */ == 0) {
                *(uint8_t *)a2 = 0;
                return a2;
            }
        continue_b25:
            v2 = v2 + 1;
        } while (v2 < v1);
    } else {
        v4 = local_78;
        if (v4 >= this->f0x60_64) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v5 = *(ptr_u *)(this->f0x58_64 + (v4 << 3));
        v6 = (void *)v5->f0x48_64;
        if (v6 != NULL) {
            v7 = VCALL(v5, 26)(v5) /* likely */;
            v8 = (void *)v5->f0x0_64;
            if ((uint32_t)v7 != 5) {
                if (*(uint8_t *)VTCALL(v8, 38)(v5, shadow_3, &local_70) /* likely */ != 0) {
                    VCALL(v6, 43)(v6, local_70) /* likely */;
                }
            } else {
                v9 = (struct s_141616f10_0 *)sub_141616f10(&local_68, VTCALL(v8, 30)(v5) /* likely */);
                sub_141613d70(local_48, VCALL(v5, 34)(v5) /* likely */, v9);
                v10 = local_68;
                if ((uint8_t)(v10 & 0x1f) >= 10) {
                    if (((uint8_t)(v10 >> 9) & 1) == 0) {
                        sub_141650390(&local_68);
                    } else {
                        sub_141650600(&local_68);
                    }
                }
                VCALL(v6, 8)(v6, shadow_3, local_48) /* likely */;
                v11 = local_38;
                if ((uint8_t)(v11 & 0x1f) >= 10) {
                    if (((uint8_t)(v11 >> 9) & 1) == 0) {
                        sub_141650390(&local_38);
                    } else {
                        sub_141650600(&local_38);
                    }
                }
                v12 = (struct s_141564850_33 *)local_40;
                if (v12 != NULL && ((uint8_t)(uint64_t)v12 & 1) == 0) {
                    v13 = v12->f0x20_32;
                    if ((v13 & 0x3fffff) != 0) {
                        v12->f0x20_32 = v13 - 1;
                        sub_141543270(v12);
                    }
                }
            }
        }
        sub_141576dd0((void *)this + 88, local_78);
    }
    *(uint8_t *)a2 = 1;
    return a2;
}
