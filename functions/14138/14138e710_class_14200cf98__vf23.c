/* class_14200cf98::vf23 @ 0x14138e710
 * name: class_14200cf98::vf23 (vtable); C name class_14200cf98__vf23
 * 933 bytes, 49 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138e74b sub_14138c740
 *   0x14138e757 (indirect)
 *   0x14138e768 sub_14135f680
 *   0x14138e77a sub_14138d2e0
 *   0x14138e78e sub_14138e380
 *   0x14138e7aa sub_1413f3a30
 *   0x14138e7d6 (indirect)
 *   0x14138e806 (indirect)
 *   0x14138e83a (indirect)
 *   0x14138e877 (indirect)
 *   0x14138e88b (indirect)
 *   0x14138e8a0 (indirect)
 *   0x14138e8b7 (indirect)
 *   0x14138e8de (indirect)
 *   0x14138e8eb (indirect)
 *   0x14138e8f4 sub_1413865c0
 *   0x14138e917 (indirect)
 *   0x14138e91e sub_141383570
 *   0x14138e930 (indirect)
 *   0x14138e93d sub_14138dec0
 *   0x14138e963 sub_1413f4650
 *   0x14138e97c (indirect)
 *   0x14138e990 (indirect)
 *   0x14138e9da (indirect)
 *   0x14138ea04 (indirect)
 *   0x14138ea23 sub_1413c3fa0
 *   0x14138ea43 (indirect)
 *   0x14138ea5d (indirect)
 *   0x14138ea6f (indirect)
 *   0x14138ea7a sub_14135f700
 *   0x14138ea87 sub_14137b5a0
 * structure: 30 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200cf98 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf23(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x50_64, f0x60_32, f0x228_64, f0x1448_32, f0x3b88_64, f0x4324_8, f0x4328_64, f0x4330_64, f0x4340_32, f0x4344_32, f0x4348_64, f0x4350_64 */

struct s_14138e710_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138e710_32) == 108, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14138e710_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14138e710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138e710_33) == 16, "");

struct s_14138e710_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138e710_34) == 16, "");

struct s_14138e710_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138e710_35) == 8, "");

