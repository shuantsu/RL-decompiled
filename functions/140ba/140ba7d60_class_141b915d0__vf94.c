/* class_141b915d0::vf94 @ 0x140ba7d60
 * name: class_141b915d0::vf94 (vtable); C name class_141b915d0__vf94
 * 379 bytes, 24 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dddc0
 * calls:
 *   0x140ba7db5 (indirect)
 *   0x140ba7dc4 sub_14038f5c0
 *   0x140ba7de0 sub_140b9cdd0
 *   0x140ba7df3 sub_140b9eb00
 *   0x140ba7e17 sub_140324820
 *   0x140ba7e28 sub_1417096b8
 *   0x140ba7e3d sub_14038f5c0
 *   0x140ba7e59 sub_140b9cdd0
 *   0x140ba7e81 sub_1402d7bd0
 *   0x140ba7ea9 sub_140324c10
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250a700 g_14250a700 arg
 *   0x14250a7ac g_14250a7ac read 2
 *   0x14250a7b8 g_14250a7b8 read|write 8
 *   0x14250a7c0 g_14250a7c0 read|write 4
 *   0x14250a7c4 g_14250a7c4 read|write 4
 * class: class_141b915d0 (slot 94, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 94 of 0x141b915d0 vtable_141b915d0 [code]
 *   slot 94 of 0x141b92480 vtable_141b92480 [code]
 *   slot 94 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 94 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: void class_141b915d0__vf94(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b915d0::vf89 at 0x140bb4dfa, through class_141b915d0::vf94
 */
struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0xd0_64 */

struct s_140ba7d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64; /* struct s_140ba7d60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba7d60_32) == 4312, "");

struct s_140ba7d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba7d60_33) == 124, "");

struct s_140b9cdd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba7d60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[110];
    uint8_t f0xae_8;
    uint8_t f0xaf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba7d60_34) == 176, "");

// 0x140ba7d60 class_141b915d0__vf94 (379 bytes)
// likely: that there is no result (heuristic)
void class_141b915d0__vf94(struct class_141b915d0 *this)
{
    struct s_140ba7d60_33 *v1;
    struct s_140b9cdd0_0 *v2;
    struct s_140ba7d60_34 *v3;
    uint8_t v4;
    uint64_t v5, v12;
    struct s_140b9cdd0_0 *v6;
    struct s_140b9cdd0_0 *v7;
    int32_t v8, v9, v10;
    void *v11;

    v1 = *(ptr_u *)(this->f0xd0_64 + 4304);
    if (v1 == NULL || v1->f0x78_32 != 4) {
        v1 = NULL;
    }
    if (*(uint16_u *)&g_14250a7ac == 0) {
        return;
    }
    if (v1 != NULL) {
        if ((uint32_t)this->vt->vf96(this) /* likely */ != 0) {
            v2 = (struct s_140b9cdd0_0 *)sub_14038f5c0(184) /* likely */;
            if (v2 == NULL) {
                v3 = NULL;
            } else {
                v3 = (struct s_140ba7d60_34 *)sub_140b9cdd0(v2, &g_14250a700, 1);
            }
            sub_140b9eb00(v1, v3);
            if (v3->f0xaf_8 != 0) {
                v4 = v3->f0xae_8;
                v3->f0xae_8 = v4 - 1;
                if (v4 == 1) {
                    v3->f0x38_64 = 0;
                    v5 = v3->f0x30_64;
                    if (v5 != 0) {
                        sub_140324820(v5) /* likely */;
                        v3->f0x30_64 = 0;
                    }
                    sub_14038f780();
                }
            }
        }
    }
    if (this->f0x78_32 == 0) {
        return;
    }
    v6 = (struct s_140b9cdd0_0 *)sub_14038f5c0(184) /* likely */;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_140b9cdd0_0 *)sub_140b9cdd0(v6, &g_14250a700, 1);
    }
    v8 = *(uint32_u *)&g_14250a7c0;
    v9 = v8 + 1;
    *(uint32_u *)&g_14250a7c0 = v9;
    v10 = *(uint32_u *)&g_14250a7c4;
    if (v9 <= v10) {
        v11 = *(ptr_u *)&g_14250a7b8;
    } else {
        v12 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 8);
        *(uint32_u *)&g_14250a7c4 = v12;
        v11 = *(ptr_u *)&g_14250a7b8;
        if (v11 != NULL || (int32_t)v12 >= 1) {
            v11 = (void *)sub_140324c10(v11, (uint32_t)(v12 << 3), 8) /* likely */;
            *(ptr_u *)&g_14250a7b8 = v11;
        }
    }
    *(ptr_u *)(v11 + ((int64_t)v8 << 3)) = v7;
    return;
}
