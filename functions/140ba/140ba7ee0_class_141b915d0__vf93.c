/* class_141b915d0::vf93 @ 0x140ba7ee0
 * name: class_141b915d0::vf93 (vtable); C name class_141b915d0__vf93
 * 474 bytes, 19 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ddde0
 * calls:
 *   0x140ba7f05 sub_14038f5c0
 *   0x140ba7f72 sub_1402d3fe0
 *   0x140ba7fc2 memcpy (import)
 *   0x140ba7fd8 (indirect)
 *   0x140ba7ffd sub_140324820
 *   0x140ba800e sub_1417096b8
 *   0x140ba8022 sub_14038f5c0
 *   0x140ba803e sub_140b9cdd0
 *   0x140ba8066 sub_1402d7bd0
 *   0x140ba808e sub_140324c10
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250a700 g_14250a700 read|arg 8
 *   0x14250a708 g_14250a708 read 16
 *   0x14250a718 g_14250a718 read 16
 *   0x14250a728 g_14250a728 read 8
 *   0x14250a730 g_14250a730 arg
 *   0x14250a740 g_14250a740 read 1
 *   0x14250a741 g_14250a741 read 1
 *   0x14250a748 g_14250a748 arg
 *   0x14250a7ac g_14250a7ac read 2
 *   0x14250a7b0 g_14250a7b0 read 1
 *   0x14250a7b8 g_14250a7b8 read|write 8
 *   0x14250a7c0 g_14250a7c0 read|write 4
 *   0x14250a7c4 g_14250a7c4 read|write 4
 * class: class_141b915d0 (slot 93, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 93 of 0x141b915d0 vtable_141b915d0 [code]
 *   slot 93 of 0x141b92480 vtable_141b92480 [code]
 *   slot 93 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 93 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: void class_141b915d0__vf93(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b915d0::vf89 at 0x140bb4e12, through class_141b915d0::vf93
 */
struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

struct s_140ba7ee0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[106];
            uint16_t f0xac_16;
            uint8_t f0xae_8;
            uint8_t f0xaf_8;
            uint8_t f0xb0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[102];
            uint16_t f0xae_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba7ee0_32) == 177, "");

struct s_140b9cdd0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba7ee0 class_141b915d0__vf93 (474 bytes)
// likely: that there is no result (heuristic)
void class_141b915d0__vf93(struct class_141b915d0 *this)
{
    struct s_140ba7ee0_32 *v1;
    uint8_t v2;
    uint64_t v3, v10;
    struct s_140b9cdd0_0 *v4;
    struct s_140b9cdd0_0 *v5;
    int32_t v6, v7, v8;
    void *v9;

    if (*(uint16_u *)&g_14250a7ac == 0) {
        return;
    }
    v1 = (struct s_140ba7ee0_32 *)sub_14038f5c0(184) /* likely */;
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
        *(uint128_u *)&v1->f0x30_64 = 0;
        v1->f0x40_64 = 0;
        v1->f0x0_64 = *(uint64_u *)&g_14250a700;
        *(uint128_u *)((void *)v1 + 8) = *(uint128_u *)&g_14250a708;
        *(uint128_u *)((void *)v1 + 24) = *(uint128_u *)&g_14250a718;
        v1->f0x28_64 = *(uint64_u *)&g_14250a728;
        sub_1402d3fe0((void *)v1 + 48, &g_14250a730);
        v1->f0x40_8 = *(uint8_t *)&g_14250a740;
        v1->f0x41_8 = *(uint8_t *)&g_14250a741;
        v1->f0xac_16 = *(uint16_u *)&g_14250a7ac;
        v1->f0xae_16 = 257;
        v1->f0xb0_8 = *(uint8_t *)&g_14250a7b0;
        memcpy((void *)v1 + 72, &g_14250a748, *(uint16_u *)&g_14250a7ac) /* likely */;
    }
    this->vt->vf95(this, v1, 0) /* likely */;
    if (v1->f0xaf_8 != 0) {
        v2 = v1->f0xae_8;
        v1->f0xae_8 = v2 - 1;
        if (v2 == 1) {
            v1->f0x38_64 = 0;
            v3 = v1->f0x30_64;
            if (v3 != 0) {
                sub_140324820(v3) /* likely */;
                v1->f0x30_64 = 0;
            }
            sub_14038f780();
        }
    }
    if (this->f0x78_32 == 0) {
        return;
    }
    v4 = (struct s_140b9cdd0_0 *)sub_14038f5c0(184) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_140b9cdd0_0 *)sub_140b9cdd0(v4, &g_14250a700, 1);
    }
    v6 = *(uint32_u *)&g_14250a7c0;
    v7 = v6 + 1;
    *(uint32_u *)&g_14250a7c0 = v7;
    v8 = *(uint32_u *)&g_14250a7c4;
    if (v7 <= v8) {
        v9 = *(ptr_u *)&g_14250a7b8;
    } else {
        v10 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 8);
        *(uint32_u *)&g_14250a7c4 = v10;
        v9 = *(ptr_u *)&g_14250a7b8;
        if (v9 != NULL || (int32_t)v10 >= 1) {
            v9 = (void *)sub_140324c10(v9, (uint32_t)(v10 << 3), 8) /* likely */;
            *(ptr_u *)&g_14250a7b8 = v9;
        }
    }
    *(ptr_u *)(v9 + ((int64_t)v6 << 3)) = v5;
    return;
}
