/* class_141e41fb8::vf79 @ 0x140dcf9a0
 * name: class_141e41fb8::vf79 (vtable); C name class_141e41fb8__vf79
 * 396 bytes, 21 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcf9ba sub_140dcbe40
 *   0x140dcf9ed (indirect)
 *   0x140dcfa0b sub_140dcd670
 *   0x140dcfa13 sub_140dcbe40
 *   0x140dcfa53 (indirect)
 *   0x140dcfa7c (indirect)
 *   0x140dcfab4 memmove (import)
 *   0x140dcfad3 sub_1402d7bd0
 *   0x140dcfb03 sub_140324c10
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f69cc g_1424f69cc read 4
 *   0x142510810 g_142510810 read|write 8
 *   0x142510818 g_142510818 read|write 4
 *   0x14251081c g_14251081c read|write 4
 * class: class_141e41fb8 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141e41fb8 vtable_141e41fb8 [code]
 * interface:
 *   signature: void class_141e41fb8__vf79(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e41fb8; /* likely: a class, its layout is in types.h */

struct s_140dcf9a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[164];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcf9a0_32) == 173, "");

struct s_140dcf9a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcf9a0_33) == 16, "");

struct s_140dcf9a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcf9a0_34) == 16, "");

// 0x140dcf9a0 class_141e41fb8__vf79 (396 bytes)
// likely: that there is no result (heuristic)
void class_141e41fb8__vf79(struct class_141e41fb8 *this, uint128_t a2)
{
    int32_t v1, v3, v4, v6, v8, v20;
    uint64_t v2, v7, v18, v19;
    struct s_140dcf9a0_32 *v5;
    void *v9, *v10;
    struct s_140dcf9a0_34 *v11;
    uint32_t v12, v13, v14, v15, v16, v17;

    sub_140dcbe40(this);
    v1 = *(uint32_u *)&g_142510818;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + *(uint64_u *)&g_142510810);
            if ((v5->f0xac_8 & 0x20) == 0) {
                VCALL(v5, 2)(v5, 0) /* likely */;
                v3 = *(uint32_u *)&g_142510818;
            }
            v6 = v4 + 1;
            v2 = v2 + 8;
            v4 = v6;
        } while (v4 < v3);
    }
    sub_140dcd670(this, a2);
    sub_140dcbe40(this);
    if (*(uint32_u *)&g_1424f69cc != 0 || *(int32_u *)&g_142510818 < 1) {
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = (void *)(*(uint64_u *)(v7 + *(uint64_u *)&g_142510810) + 8);
        if (VCALL(v9, 7)(v9) /* likely */ != 0) goto continue_b18;
        v10 = *(ptr_u *)&g_142510810;
        v11 = *(ptr_u *)(v10 + v7);
        if (v11 != NULL) {
            VCALL(&v11->f0x8_64, 0)((void *)v11 + 8, 1, __noarg, v10) /* likely */;
            v10 = *(ptr_u *)&g_142510810;
        }
        v12 = *(uint32_u *)&g_142510818;
        v7 = v7 - 8;
        v13 = v12 - v8;
        v14 = v8 - 1;
        if (v13 == 1) {
            v15 = v12;
        } else {
            memmove(v10 + ((int64_t)v8 << 3), v10 + ((int64_t)(v8 + 1) << 3), (int64_t)(int32_t)(v13 - 1) << 3, v10) /* likely */;
            v15 = *(uint32_u *)&g_142510818;
        }
        v16 = *(uint32_u *)&g_14251081c;
        v17 = v15 - 1;
        *(uint32_u *)&g_142510818 = v17;
        v18 = sub_1402d7bd0(v17, v16, 8);
        if ((uint32_t)v18 == *(uint32_u *)&g_14251081c) {
            v8 = v14;
            goto continue_b18;
        }
        v19 = *(uint64_u *)&g_142510810;
        *(uint32_u *)&g_14251081c = v18;
        if (v19 != 0 || (int32_t)v18 >= 1) {
            *(uint64_u *)&g_142510810 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
            v8 = v14;
        } else {
            v8 = v14;
        }
    continue_b18:
        v20 = v8 + 1;
        v7 = v7 + 8;
        v8 = v20;
    } while (v8 < *(int32_u *)&g_142510818);
    return;
}
