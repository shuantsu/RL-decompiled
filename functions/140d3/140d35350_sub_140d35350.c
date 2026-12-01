/* sub_140d35350 @ 0x140d35350
 * 425 bytes, 23 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d353a7 sub_1402d86e0
 *   0x140d35406 (indirect)
 *   0x140d35411 sub_140374230
 *   0x140d35429 sub_1402d86e0
 *   0x140d35453 sub_1408fe890
 *   0x140d35477 sub_140324c10
 *   0x140d35497 sub_1402dae00
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 * class: class_141e19ec0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140d35350(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19ec0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x34_32, f0x50_32, f0x54_32, f0x58_64, f0x68_64, f0x70_32 */

struct s_140374230_0; /* likely: accessed elsewhere (types.h) */

struct s_140d35350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35350_32) == 28, "");

struct s_140d35350_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[720];
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35350_33) == 744, "");

struct s_140d35350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35350_34) == 56, "");

// 0x140d35350 sub_140d35350 (425 bytes)
// likely: that there is no result (heuristic)
void sub_140d35350(struct class_141e19ec0 *this)
{
    void *v1;
    uint32_t v2;
    struct s_140374230_0 *v3;
    uint64_t v4, v7, v11;
    struct s_140d35350_33 *v5;
    struct s_140d35350_34 *v6;
    int32_t v8, v9, v10, v12, v13;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_58 = (uint64_t)&this->f0x28_64;
    local_50 = 0;
    local_4c = 1;
    v1 = (void *)this + 56;
    local_48 = (uint64_t)v1;
    local_40 = 0xffffffff;
    local_3c = 0;
    local_38 = 0;
    if (this->f0x50_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v2 = local_3c;
    }
    local_30 = (uint64_t)&this->f0x28_64;
    local_28 = (uint64_t)&this->f0x28_64;
    *(uint64_u *)local_20 = 0;
    v3 = (void *)this + 40;
    for (;;) {
        if ((int32_t)v2 < 0 || (int32_t)v2 >= *(int32_u *)(local_48 + 24)) break;
        v4 = (int32_t)v2;
        v5 = *(ptr_u *)(*(uint64_u *)local_58 + v4 * 24 + 8);
        if (v5 == NULL) goto continue_b9;
        v5->f0x2d8_64 = 0;
        shadow_0 = 0;
        v5->f0x2e0_64 = 0;
        if (*(uint32_u *)&g_1423b8e64 == 0) {
            VCALL(v5, 93)(v5, v4 * 3) /* likely */;
        }
        sub_140374230(v3, v2);
        *(uint32_u *)local_20 = 1;
    continue_b9:
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v2 = local_3c;
        v3 = (struct s_140374230_0 *)local_30;
    }
    if (*(uint32_u *)local_20 != 0 && *(uint32_u *)&local_20[4] != 0) {
        v6 = (struct s_140d35350_34 *)local_28;
        sub_1408fe890(v6, v6->f0x8_32 - v6->f0x34_32, 1);
    }
    this->f0x30_32 = 0;
    if (this->f0x34_32 != 0) {
        this->f0x34_32 = 0;
        v7 = this->f0x28_64;
        if (v7 != 0) {
            this->f0x28_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    this->f0x58_64 = 0;
    this->f0x50_32 = 0;
    if (this->f0x54_32 != 0) {
        this->f0x54_32 = 0;
        sub_1402dae00(v1, 0);
    }
    v8 = this->f0x70_32;
    if (v8 != 0 && v8 >= 1) {
        v9 = v8;
        v10 = 0;
        do {
            v11 = this->f0x68_64;
            *(uint32_u *)(((v11 == 0 ? (uint64_t)this + 96 : 0) | v11) + ((((int64_t)v9 - 1) & v10) << 2)) = 0xffffffff;
            v12 = v10 + 1;
            v13 = this->f0x70_32;
            v9 = v13;
            v10 = v12;
        } while (v10 < v9);
    }
    return;
}
