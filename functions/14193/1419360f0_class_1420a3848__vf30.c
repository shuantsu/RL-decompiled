/* class_1420a3848::vf30 @ 0x1419360f0
 * name: class_1420a3848::vf30 (vtable); C name class_1420a3848__vf30
 * 231 bytes, 8 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0163c
 * calls:
 *   0x141936132 sub_1417c06e0
 *   0x14193613c QueryPerformanceCounter (import)
 *   0x141936158 sub_14195c280
 *   0x141936171 (indirect)
 *   0x141936190 (indirect)
 *   0x14193619d QueryPerformanceCounter (import)
 *   0x1419361bc sub_1417c07d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_1420a3848 (slot 30, overrides _purecall) [likely]
 * vtable slots:
 *   slot 30 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: i32@rax class_1420a3848__vf30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_32, f0x48_64, f0x22e0_64 */

struct s_1419360f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419360f0_32) == 18, "");

struct s_14195c280_0; /* likely: accessed elsewhere (types.h) */

struct s_1419360f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419360f0_33) == 20, "");

// 0x1419360f0 class_1420a3848__vf30 (231 bytes)
// likely: the result (heuristic)
int32_t class_1420a3848__vf30(struct class_1420a3848 *this)
{
    struct s_1419360f0_32 *v1;
    uint64_t v2;
    struct s_14195c280_0 *v3;
    uint32_t v4;
    struct s_1419360f0_33 *v5;
    void *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0xfffffffffffffffe;
    if (this->f0x38_32 == 0) {
        v1 = (void *)this + 24;
    } else {
        v1 = (struct s_1419360f0_32 *)this->f0x10_64;
    }
    local_30 = (uint64_t)v1;
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, v1->f0x10_16, 0);
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v2 = shadow_0;
    local_28 = v2;
    v3 = (struct s_14195c280_0 *)this->f0x22e0_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_1419360f0_33 *)sub_14195c280(v3, __noarg, __noarg, __noarg) /* likely */;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v5->f0x8_32 = 0;
            v6 = (void *)this->f0x48_64;
            v5->f0x10_32 = (uint8_t)VCALL(v6, 16)(v6) /* likely */ != 0 ? (uint32_t)2 : 5;
            v4 = (uint32_t)VCALL(v5, 0)(v5, 2) /* likely */;
        }
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1->f0x0_64 = v1->f0x0_64 + (shadow_0 - v2);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, v1->f0x10_16, 0);
    return v4;
}
