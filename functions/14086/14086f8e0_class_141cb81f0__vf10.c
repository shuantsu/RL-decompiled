/* class_141cb81f0::vf10 @ 0x14086f8e0
 * name: class_141cb81f0::vf10 (vtable); C name class_141cb81f0__vf10
 * 280 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086f91f (indirect)
 *   0x14086f92a (indirect)
 *   0x14086f939 (indirect)
 *   0x14086f958 (indirect)
 *   0x14086f9b7 sub_140a57950
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cb81f0 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141cb81f0 vtable_141cb81f0 [code]
 * interface:
 *   signature: i32@rax class_141cb81f0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086f8e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[52];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086f8e0_1) == 296, "");

struct class_141cb81f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x50_64, f0x58_32, f0x260_8, f0x260_32 */

struct s_140a57950_0; /* likely: accessed elsewhere (types.h) */

// 0x14086f8e0 class_141cb81f0__vf10 (280 bytes)
// likely: the result (heuristic)
int32_t class_141cb81f0__vf10(struct class_141cb81f0 *this, struct s_14086f8e0_1 *a2)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v6, v8, v12;
    uint128_t v7;
    uint64_t v9, v11;
    struct s_140a57950_0 *v10;
    int32_t v13;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (((a2->f0xe8_32 >> 14) & 7) != this->f0x18_32) {
        return 0;
    }
    v1 = (void *)a2->f0x120_64;
    v2 = (void *)VCALL(v1, 0)(v1) /* likely */;
    v3 = (uint32_t)VCALL(v2, 61)(v2) /* likely */;
    if ((uint32_t)VCALL(v2, 7)(v2) /* likely */ == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        if (v3 - 1 < 2) {
            v4 = 0;
        } else if ((this->f0x260_8 & 0x10) != 0) {
            v4 = 0;
        } else if ((uint32_t)VCALL(v2, 8)(v2) /* likely */ != 0) {
            v4 = 1;
        } else {
            v4 = 0;
        }
        v5 = 0;
    }
    do {
        v6 = this->f0x58_32;
        v7 = *(uint128_u *)((void *)this + 48);
        v8 = this->f0x260_32 & 1;
        v9 = this->f0x50_64;
        local_38 = *(uint128_u *)((void *)this + 32);
        v10 = (struct s_140a57950_0 *)this->f0x10_64;
        local_18 = *(uint128_u *)((void *)this + 64);
        local_28 = v7;
        v11 = sub_140a57950(v10, &local_38, a2, v4, v8, v9, v6) /* likely */;
        v12 = this->f0x260_32;
        v5 = v5 + (uint32_t)v11;
        v13 = v4 - 1;
        this->f0x260_32 = (((uint32_t)(v11 << 1) | v12) & 2) ^ (v12 & 0xfffffffd);
        v4 = v13;
    } while ((int32_t)v4 > -1);
    return v5;
}
