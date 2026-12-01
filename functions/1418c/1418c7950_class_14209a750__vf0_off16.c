/* class_14209a750::vf0_off16 @ 0x1418c7950
 * name: class_14209a750::vf0_off16 (vtable); C name class_14209a750__vf0_off16
 * 197 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c7962 class_142080c78::vf0_off16
 *   0x1418c7989 sub_1418c7b20
 *   0x1418c79a8 sub_141862ff0
 *   0x1418c79ed sub_1418630c0
 *   0x1418c7a00 sub_141863480
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209a750 (slot 0 of its table at +0x10, overrides a base's slot)
 * vtable slots:
 *   slot 0 of 0x14209a768 vtable_14209a768 [code]
 * interface:
 *   signature: void class_14209a750__vf0_off16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x40_32 */

struct s_1418c7950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1418c7950_33 * */
    uint8_t _pad_0x48[28];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7950_32) == 104, "");

struct s_1418c7950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1418c7950_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7950_33) == 128, "");

struct s_1418c7950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* struct s_1418c7950_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7950_34) == 1496, "");

struct s_1418c7950_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7950_35) == 340, "");

// 0x1418c7950 class_14209a750__vf0_off16 (197 bytes)
// likely: that there is no result (heuristic)
void class_14209a750__vf0_off16(struct class_142080c40 *this)
{
    void *v1, *v3;
    struct s_1418c7950_32 *v2, *v4;
    struct s_1418c7950_34 *v5;
    uint32_t v6;
    uint64_t v7;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    class_142080c78__vf0_off16(this);
    v1 = (void *)this->f0x30_64;
    v2 = (struct s_1418c7950_32 *)this->f0x28_64;
    this->f0x40_32 = 0;
    v3 = (void *)(v1 == NULL ? 0 : (uint64_t)v1 - 8);
    if ((uint8_t)sub_1418c7b20(__noarg, v2, v3) != 0) {
        v4 = (struct s_1418c7950_32 *)this->f0x28_64;
        v5 = *(ptr_u *)(v4->f0x40_64 + 120);
        sub_141862ff0(&local_28);
        local_28 = 2;
        local_18 = v4->f0x64_32;
        local_14 = *(uint32_u *)(v3 + 240);
        v6 = (*(uint32_u *)(v3 + 424) >> 8) & 1;
        local_20 = (uint64_t)this - 16;
        local_10 = v6;
        v7 = sub_1418630c0(*(uint32_u *)(v5->f0x5d0_64 + 336), &local_28);
        this->f0x40_32 = v7;
        if ((uint32_t)v7 != 0) {
            sub_141863480((uint32_t)v7);
        }
    }
    return;
}