struct s_1413f4650_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c3fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14138e710 class_14200cf98__vf23 (933 bytes)
// likely: that there is no result (heuristic)
void class_14200cf98__vf23(struct class_14200cf98 *this, uint8_t a2)
{
    struct s_14138e710_32 *v1, *v19, *v20;
    struct s_14135f680_0 *v2;
    bool v3, v17;
    int32_t v4, v6;
    uint32_t v5, v9, v10, v12, v31, v34;
    void *v7, *v18, *v21, *v22, *v24, *v25, *v29, *v30, *v32, *v33, *v37;
    struct s_14138e710_33 *v8, *v11, *v14;
    struct s_14138e710_34 *v13;
    uint8_t v15;
    struct s_14138e710_35 *v16;
    uint64_t v23, v27, v28, v36;
    struct s_1413f4650_0 *v26;
    struct s_1413c3fa0_0 *v35;
    uint32_t local_48;
    uint8_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint8_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if (this->f0x50_64 == 0) {
        return;
    }
    this->f0x4344_32 = this->f0x4344_32 | 4;
    sub_14138c740(this);
    v1 = (struct s_14138e710_32 *)this->f0x50_64;
    v2 = (struct s_14135f680_0 *)VCALL(v1, 67)(v1) /* likely */;
    v3 = v2 == NULL;
    if (!v3) {
        sub_14135f680(v2);
    }
    v4 = this->f0x60_32 - 1;
    if (v4 >= 0) {
        v5 = v4;
        do {
            sub_14138d2e0(this, v5);
            v6 = v5 - 1;
            v5 = v6;
        } while ((int32_t)v5 > -1);
    }
    v7 = (void *)this + 88;
    sub_14138e380(v7, v7, 0);
    v8 = (struct s_14138e710_33 *)this->f0x4350_64;
    if (v8 != NULL) {
        v9 = 0;
        for (;;) {
            v10 = v9 + 1;
            sub_1413f3a30(v8);
            v8 = (struct s_14138e710_33 *)v8->f0x8_64;
            if (v8 != NULL) {
                v9 = v10;
            } else {
                break;
            }
        }
        if (v9 != -1) {
            do {
                v11 = (struct s_14138e710_33 *)this->f0x4350_64;
                if (v11 == NULL) {
                    v12 = 0;
                    continue;
                }
                v12 = 0;
                do {
                    if ((uint8_t)VCALL(v11, 1)(v11) /* likely */ != 0) {
                        v12 = v12 + 1;
                    }
                    v11 = (struct s_14138e710_33 *)v11->f0x8_64;
                } while (v11 != NULL);
            } while (v10 > v12);
        }
    }
    while (this->f0x20_64 != 0) {
        v13 = (struct s_14138e710_34 *)this->f0x20_64;
        this->f0x20_64 = v13->f0x8_64;
        VCALL(v13, 0)(v13, 1) /* likely */;
    }
    while (this->f0x4350_64 != 0) {
        v14 = (struct s_14138e710_33 *)this->f0x4350_64;
        this->f0x4350_64 = v14->f0x8_64;
        VCALL(v14, 0)(v14, 1) /* likely */;
    }
    this->f0x20_64 = 0;
    this->f0x4350_64 = 0;
    this->f0x4340_32 = this->f0x4340_32 | 0x80000;
    v15 = 0;
    this->f0x4330_64 = 0;
    this->f0x4328_64 = 0;
    v16 = (struct s_14138e710_35 *)VCALL(&this->f0x10_64, 3)((void *)this + 16, 24) /* likely */;
    v17 = v16 == NULL;
    if (!v17) {
        if ((uint8_t)VCALL(v16, 30)(v16, this) /* likely */ != 0) {
            VCALL(v16, 29)(v16, 0) /* likely */;
            v15 = 1;
        }
    }
    v18 = *(ptr_u *)&g_14251f348;
    VCALL(v18, 12)(v18, this->f0x4348_64) /* likely */;
    v19 = (struct s_14138e710_32 *)this->f0x50_64;
    this->f0x4348_64 = 0;
    if (v19 != NULL) {
        v20 = ((uint8_t)(v19->f0x6a_16 >> 10) & 1) != 0 ? v19 : NULL;
        VCALL(v20, 121)(v20, v19) /* likely */;
    }
    v21 = (void *)this->f0x18_64;
    VCALL(v21, 38)(v21) /* likely */;
    sub_1413865c0(this);
    v22 = (void *)this->f0x3b88_64;
    if (v22 != NULL) {
        v23 = *(uint64_u *)v22;
        if (v23 != 0) {
            v24 = *(ptr_u *)&g_14251f348;
            VCALL(v24, 12)(v24, v23) /* likely */;
        }
        sub_141383570(v22 + 16);
        v25 = *(ptr_u *)&g_14251f348;
        VCALL(v25, 12)(v25, v22) /* likely */;
    }
    this->f0x3b88_64 = 0;
    sub_14138dec0(this);
    this->f0x4340_32 = this->f0x4340_32 & 0x3fffff;
    v26 = (void *)this + 4712;
    v27 = 6;
    for (;;) {
        sub_1413f4650(v26);
        v28 = v27 - 1;
        if (v27 != 1) {
            v26 = (void *)v26 + 80;
            v27 = v28;
        } else {
            break;
        }
    }
    v29 = (void *)this->f0x18_64;
    VCALL(v29, 9)(v29, (uint32_t)(v27 + 1)) /* likely */;
    this->f0x4344_32 = this->f0x4344_32 & 0xfffffffb;
    v30 = (void *)this->f0x18_64;
    VCALL(v30, 17)(v30, v2) /* likely */;
    if (this->f0x50_64 != v28) {
        if (this->f0x228_64 != v28) {
            v31 = v28;
            while (v31 < this->f0x1448_32) {
                v32 = (void *)this->f0x228_64;
                local_44 = v28;
                local_48 = 21;
                local_40 = v28;
                local_3c = v31;
                VCALL(v32, 1)(v32, this, &local_48) /* likely */;
                v33 = (void *)this->f0x228_64;
                local_34 = v28;
                local_38 = 23;
                local_30 = v28;
                local_2c = v31;
                VCALL(v33, 1)(v33, this, &local_38) /* likely */;
                v34 = v31 + 1;
                v31 = v34;
            }
        }
        this->f0x4324_8 = 1;
        v35 = (void *)this + 5208;
        v36 = 6;
        do {
            sub_1413c3fa0(v35);
            v35 = (void *)v35 + 1672;
            v36 = v36 - 1;
        } while (v36 != 0);
        if (v15 != 0) {
            VCALL(v16, 29)(v16, this) /* likely */;
        }
        if (a2 != 0) {
            this->vt->vf24(this, 0.0, 0, 1) /* likely */;
        }
        v37 = (void *)this->f0x18_64;
        VCALL(v37, 9)(v37, 2) /* likely */;
    }
    if (!v17) {
        sub_14135f700(v16);
    }
    if (!v3) {
        sub_14137b5a0(v2);
    }
    return;
}
