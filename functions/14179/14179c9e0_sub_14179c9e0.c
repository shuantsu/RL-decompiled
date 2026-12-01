/* sub_14179c9e0 @ 0x14179c9e0
 * 404 bytes, 13 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc0f6
 * calls:
 *   0x14179ca09 sub_141747170
 *   0x14179ca1c (indirect)
 *   0x14179ca38 sub_141747170
 *   0x14179ca58 (indirect)
 *   0x14179caca sub_14179ff30
 *   0x14179cada sub_14179ffc0
 *   0x14179cb5b sub_14179ff50
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142074a38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14179c9e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074a38; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14179c9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14179c9e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179c9e0_32) == 40, "");

// 0x14179c9e0 sub_14179c9e0 (404 bytes)
// likely: the result (heuristic)
int8_t sub_14179c9e0(struct class_142074a38 *this)
{
    void *v1, *v3;
    struct s_14179c9e0_32 *v2, *v4;
    uint32_t v5, v10;
    uint64_t v6, v7, v8, v9;
    uint8_t v11;
    uint64_t local_68;
    uint8_t local_60[24];
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    local_68 = 0xfffffffffffffffe;
    if (*(uint64_u *)(this->f0x8_64 + 32) != 0) {
        v1 = (void *)sub_141747170();
        VCALL(v1, 3)(v1, *(uint64_u *)(this->f0x8_64 + 32)) /* likely */;
        *(uint64_u *)(this->f0x8_64 + 32) = 0;
    }
    v2 = (struct s_14179c9e0_32 *)this->f0x8_64;
    if (v2->f0x14_32 == 0) {
        return 0;
    }
    v3 = (void *)sub_141747170();
    v2 = (struct s_14179c9e0_32 *)VCALL(v3, 0)(v3, (uint64_t)*(uint32_u *)(this->f0x8_64 + 20) * 12, 48) /* likely */;
    *(ptr_u *)(this->f0x8_64 + 32) = v2;
    v4 = (struct s_14179c9e0_32 *)this->f0x8_64;
    if (v4->f0x20_64 == 0) {
        return 0;
    }
    *(uint64_u *)local_48 = 0;
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    *(uint32_u *)local_48 = v4->f0x14_32;
    local_40 = v4->f0x18_64;
    *(uint32_u *)local_38 = v4->f0x8_32;
    local_30 = v4->f0xc_64;
    *(uint8_t *)local_20 = 1;
    local_10 = v4->f0x20_64;
    sub_14179ff30(local_60);
    if ((uint8_t)sub_14179ffc0(local_60, local_48) != 0) {
        if (*(uint32_u *)(this->f0x8_64 + 20) != 0) {
            v5 = 0;
            do {
                v6 = (uint64_t)v5 * 12;
                v7 = *(uint64_u *)(this->f0x8_64 + 32) + v6;
                *(uint32_u *)v7 = *(uint32_u *)v7 ^ 0x80000000;
                v8 = *(uint64_u *)(this->f0x8_64 + 32) + v6 + 4;
                *(uint32_u *)v8 = *(uint32_u *)v8 ^ 0x80000000;
                v9 = *(uint64_u *)(this->f0x8_64 + 32) + v6 + 8;
                *(uint32_u *)v9 = (uint128_t)*(uint32_u *)v9 ^ 0x80000000;
                v10 = v5 + 1;
                v5 = v10;
            } while (v5 < *(uint32_u *)(this->f0x8_64 + 20));
        }
        v11 = 1;
    } else {
        v11 = 0;
    }
    sub_14179ff50(local_60);
    return v11;
}
