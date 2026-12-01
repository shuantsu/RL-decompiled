/* class_1420a52f0::vf8 @ 0x141961cf0
 * name: class_1420a52f0::vf8 (vtable); C name class_1420a52f0__vf8
 * 320 bytes, 11 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01f7f
 * calls:
 *   0x141961d3f sub_1417c06e0
 *   0x141961d49 QueryPerformanceCounter (import)
 *   0x141961d6d sub_14195c280
 *   0x141961dcc sub_141986120
 *   0x141961de7 (indirect)
 *   0x141961df4 QueryPerformanceCounter (import)
 *   0x141961e13 sub_1417c07d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_1420a52f0 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x1420a52f0 vtable_1420a52f0 [code]
 * interface:
 *   signature: i32@rax class_1420a52f0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x80_8, f0xa0_64, f0x354_32, f0x358_32 */

struct s_141961cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8868];
    uint64_t f0x22e0_64; /* struct s_14195c280_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961cf0_32) == 8936, "");

struct s_141961cf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961cf0_33) == 18, "");

struct s_14195c280_0; /* likely: accessed elsewhere (types.h) */

struct s_141961cf0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961cf0_34) == 20, "");

struct s_141961cf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419861a0_2 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961cf0_35) == 24, "");

struct s_1419861a0_2; /* likely: accessed elsewhere (types.h) */

// 0x141961cf0 class_1420a52f0__vf8 (320 bytes)
// likely: the result (heuristic)
int32_t class_1420a52f0__vf8(struct class_1420a52f0 *this)
{
    struct s_141961cf0_32 *v1;
    struct s_141961cf0_33 *v2;
    uint64_t v3;
    struct s_14195c280_0 *v4;
    uint32_t v5;
    struct s_141961cf0_34 *v6;
    struct s_141961cf0_35 *v7;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_28 = 0xfffffffffffffffe;
    v1 = (struct s_141961cf0_32 *)this->f0x8_64;
    if (v1->f0x38_32 < 6) {
        v2 = (void *)v1 + 24;
    } else {
        v2 = (struct s_141961cf0_33 *)(v1->f0x10_64 + 160);
    }
    local_20 = (uint64_t)v2;
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, v2->f0x10_16, 0);
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v3 = shadow_0;
    local_18 = v3;
    v4 = *(ptr_u *)(this->f0x8_64 + 8928);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_141961cf0_34 *)sub_14195c280(v4, __noarg, __noarg, __noarg) /* likely */;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v6->f0x8_32 = 4;
            v7 = (struct s_141961cf0_35 *)this->f0xa0_64;
            if (v7 == NULL) {
                v6->f0x10_32 = 5;
            } else {
                sub_141986120((void *)this + 168, (void *)this + (((uint64_t)this->f0x80_8 + 6) << 4), v7->f0x8_64, v7->f0x10_64, this->f0x354_32, this->f0x358_32 != 1);
                v6->f0x10_32 = 2;
            }
            v5 = (uint32_t)VCALL(v6, 0)(v6) /* likely */;
        }
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v2->f0x0_64 = v2->f0x0_64 + (shadow_0 - v3);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, v2->f0x10_16, 0);
    return v5;
}
