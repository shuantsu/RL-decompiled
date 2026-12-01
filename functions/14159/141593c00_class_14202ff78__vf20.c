/* class_14202ff78::vf20 @ 0x141593c00
 * name: class_14202ff78::vf20 (vtable); C name class_14202ff78__vf20
 * 569 bytes, 31 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141593c3e sub_14163faa0
 *   0x141593c6c sub_141594860
 *   0x141593c7f sub_141635820
 *   0x141593cba (indirect)
 *   0x141593cc9 sub_14135f720
 *   0x141593cea sub_141622910
 *   0x141593cf6 (indirect)
 *   0x141593cff sub_141653ce0
 *   0x141593d14 (indirect)
 *   0x141593d72 sub_14165d200
 *   0x141593d89 sub_141593950
 *   0x141593d99 sub_141596b00
 *   0x141593dc4 sub_141543270
 *   0x141593dee sub_141650600
 *   0x141593df5 sub_141650390
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * strings:
 *   0x1420301e0 "flash.display.BitmapData"
 * class: class_14202ff78 (slot 20, overrides sub_140278ce0) [likely]
 * vtable slots:
 *   slot 20 of 0x14202ff78 vtable_14202ff78 [code]
 * interface:
 *   signature: i64@rax class_14202ff78__vf20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202ff78; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x60_64 */

struct s_141593c00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_141593c00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593c00_32) == 136, "");

struct s_141593c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141593c00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593c00_33) == 736, "");

struct s_141593c00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593c00_34) == 32, "");

struct s_1413bb330_0; /* likely: accessed elsewhere (types.h) */

struct s_141593c00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593c00_35) == 110, "");

struct s_141622910_0; /* likely: accessed elsewhere (types.h) */

struct s_141593950_1; /* likely: accessed elsewhere (types.h) */

struct s_141593950_0; /* likely: accessed elsewhere (types.h) */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141593c00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593c00_36) == 36, "");

// 0x141593c00 class_14202ff78__vf20 (569 bytes)
// likely: the result (heuristic)
uint64_t class_14202ff78__vf20(struct class_14202ff78 *this)
{
    uint64_t r14; // = r14 at entry
    struct s_141593c00_33 *v1;
    struct s_141593c00_34 *v2;
    struct s_1413bb330_0 *v3;
    uint64_t v4, v10, v14, v15;
    void *v5, *v11;
    struct s_141593c00_35 *v6, *v7;
    struct s_141622910_0 *v8;
    struct s_141593c00_32 *v9;
    struct s_141593c00_36 *v12;
    uint32_t v13, v16;
    uint64_t local_78;
    uint8_t local_70[16];
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_18;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (this->f0x60_64 != 0) {
        return this->f0x60_64;
    }
    local_18 = r14;
    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    v2 = (struct s_141593c00_34 *)v1->f0x2d8_64;
    v3 = (struct s_1413bb330_0 *)sub_14163faa0(v1, this);
    if (v3 == NULL) {
        v4 = this->f0x60_64;
    } else {
        local_78 = 0;
        *(uint128_u *)local_70 = 0;
        if ((uint8_t)sub_141594860(this, &local_78, v3) == 0) {
            if ((uint8_t)sub_141635820(v2, this, &local_78) == 0) {
                local_78 = 0;
                *(uint64_u *)&local_70[8] = 0;
            }
        }
        v5 = (void *)v2->f0x18_64;
        *(uint32_u *)shadow_0 = 0x40000;
        v6 = (struct s_141593c00_35 *)VCALL(v5, 4)(v5, v2->f0x10_64, &local_78, 0, shadow_0, 8) /* likely */;
        v7 = (struct s_141593c00_35 *)this->f0x60_64;
        if (v7 != NULL) {
            sub_14135f720(v7);
        }
        this->f0x60_64 = (uint64_t)v6;
        if (v6 != NULL) {
            v8 = (void *)v6 + ((uint64_t)v6->f0x6d_8 << 2);
        } else {
            v8 = NULL;
        }
        sub_141622910(v8, this);
        v9 = (struct s_141593c00_32 *)this->f0x28_64;
        v10 = VCALL(v9, 8)(v9) /* likely */;
        sub_141653ce0(v8, v10);
        v11 = *(ptr_u *)&local_70[8];
        if (v11 == NULL) {
            return this->f0x60_64;
        }
        if (((uint32_t)VCALL(v11, 2)(v11, v10) /* likely */ & 0xff00) != 256) {
            return this->f0x60_64;
        }
        local_50 = 0;
        local_30 = 0;
        shadow_1 = 0;
        local_48 = 0;
        local_28 = 0;
        local_58 = 4;
        local_38 = 4;
        sub_14165d200(v1, shadow_0, &shadow_1, "flash.display.BitmapData", 2, &local_58);
        if (*(uint8_t *)shadow_0 != 0) {
            if ((uint8_t)sub_141593950(shadow_1, *(uint64_u *)&local_70[8], *(uint64_u *)local_70) != 0) {
                sub_141596b00(this, shadow_1);
            }
        }
        v12 = (struct s_141593c00_36 *)shadow_1;
        if (v12 != NULL) {
            if (((uint8_t)(uint64_t)v12 & 1) == 0) {
                v13 = v12->f0x20_32;
                if ((v13 & 0x3fffff) != 0) {
                    v12->f0x20_32 = v13 - 1;
                    sub_141543270(v12);
                }
            } else {
                shadow_1 = (uint64_t)v12 - 1;
            }
        }
        v14 = (uint64_t)&local_18;
        v15 = 2;
        do {
            v14 = v14 - 32;
            v16 = *(uint32_u *)v14;
            if ((uint8_t)(v16 & 0x1f) < 10) goto continue_b25;
            if (((uint8_t)(v16 >> 9) & 1) == 0) {
                sub_141650390(v14);
            } else {
                sub_141650600(v14);
            }
        continue_b25:
            v15 = v15 - 1;
        } while (v15 != 0);
        v4 = this->f0x60_64;
    }
    return v4;
}
