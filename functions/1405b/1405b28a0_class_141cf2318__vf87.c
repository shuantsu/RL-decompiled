/* class_141cf2318::vf87 @ 0x1405b28a0
 * name: class_141cf2318::vf87 (vtable); C name class_141cf2318__vf87
 * 606 bytes, 39 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c9ab0, unwind sub_1419c9ad0
 * calls:
 *   0x1405b28dc sub_1405b0840
 *   0x1405b291c sub_14096de30
 *   0x1405b2928 sub_140972550
 *   0x1405b2943 sub_14096de30
 *   0x1405b294f sub_140972550
 *   0x1405b2965 sub_1405b9170
 *   0x1405b29b2 (indirect)
 *   0x1405b2a14 sub_14096de30
 *   0x1405b2a20 sub_140972550
 *   0x1405b2a3b sub_14096de30
 *   0x1405b2a47 sub_140972550
 *   0x1405b2a5d sub_1405b9170
 *   0x1405b2aa2 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c0e0b8 u"ReplicatedMesh"
 *   0x141c0e0d8 u"ReplicatedPhysAsset"
 * globals:
 *   0x1424f8428 g_1424f8428 read|write 8
 *   0x1424f8430 g_1424f8430 read|write 4
 *   0x1424f8438 g_1424f8438 read|write 8
 *   0x1424ffed8 g_1424ffed8 read|write 8
 * class: class_141cf2318 (slot 87, overrides sub_1405b0840) [likely]
 * vtable slots:
 *   slot 87 of 0x141cf2318 vtable_141cf2318 [code]
 * interface:
 *   signature: i64@rax class_141cf2318__vf87(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b28a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64;
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b28a0_1) == 648, "");

struct class_141cf2318; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0x278_64, f0x280_64 */

struct s_1405b9170_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405b28a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b28a0_32) == 132, "");

struct s_1405b28a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b28a0_33) == 132, "");

struct s_1405b28a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b28a0_34) == 204, "");

// 0x1405b28a0 class_141cf2318__vf87 (606 bytes)
// likely: the result (heuristic)
uint64_t class_141cf2318__vf87(struct class_141cf2318 *this, struct s_1405b28a0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3;
    struct s_1405b28a0_34 *v2;
    uint32_t v4, v6;
    struct s_1405b28a0_32 *v5, *v13;
    struct s_1405b9170_0 *v7, *v8;
    bool v9, v12, v19;
    uint64_t v10, v11, v17, v18;
    struct s_1405b28a0_33 *v14;
    struct s_1405b9170_0 *v15, *v16;

    v1 = (void *)a5;
    v2 = (struct s_1405b28a0_34 *)a6;
    v3 = (void *)sub_1405b0840((struct class_141b7eaa0 *)this, a2, a3, a4, v1, v2);
    if ((this->f0xf8_32 & 0x200000) == 0) {
        return (uint64_t)v3;
    }
    v4 = *(uint32_u *)&g_1424f8430;
    if (((uint8_t)v4 & 1) != 0) {
        v5 = *(ptr_u *)&g_1424f8428;
        v6 = v4;
    } else {
        *(uint32_u *)&g_1424f8430 = v4 | 1;
        v7 = *(ptr_u *)&g_1424ffed8;
        if (v7 == NULL) {
            *(uint64_u *)&g_1424ffed8 = sub_14096de30(u"Engine");
            sub_140972550();
            v7 = *(ptr_u *)&g_1424ffed8;
        }
        if (v7 != NULL) {
            v8 = v7;
        } else {
            *(uint64_u *)&g_1424ffed8 = sub_14096de30(u"Engine");
            sub_140972550();
            v8 = *(ptr_u *)&g_1424ffed8;
        }
        v5 = (struct s_1405b28a0_32 *)sub_1405b9170(v8, v7, u"ReplicatedMesh");
        *(ptr_u *)&g_1424f8428 = v5;
        v6 = *(uint32_u *)&g_1424f8430;
    }
    v9 = v2 == NULL;
    if (v9 || v2->f0x74_32 != -1 || !((v5->f0x78_32 >> 14) & 1)) {
        v10 = a2->f0x278_64;
        v11 = this->f0x278_64;
        if ((uint32_t)VCALL(v1, 78)(v1, v11) /* likely */ == 0) {
            if (!v9) {
                v2->f0xc8_32 = v2->f0xc8_32 | 4;
            }
            v12 = v10 == 0;
        } else {
            v12 = v11 == v10;
        }
        v6 = *(uint32_u *)&g_1424f8430;
        if (!v12) {
            v13 = *(ptr_u *)&g_1424f8428;
            *(uint32_u *)v3 = v13->f0x82_16;
            v3 = v3 + 4;
        }
    } else {
        *(uint32_u *)v3 = v5->f0x82_16;
        v3 = v3 + 4;
    }
    if (((uint8_t)v6 & 2) != 0) {
        v14 = *(ptr_u *)&g_1424f8438;
    } else {
        *(uint32_u *)&g_1424f8430 = v6 | 2;
        v15 = *(ptr_u *)&g_1424ffed8;
        if (v15 == NULL) {
            *(uint64_u *)&g_1424ffed8 = sub_14096de30(u"Engine");
            sub_140972550();
            v15 = *(ptr_u *)&g_1424ffed8;
        }
        if (v15 != NULL) {
            v16 = v15;
        } else {
            *(uint64_u *)&g_1424ffed8 = sub_14096de30(u"Engine");
            sub_140972550();
            v16 = *(ptr_u *)&g_1424ffed8;
        }
        v14 = (struct s_1405b28a0_33 *)sub_1405b9170(v16, v15, u"ReplicatedPhysAsset");
        *(ptr_u *)&g_1424f8438 = v14;
    }
    if (!v9 && v2->f0x74_32 == -1 && (v14->f0x78_32 >> 14) & 1) {
        *(uint32_u *)v3 = v14->f0x82_16;
        return (uint64_t)v3 + 4;
    }
    v17 = a2->f0x280_64;
    v18 = this->f0x280_64;
    if ((uint32_t)VCALL(v1, 78)(v1, v18) /* likely */ == 0) {
        if (!v9) {
            v2->f0xc8_32 = v2->f0xc8_32 | 4;
        }
        v19 = v17 == 0;
    } else {
        v19 = v18 == v17;
    }
    if (v19) {
        return (uint64_t)v3;
    }
    v14 = *(ptr_u *)&g_1424f8438;
    *(uint32_u *)v3 = v14->f0x82_16;
    return (uint64_t)v3 + 4;
}
