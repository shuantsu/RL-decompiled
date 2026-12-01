/* class_141ce8510::vf5 @ 0x140926380
 * name: class_141ce8510::vf5 (vtable); C name class_141ce8510__vf5
 * 342 bytes, 17 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409263cf (indirect)
 *   0x1409263f2 (indirect)
 *   0x140926433 (indirect)
 *   0x14092645f (indirect)
 *   0x14092647d (indirect)
 *   0x140926487 sub_1403f5950
 *   0x140926493 sub_140301100
 *   0x1409264ac (indirect)
 *   0x1409264c3 sub_140916350
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 * class: class_141ce8510 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141ce8510 vtable_141ce8510 [code]
 * interface:
 *   signature: i64@rax class_141ce8510__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140926380_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140926380_1) == 84, "");

struct class_141ce8510; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32 */

struct s_140916350_0; /* likely: accessed elsewhere (types.h) */

// 0x140926380 class_141ce8510__vf5 (342 bytes)
// likely: the result (heuristic)
uint64_t class_141ce8510__vf5(struct class_141ce8510 *this, struct s_140926380_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v6;
    int32_t v3, v4, v7, v8;
    struct s_140916350_0 *v5;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = a2->f0x50_32;
    *(uint32_u *)shadow_1 = 16;
    if (v1 == 0) {
        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v2 = (uint64_t)&shadow_1[3];
        v3 = 3;
        do {
            VCALL(a2, 1)(a2, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if (a2->f0x1c_32 != 0) {
        v5 = (struct s_140916350_0 *)sub_140916350(a2, (void *)this + 16);
        return (uint64_t)v5;
    }
    if ((int32_t)a2->f0x8_32 < *(int32_u *)&g_1422b5170 || (int32_t)a2->f0x10_32 < *(int32_u *)&g_1422b5178) {
        v5 = (struct s_140916350_0 *)sub_140916350(a2, (void *)this + 16);
        return (uint64_t)v5;
    }
    v5 = (struct s_140916350_0 *)VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x18_32 << 4, (int64_t)(int32_t)this->f0x1c_32 << 4) /* likely */;
    if (a2->f0x18_32 == 0) {
        return (uint64_t)v5;
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
    } else {
        v6 = (uint64_t)&shadow_0[3];
        v7 = 3;
        do {
            VCALL(a2, 1)(a2, v6, 1) /* likely */;
            v8 = v7 - 1;
            v6 = v6 - 1;
            v7 = v8;
        } while (v7 > -1);
    }
    sub_1403f5950((void *)this + 16, *(uint32_u *)shadow_0);
    sub_140301100((void *)this + 16, *(uint32_u *)shadow_0);
    return VCALL(a2, 1)(a2, this->f0x10_64, *(uint32_u *)shadow_0 * *(uint32_u *)shadow_1) /* likely */;
}
