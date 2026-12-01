/* class_142006fb0::vf10 @ 0x14015a730
 * name: class_142006fb0::vf10 (vtable); C name class_142006fb0__vf10
 * 285 bytes, 6 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015a777 (indirect)
 *   0x14015a7a2 sub_14015c240
 *   0x14015a7b5 _time64 (import)
 *   0x14015a809 (indirect)
 *   0x14015a836 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142007af0 g_142007af0 stored
 *   0x14251bcb0 g_14251bcb0 arg
 * class: class_142006fb0 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x142006fb0 vtable_142006fb0 [code]
 * interface:
 *   signature: void class_142006fb0__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142006fb0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x90_64, f0xa0_64, f0xa8_8 */

struct s_14015a730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015a730_32) == 16, "");

struct s_14015a730_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015a730_33) == 16, "");

// 0x14015a730 class_142006fb0__vf10 (285 bytes)
// likely: that there is no result (heuristic)
void class_142006fb0__vf10(struct class_142006fb0 *this, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_14015a730_32 *v1;
    uint64_t v2, v4, v5, v6, v8;
    struct s_14015a730_33 *v3;
    void *v7;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint16_t local_3c;
    uint128_t local_38;

    if (a4 == 0) {
        return;
    }
    if (this->f0xa8_8 == 0) {
        v1 = (struct s_14015a730_32 *)this->f0xa0_64;
        VCALL(v1, 6)(v1, this->f0x90_64, 32, &g_14251bcb0) /* likely */;
    }
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_48 = (uint64_t)&g_142007af0;
    v2 = sub_14015c240();
    local_50 = v2;
    v3 = (struct s_14015a730_33 *)this->f0x40_64;
    v3->f0x0_64 = v3->f0x0_64 + v2;
    v4 = _time64(0) /* likely */;
    v5 = this->f0x40_64 + 8;
    *(uint64_u *)v5 = v4 + *(uint64_u *)v5;
    local_50 = 0;
    local_58 = 0;
    local_60 = 0;
    for (;;) {
        v6 = this->f0x40_64;
        v7 = (void *)(this->f0xa0_64 + 8);
        VCALL(v7, 4)(v7, v6, 0) /* likely */;
        v8 = a4 < 16 ? a4 : 16;
        VCALL(a2, 35)(a2, a3, this->f0x40_64, v8, 0, 1) /* likely */;
        if (a4 != v8) {
            a4 = a4 - v8;
        } else {
            break;
        }
    }
    return;
}
