/* class_1420a52f0::vf9 @ 0x141961e40
 * name: class_1420a52f0::vf9 (vtable); C name class_1420a52f0__vf9
 * 487 bytes, 14 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01f8b
 * calls:
 *   0x141961e93 sub_1417c06e0
 *   0x141961ea0 QueryPerformanceCounter (import)
 *   0x141961ed2 sub_14195d4e0
 *   0x141961f0f sub_14195c280
 *   0x141961fac sub_141988fa0
 *   0x141961fd6 (indirect)
 *   0x141961fe2 QueryPerformanceCounter (import)
 *   0x141962005 sub_1417c07d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_1420a52f0 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x1420a52f0 vtable_1420a52f0 [code]
 * interface:
 *   signature: i32@rax class_1420a52f0__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x34_32, f0x80_8, f0x98_8, f0xa0_64, f0x354_32 */

struct s_141961e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[228];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[8359];
    uint32_t f0x21c8_32;
    uint32_t f0x21cc_32;
    uint8_t _pad_0x21d0[272];
    uint64_t f0x22e0_64; /* struct s_14195c280_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961e40_32) == 8936, "");

struct s_141961e40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961e40_33) == 18, "");

struct s_14195c280_0; /* likely: accessed elsewhere (types.h) */

struct s_141961e40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961e40_34) == 20, "");

// 0x141961e40 class_1420a52f0__vf9 (487 bytes)
// likely: the result (heuristic)
int32_t class_1420a52f0__vf9(struct class_1420a52f0 *this)
{
    struct s_141961e40_32 *v1, *v4, *v6;
    struct s_141961e40_33 *v2;
    uint64_t v3, v5, v10;
    struct s_14195c280_0 *v7;
    uint32_t v8;
    struct s_141961e40_34 *v9;
    uint8_t v11;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0xfffffffffffffffe;
    v1 = (struct s_141961e40_32 *)this->f0x8_64;
    if (v1->f0x38_32 < 7) {
        v2 = (void *)v1 + 24;
    } else {
        v2 = (struct s_141961e40_33 *)(v1->f0x10_64 + 192);
    }
    local_30 = (uint64_t)v2;
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, v2->f0x10_16, 0);
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v3 = shadow_0;
    local_28 = v3;
    *(uint8_t *)(this->f0x8_64 + 288) = 1;
    v4 = (struct s_141961e40_32 *)this->f0x8_64;
    if (v4->f0x21cc_32 == 0) {
        sub_14195d4e0((void *)v4 + 296);
    }
    v5 = this->f0x8_64 + 8652;
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    v6 = (struct s_141961e40_32 *)this->f0x8_64;
    if (v6->f0x21cc_32 >= v6->f0x21c8_32) {
        v6->f0x21cc_32 = 0;
    }
    v7 = *(ptr_u *)(this->f0x8_64 + 8928);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = (struct s_141961e40_34 *)sub_14195c280(v7, __noarg, __noarg, __noarg) /* likely */;
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v9->f0x8_32 = 5;
            if (this->f0xa0_64 == 0) {
                v9->f0x10_32 = 5;
            } else {
                v10 = this->f0x8_64;
                v11 = this->f0x98_8;
                sub_141988fa0((void *)this + 248, (void *)this + (((uint64_t)this->f0x80_8 + 6) << 4), *(uint64_u *)((void *)this + ((int64_t)(int32_t)(1 - (uint32_t)v11) << 3) + 136), *(uint64_u *)((void *)this + ((uint64_t)v11 << 3) + 136), v10 + 272, v10 + 296, this->f0x28_64, this->f0x34_32, this->f0x354_32);
                this->f0x98_8 = 1 - this->f0x98_8;
                v9->f0x10_32 = 2;
            }
            v8 = (uint32_t)VCALL(v9, 0)(v9) /* likely */;
        }
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v2->f0x0_64 = v2->f0x0_64 + (shadow_0 - v3);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, v2->f0x10_16, 0);
    return v8;
}
