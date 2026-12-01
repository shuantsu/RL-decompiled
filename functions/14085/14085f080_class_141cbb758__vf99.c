/* class_141cbb758::vf99 @ 0x14085f080
 * name: class_141cbb758::vf99 (vtable); C name class_141cbb758__vf99
 * 852 bytes, 29 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085f0f1 sub_140876610
 *   0x14085f126 sub_1405b61e0
 *   0x14085f132 sub_1405ba710
 *   0x14085f17d sub_1405b6500
 *   0x14085f189 sub_1405ba910
 *   0x14085f1c0 sub_1405ce5f0
 *   0x14085f1f5 sub_1408db340
 *   0x14085f21c sub_14038ce70
 *   0x14085f279 sub_1408de020
 *   0x14085f295 sub_1408da9c0
 *   0x14085f2c9 sub_1403886e0
 *   0x14085f2d6 sub_14038ce70
 *   0x14085f356 sub_14038ce70
 *   0x14085f3b1 sub_140324820
 * structure: 18 ifs, 0 switches, 2 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb2c48 u"Target"
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141cbb758 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbb758 vtable_141cbb758 [code]
 * interface:
 *   signature: void class_141cbb758__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbb758; /* likely: a class, its layout is in types.h; fields used here: f0x160_32, f0x160_64, f0x164_32, f0x168_32, f0x16c_64, f0x174_32, f0x178_32, f0x17c_32, f0x180_32, f0x184_64 */

struct s_14085f080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085f080_33 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[472];
    uint64_t f0x280_64; /* struct s_14085f080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085f080_32) == 648, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14085f080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085f080_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085f080_33) == 136, "");

struct s_14085f080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* struct s_1408da9c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085f080_34) == 1088, "");

struct s_1408da9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14085f080_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085f080_35) == 12, "");

struct s_14085f080_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085f080_36) == 12, "");

// 0x14085f080 class_141cbb758__vf99 (852 bytes)
// likely: that there is no result (heuristic)
void class_141cbb758__vf99(struct class_141cbb758 *this)
{
    void *v1, *v3, *v5;
    struct s_14085f080_32 *v2, *v6, *v8;
    struct s_14085f080_33 *v4, *v7;
    struct s_14085f080_34 *v9;
    struct s_1408da9c0_0 *v10;
    uint64_t v11;
    uint32_t v12, v13;
    struct s_14085f080_35 *v14;
    uint128_t v15, v16, v17, v19, v20;
    struct s_14085f080_36 *v18;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[48];
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    this->f0x160_64 = *(uint64_u *)&g_1423e7980;
    this->f0x168_32 = *(uint32_u *)&g_1423e7988;
    this->f0x16c_64 = *(uint64_u *)&g_1423e7980;
    this->f0x174_32 = *(uint32_u *)&g_1423e7988;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    sub_140876610(this, &local_88, u"Target");
    v1 = (void *)local_88;
    if (*(int32_u *)local_80 >= 1) {
        v2 = *(ptr_u *)*(uint64_u *)v1;
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_1424f7ea8;
            if (v3 == NULL) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
                v3 = *(ptr_u *)&g_1424f7ea8;
                if (v3 == NULL) goto L_b8;
            }
            v4 = (struct s_14085f080_33 *)v2->f0x50_64;
            if (v4 == NULL) goto L_b26;
            while (v4 != v3) {
                v4 = (struct s_14085f080_33 *)v4->f0x80_64;
                if (v4 == NULL) goto L_b26;
            }
        L_b8:
            v5 = *(ptr_u *)&g_1424f7dd8;
            if (v5 == NULL) {
                *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                sub_1405ba910();
                v5 = *(ptr_u *)&g_1424f7dd8;
                if (v5 == NULL) {
                    v6 = (struct s_14085f080_32 *)v2->f0x280_64;
                    v2 = v6 != NULL ? v6 : v2;
                    goto L_b12;
                }
            }
            v7 = (struct s_14085f080_33 *)v2->f0x50_64;
            if (v7 != NULL) {
                while (v7 != v5) {
                    v7 = (struct s_14085f080_33 *)v7->f0x80_64;
                    if (v7 == NULL) goto L_b12;
                }
                v8 = (struct s_14085f080_32 *)v2->f0x280_64;
                v2 = v8 != NULL ? v8 : v2;
            }
        L_b12:
            if (this->f0x184_64 != 0) {
                v9 = (struct s_14085f080_34 *)sub_1405ce5f0(v2);
                if (v9 != NULL) {
                    v10 = (struct s_1408da9c0_0 *)v9->f0x438_64;
                    if (v10 != NULL) {
                        if ((uint32_t)sub_1408db340(v10, this->f0x184_64, &local_78, &local_98, 0) == 0) {
                            v11 = sub_1408de020(v9->f0x438_64, this->f0x184_64);
                            if ((uint32_t)v11 == -1) goto L_14085f32f;
                            sub_1408da9c0(v9->f0x438_64, local_58, (uint32_t)v11);
                            v12 = local_20;
                            v13 = local_24;
                            this->f0x160_32 = local_28;
                            this->f0x164_32 = v13;
                            this->f0x168_32 = v12;
                            sub_1403886e0(local_58, &local_a8);
                            v14 = (struct s_14085f080_35 *)sub_14038ce70(&local_a8, local_68);
                            this->f0x16c_64 = v14->f0x0_64;
                            v15 = local_a8;
                            v16 = local_a4;
                            v17 = local_a0;
                        } else {
                            this->f0x160_64 = local_78;
                            this->f0x168_32 = local_70;
                            v14 = (struct s_14085f080_35 *)sub_14038ce70(&local_98, &local_a8);
                            this->f0x16c_64 = v14->f0x0_64;
                            v15 = local_98;
                            v16 = local_94;
                            v17 = local_90;
                        }
                        this->f0x174_32 = v14->f0x8_32;
                        this->f0x178_32 = v_sitof32x4(v15);
                        this->f0x17c_32 = v_sitof32x4(v16);
                        this->f0x180_32 = v_sitof32x4(v17);
                        goto L_b26;
                    }
                }
            }
        L_14085f32f:
            this->f0x160_64 = v2->f0x90_64;
            this->f0x168_32 = v2->f0x98_32;
            v18 = (struct s_14085f080_36 *)sub_14038ce70((void *)v2 + 156, local_68);
            this->f0x16c_64 = v18->f0x0_64;
            this->f0x174_32 = v18->f0x8_32;
            v19 = v_sitof32x4((uint128_t)v2->f0xa4_32);
            v20 = v_sitof32x4((uint128_t)v2->f0xa0_32);
            this->f0x178_32 = v_sitof32x4((uint128_t)v2->f0x9c_32);
            this->f0x17c_32 = v20;
            this->f0x180_32 = v19;
        }
    }
L_b26:
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
