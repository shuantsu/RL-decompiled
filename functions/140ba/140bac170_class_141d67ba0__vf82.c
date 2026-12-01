/* class_141d67ba0::vf82 @ 0x140bac170
 * name: class_141d67ba0::vf82 (vtable); C name class_141d67ba0__vf82
 * 410 bytes, 25 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bac19a sub_14038f5c0
 *   0x140bac1ed sub_140b9d630
 *   0x140bac22e (indirect)
 *   0x140bac23b sub_14094c290
 *   0x140bac265 sub_1402d7bd0
 *   0x140bac28d sub_140324c10
 *   0x140bac2d7 sub_140324820
 *   0x140bac2e8 sub_1417096b8
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250a7b8 g_14250a7b8 read|write 8
 *   0x14250a7c0 g_14250a7c0 read|write 4
 *   0x14250a7c4 g_14250a7c4 read|write 4
 * class: class_141d67ba0 (slot 82, overrides class_141d67090::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141d67ba0 vtable_141d67ba0 [code]
 * interface:
 *   signature: void class_141d67ba0__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rdi, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bac170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac170_1) == 64, "");

struct class_141d67ba0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140bac170_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[40];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[107];
            uint16_t f0xac_16;
            uint8_t f0xae_8;
            uint8_t f0xaf_8;
            uint8_t f0xb0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[100];
            uint32_t f0xac_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac170_32) == 177, "");

struct s_140bac170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140bac170_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac170_33) == 200, "");

struct s_140bac170_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[84];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac170_34) == 304, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

// 0x140bac170 class_141d67ba0__vf82 (410 bytes)
// likely: that there is no result (heuristic)
void class_141d67ba0__vf82(struct class_141d67ba0 *this, struct s_140bac170_1 *a2)
{
    struct s_140bac170_32 *v1;
    struct s_140bac170_33 *v2;
    struct s_140bac170_34 *v3;
    int32_t v4, v5, v6;
    void *v7;
    uint64_t v8, v10;
    uint8_t v9;

    if (a2->f0x3c_32 != 0) {
        return;
    }
    do {
        v1 = (struct s_140bac170_32 *)sub_14038f5c0(184) /* likely */;
        if (v1 != NULL) {
            *(uint128_u *)v1 = 0;
            *(uint128_u *)((void *)v1 + 16) = 0;
            *(uint128_u *)((void *)v1 + 32) = 0;
            *(uint128_u *)&v1->f0x30_64 = 0;
            v1->f0x40_64 = 0;
            v1->f0x0_64 = 0;
            v1->f0x40_8 = *(uint8_t *)&g_1425097b8;
            v1->f0xac_32 = 0x1010000;
            v1->f0xb0_8 = 0;
        }
        sub_140b9d630(a2, v1);
        if (a2->f0x3c_32 == 0 && v1->f0xac_16 != 0) {
            v2 = (struct s_140bac170_33 *)this->f0x60_64;
            v3 = (struct s_140bac170_34 *)v2->f0xc0_64;
            if (v3->f0xd0_64 == 0 && v3->f0x12c_32 == 0) {
                VCALL(v3, 95)(v3, v1, v2) /* likely */;
            }
            if ((uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98) != 1) {
                v4 = *(uint32_u *)&g_14250a7c0;
                v5 = v4 + 1;
                *(uint32_u *)&g_14250a7c0 = v5;
                v6 = *(uint32_u *)&g_14250a7c4;
                if (v5 <= v6) {
                    v7 = *(ptr_u *)&g_14250a7b8;
                } else {
                    v8 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
                    *(uint32_u *)&g_14250a7c4 = v8;
                    v7 = *(ptr_u *)&g_14250a7b8;
                    if (v7 != NULL || (int32_t)v8 >= 1) {
                        v7 = (void *)sub_140324c10(v7, (uint32_t)(v8 << 3), 8) /* likely */;
                        *(ptr_u *)&g_14250a7b8 = v7;
                    }
                }
                *(ptr_u *)(v7 + ((int64_t)v4 << 3)) = v1;
                if (v1->f0xaf_8 == 0) continue;
                v1->f0xae_8 = v1->f0xae_8 + 1;
            }
        }
        if (v1->f0xaf_8 == 0) continue;
        v9 = v1->f0xae_8;
        v1->f0xae_8 = v9 - 1;
        if (v9 != 1) continue;
        v1->f0x38_64 = 0;
        v10 = v1->f0x30_64;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            v1->f0x30_64 = 0;
        }
        sub_14038f780();
    } while (a2->f0x3c_32 == 0);
    return;
}
