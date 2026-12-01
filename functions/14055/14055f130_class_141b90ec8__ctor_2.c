/* class_141b90ec8::class_141b90ec8 (2) @ 0x14055f130
 * name: class_141b90ec8::class_141b90ec8 (2) (vtable); C name class_141b90ec8__ctor_2
 * 422 bytes, 16 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14055f153 class_141ba3ad8::class_141ba3ad8
 *   0x14055f1a6 sub_140324c10
 *   0x14055f1f1 sub_1402d9420
 *   0x14055f24a _wcsicmp (import)
 *   0x14055f277 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b90ec8 g_141b90ec8 stored
 *   0x141b90f30 g_141b90f30 stored
 * constructor candidate of class_141b90ec8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b90ec8__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90ec8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_16, f0x118_32, f0x11a_16, f0x11c_16 */

struct s_14055f130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14055f130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f130_1) == 32, "");

struct s_14055f130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f130_32) == 84, "");

struct s_14055f130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f130_33) == 42, "");

// 0x14055f130 class_141b90ec8__ctor_2 (422 bytes)
// likely: the result (heuristic)
struct class_141b90ec8 *class_141b90ec8__ctor_2(struct class_141b90ec8 *this, struct s_14055f130_1 *a2)
{
    struct s_14055f130_32 *v1;
    struct s_14055f130_33 *v2;
    int32_t v3, v6;
    uint64_t v4, v7, v8, v9, v10, v12;
    uint32_t v5, v11;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b90ec8;
    this->f0x28_64 = (uint64_t)&g_141b90f30;
    this->f0x118_32 = 0;
    this->f0x11c_16 = 0;
    v1 = (struct s_14055f130_32 *)a2->f0x18_64;
    local_28 = 0;
    local_20 = 21;
    local_1c = 21;
    v2 = (struct s_14055f130_33 *)sub_140324c10(0, 42, 8) /* likely */;
    local_28 = (uint64_t)v2;
    *(uint64_u *)v2 = 0x6d0072006f004e;
    *(uint64_u *)((void *)v2 + 8) = 0x7a0069006c0061;
    *(uint64_u *)((void *)v2 + 16) = 0x6f004300640065;
    *(uint64_u *)((void *)v2 + 24) = 0x65006c0070006d;
    v2->f0x20_64 = 0x79007400690078;
    v2->f0x28_16 = 0;
    v3 = v1->f0x50_32;
    if (v3 != 0) {
        v4 = v1->f0x48_64;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)v1 + 64 : 0) | v4) + (((int32_t)sub_1402d9420(&local_28) & ((int64_t)v3 - 1)) << 2));
        v6 = v5;
        while (v6 != -1) {
            v7 = (int64_t)v6 * 40;
            v8 = v1->f0x8_64 + v7;
            if (*(uint32_u *)(v8 + 8) == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = *(uint64_u *)v8;
            }
            if ((uint32_t)_wcsicmp(v9, v2) /* likely */ != 0) goto continue_14055f254;
            if (v6 == -1) break;
            v10 = v1->f0x8_64 + v7;
            goto L_b9;
        continue_14055f254:
            v11 = *(uint32_u *)(v1->f0x8_64 + v7 + 32);
            v6 = v11;
        }
    }
    v10 = 0;
L_b9:
    v12 = v10 == 0 ? 0 : v10 + 16;
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    if (v12 != 0) {
        this->f0x118_16 = *(uint16_u *)v12;
        this->f0x11a_16 = *(uint16_u *)(v12 + 2);
        this->f0x11c_16 = *(uint16_u *)(v12 + 4);
        *(uint32_u *)(v12 + 8) = 1;
    }
    return this;
}
