/* class_1420a3848::vf32 @ 0x1419365d0
 * name: class_1420a3848::vf32 (vtable); C name class_1420a3848__vf32
 * 252 bytes, 8 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01654
 * calls:
 *   0x14193661c sub_1417c06e0
 *   0x141936626 QueryPerformanceCounter (import)
 *   0x141936648 sub_14195c280
 *   0x141936664 sub_14195dee0
 *   0x14193667d (indirect)
 *   0x14193668a QueryPerformanceCounter (import)
 *   0x1419366a9 sub_1417c07d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_1420a3848 (slot 32, overrides _purecall) [likely]
 * vtable slots:
 *   slot 32 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: i32@rax class_1420a3848__vf32(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_32, f0x50_64, f0x22dc_32, f0x22e0_64 */

struct s_1419365d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419365d0_32) == 18, "");

struct s_14195c280_0; /* likely: accessed elsewhere (types.h) */

struct s_1419365d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419365d0_33) == 20, "");

struct s_14195dee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1419365d0 class_1420a3848__vf32 (252 bytes)
// likely: the result (heuristic)
int32_t class_1420a3848__vf32(struct class_1420a3848 *this, uint128_t a2)
{
    struct s_1419365d0_32 *v1;
    uint64_t v2;
    struct s_14195c280_0 *v3;
    uint32_t v4;
    struct s_1419365d0_33 *v5;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_48 = 0xfffffffffffffffe;
    if (this->f0x38_32 < 3) {
        v1 = (void *)this + 24;
    } else {
        v1 = (struct s_1419365d0_32 *)(this->f0x10_64 + 64);
    }
    local_40 = (uint64_t)v1;
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, v1->f0x10_16, 0);
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v2 = shadow_0;
    local_38 = v2;
    this->f0x22dc_32 = this->f0x22dc_32 + 1;
    v3 = (struct s_14195c280_0 *)this->f0x22e0_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_1419365d0_33 *)sub_14195c280(v3, __noarg, __noarg, __noarg) /* likely */;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v5->f0x8_32 = 2;
            v5->f0x10_32 = (uint8_t)sub_14195dee0(this->f0x50_64, a2) != 0 ? (uint32_t)2 : 5;
            v4 = (uint32_t)VCALL(v5, 0)(v5) /* likely */;
        }
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1->f0x0_64 = v1->f0x0_64 + (shadow_0 - v2);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, v1->f0x10_16, 0);
    return v4;
}
