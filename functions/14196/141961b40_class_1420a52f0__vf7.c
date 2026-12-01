/* class_1420a52f0::vf7 @ 0x141961b40
 * name: class_1420a52f0::vf7 (vtable); C name class_1420a52f0__vf7
 * 422 bytes, 12 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01f73
 * calls:
 *   0x141961b8a sub_1417c06e0
 *   0x141961b94 QueryPerformanceCounter (import)
 *   0x141961bb4 sub_14194cdb0
 *   0x141961bcd sub_14195c280
 *   0x141961c22 sub_141985600
 *   0x141961c71 sub_141985980
 *   0x141961c87 sub_1419625b0
 *   0x141961ca3 (indirect)
 *   0x141961cac QueryPerformanceCounter (import)
 *   0x141961ccb sub_1417c07d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_1420a52f0 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x1420a52f0 vtable_1420a52f0 [code]
 * interface:
 *   signature: i32@rax class_1420a52f0__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x24_32, f0x44_32, f0x48_64, f0x80_8, f0xa0_64, f0x358_32 */

struct s_141961b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8868];
    uint64_t f0x22e0_64; /* struct s_14195c280_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961b40_32) == 8936, "");

struct s_141961b40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961b40_33) == 18, "");

struct s_14195c280_0; /* likely: accessed elsewhere (types.h) */

struct s_141961b40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961b40_34) == 20, "");

struct s_141985600_0; /* likely: accessed elsewhere (types.h) */

// 0x141961b40 class_1420a52f0__vf7 (422 bytes)
// likely: the result (heuristic)
int32_t class_1420a52f0__vf7(struct class_1420a52f0 *this)
{
    struct s_141961b40_32 *v1;
    struct s_141961b40_33 *v2;
    uint64_t v3;
    struct s_14195c280_0 *v4;
    uint32_t v5;
    struct s_141961b40_34 *v6;
    struct s_141985600_0 *v7;
    uint8_t v8, v9;
    void *v10, *v11;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0xfffffffffffffffe;
    v1 = (struct s_141961b40_32 *)this->f0x8_64;
    if (v1->f0x38_32 < 5) {
        v2 = (void *)v1 + 24;
    } else {
        v2 = (struct s_141961b40_33 *)(v1->f0x10_64 + 128);
    }
    local_30 = (uint64_t)v2;
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, v2->f0x10_16, 0);
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v3 = shadow_0;
    local_28 = v3;
    this->f0x24_32 = 0;
    this->f0x48_64 = 0;
    this->f0x44_32 = 0;
    sub_14194cdb0((void *)this + 80);
    v4 = *(ptr_u *)(this->f0x8_64 + 8928);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_141961b40_34 *)sub_14195c280(v4, __noarg, __noarg, __noarg) /* likely */;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v6->f0x8_32 = 3;
            v7 = (struct s_141985600_0 *)this->f0xa0_64;
            if (v7 == NULL) {
                v6->f0x10_32 = 5;
            } else {
                v8 = this->f0x80_8;
                sub_141985600(v7, (void *)this + (((int64_t)(int32_t)(1 - (uint32_t)v8) + 6) << 4), (void *)this + (((uint64_t)v8 + 6) << 4), (void *)this + 24);
                v9 = 1 - this->f0x80_8;
                this->f0x80_8 = v9;
                if (this->f0x358_32 == 1) {
                    v10 = (void *)this + (((uint64_t)v9 + 6) << 4);
                    v11 = (void *)this + (((int64_t)(int32_t)(1 - (uint32_t)v9) + 6) << 4);
                    *(uint16_u *)(v11 + 2) = *(uint16_u *)(v10 + 2);
                    sub_141985980(this->f0xa0_64, v11, v10);
                    this->f0x80_8 = 1 - this->f0x80_8;
                }
                sub_1419625b0(this);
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
