/* sub_1409d3a30 @ 0x1409d3a30
 * 601 bytes, 30 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d3a77 sub_140828c10
 *   0x1409d3a83 sub_140829110
 *   0x1409d3adc sub_140324c10
 *   0x1409d3b56 sub_140324c10
 *   0x1409d3b71 memcpy (import)
 *   0x1409d3b9f (indirect)
 *   0x1409d3bbf (indirect)
 *   0x1409d3bd2 (indirect)
 *   0x1409d3c2f (indirect)
 *   0x1409d3c56 (indirect)
 *   0x1409d3c7e sub_140324820
 * structure: 17 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fc220 g_1424fc220 read 8
 *   0x1424feba8 g_1424feba8 read|write 8
 *   0x142500b24 g_142500b24 write 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d094e0 slot 87, class_141e71590 slot 87
 * vtable slots:
 *   slot 87 of 0x141d094e0 vtable_141d094e0 [code]
 *   slot 87 of 0x141e71590 vtable_141e71590 [code]
 * interface:
 *   signature: i64@rax sub_1409d3a30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d09208::vf85 at 0x1409e0420, through class_141d09208::vf87
 */
struct s_1409d3a30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1409d3a30_32 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint8_t _pad_0x80[128];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3a30_0) == 268, "");

struct s_1409d3a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* struct s_1409d3a30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3a30_32) == 1152, "");

struct s_1409d3a30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409d3a30_34 * */
    uint8_t _pad_0x58[112];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3a30_33) == 204, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409d3a30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409d3a30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3a30_34) == 136, "");

struct s_1409d3a30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3a30_35) == 16, "");

// 0x1409d3a30 sub_1409d3a30 (601 bytes)
// likely: the result (heuristic)
uint64_t sub_1409d3a30(struct s_1409d3a30_0 *a1)
{
    struct s_1409d3a30_32 *v1;
    struct s_1409d3a30_33 *v2;
    struct s_1409d3a30_35 *v3;
    void *v4, *v12;
    int32_t v5;
    bool v6;
    uint64_t v7, v9, v10, v11, v13, v14;
    uint32_t v8;
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint64_t local_54;
    uint8_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    v1 = (struct s_1409d3a30_32 *)a1->f0x40_64;
    v2 = (struct s_1409d3a30_33 *)v1->f0x478_64;
    if (v2 == NULL) {
        v3 = (void *)a1 + 256;
    } else {
        v4 = *(ptr_u *)&g_1424feba8;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424feba8 = sub_140828c10(u"Engine");
            sub_140829110();
            v4 = *(ptr_u *)&g_1424feba8;
            if (v4 == NULL) goto L_b12;
        }
        v1 = (struct s_1409d3a30_32 *)v2->f0x50_64;
        if (v1 == NULL) {
            v3 = (void *)a1 + 256;
            goto L_b8;
        }
        while (v1 != v4) {
            v1 = *(ptr_u *)((void *)v1 + 128);
            if (v1 == NULL) {
                v3 = (void *)a1 + 256;
                goto L_b8;
            }
        }
    L_b12:
        v5 = a1->f0x108_32;
        v6 = v5 < 1;
        if (!v6) {
            *(uint32_u *)&g_142500b24 = 0;
        }
        local_68 = 0;
        *(uint64_u *)local_60 = 0;
        if ((void *)&local_68 == &a1->f0x100_64) {
            v1 = NULL;
            v7 = 0;
        } else {
            *(uint32_u *)local_60 = 0;
            if (v6) {
                v1 = NULL;
                v7 = 0;
            } else {
                *(uint32_u *)&local_60[4] = v5;
                v7 = sub_140324c10(0, (uint32_t)(v5 << 3), 8) /* likely */;
                local_68 = v7;
                memcpy(v7, a1->f0x100_64, (int64_t)(int32_t)a1->f0x108_32 << 3) /* likely */;
                v8 = a1->f0x108_32;
                *(uint32_u *)local_60 = v8;
                v1 = (struct s_1409d3a30_32 *)(uint64_t)v8;
            }
        }
        if ((int32_t)(uint64_t)v1 >= 1) {
            v9 = (uint32_t)(uint64_t)v1;
            do {
                v10 = *(uint64_u *)v7;
                v11 = VCALL(a1, 92)(a1, v10) /* likely */;
                if (a1->f0x78_64 == 0) goto continue_b25;
                v12 = (void *)a1->f0x70_64;
                if (v12 == NULL) {
                    v13 = VCALL(a1, 14)(a1) /* likely */;
                } else {
                    v13 = VCALL(v12, 14)(v12) /* likely */;
                }
                if ((uint32_t)v13 == 0) {
                    local_40 = 0;
                    local_58 = v2->f0xc8_32;
                    local_54 = v10;
                    local_4c = 1;
                    local_48 = 0x3f800000;
                    local_44 = (uint32_t)v11 != 0;
                    VCALL(a1, 69)(a1, *(uint64_u *)&g_1424fc220, (void *)a1 + 112, &local_58, 0) /* likely */;
                }
            continue_b25:
                v1 = (struct s_1409d3a30_32 *)VCALL(a1, 80)(a1, v2->f0xc8_32, v10, 1, 0x3f800000, (uint32_t)v11) /* likely */;
                v7 = v7 + 8;
                v9 = v9 - 1;
            } while (v9 != 0);
            v7 = local_68;
        }
        if (v7 != 0) {
            v1 = (struct s_1409d3a30_32 *)sub_140324820(v7) /* likely */;
        }
        v3 = (void *)a1 + 256;
    }
L_b8:
    v3->f0x8_32 = 0;
    if (v3->f0xc_32 != 0) {
        v3->f0xc_32 = 0;
        v14 = v3->f0x0_64;
        if (v14 != 0) {
            v1 = (struct s_1409d3a30_32 *)sub_140324c10(v14, 0, 8) /* likely */;
            v3->f0x0_64 = (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}
