/* class_1420296e8::vf29 @ 0x1415722d0
 * name: class_1420296e8::vf29 (vtable); C name class_1420296e8__vf29
 * 385 bytes, 27 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157230e sub_141616f10
 *   0x14157232f sub_141613d70
 *   0x14157234e sub_141650600
 *   0x141572355 sub_141650390
 *   0x14157239d sub_141575930
 *   0x1415723b5 (indirect)
 *   0x1415723e9 sub_1415663b0
 *   0x14157240d sub_141650600
 *   0x141572414 sub_141650390
 *   0x141572438 sub_141543270
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029fb0 g_142029fb0 stored
 * class: class_1420296e8 (slot 29, introduced)
 * vtable slots:
 *   slot 29 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i8@rax class_1420296e8__vf29(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x70_64, f0x78_64 */

struct s_1415722d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415722d0_32) == 36, "");

struct s_1415722d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415722d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415722d0_33) == 136, "");

struct s_1415722d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415722d0_34) == 440, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_141575930_0; /* likely: accessed elsewhere (types.h) */

struct s_1415722d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415722d0_35) == 36, "");

// 0x1415722d0 class_1420296e8__vf29 (385 bytes)
// likely: the result (heuristic)
int8_t class_1420296e8__vf29(struct class_1420296e8 *this, void *a2)
{
    uint32_t v1, v3, v4, v5, v9;
    bool v2;
    uint64_t v6, v7;
    struct s_1415722d0_35 *v8;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    if (*(uint32_u *)(*(uint64_u *)a2 + 32) == 0) {
        return 0;
    }
    local_68 = (uint64_t)&g_142029fb0;
    local_60 = (uint64_t)this;
    sub_141616f10(&local_58, a2);
    sub_141613d70(&local_38, *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 432), &local_58);
    v1 = local_58;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390(&local_58);
        } else {
            sub_141650600(&local_58);
        }
    }
    if (((uint8_t)(local_38 >> 3) & 1) == 0) {
        v2 = (uint32_t)sub_1415663b0(this, &local_38, &local_68) == 0;
        v3 = local_28;
    } else {
        v4 = local_28;
        if ((uint8_t)(v4 & 0x1f) != 10) {
            v5 = 0;
            v3 = v4;
        } else {
            v6 = this->f0x78_64;
            if (v6 == 0) {
                v5 = 0;
                v3 = v4;
            } else {
                v7 = 0;
                v5 = 0;
                do {
                    if ((uint8_t)sub_141575930(*(uint64_u *)(this->f0x70_64 + (v7 << 3)), &local_38) != 0) {
                        v5 = v5 + 1;
                        if ((uint8_t)VCALL(&local_68, 1)(&local_68, v7) /* likely */ == 0) break;
                    }
                    v7 = v7 + 1;
                } while (v7 < v6);
                v3 = local_28;
            }
        }
        v2 = v5 == 0;
    }
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    v8 = (struct s_1415722d0_35 *)local_30;
    if (v8 != NULL && ((uint8_t)(uint64_t)v8 & 1) == 0) {
        v9 = v8->f0x20_32;
        if ((v9 & 0x3fffff) != 0) {
            v8->f0x20_32 = v9 - 1;
            sub_141543270(v8);
        }
    }
    return !v2;
}
