/* class_141c01cc0::class_141c01cc0 @ 0x14055bd20
 * name: class_141c01cc0::class_141c01cc0 (vtable); C name class_141c01cc0__ctor
 * 779 bytes, 30 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14055bd47 class_141b93388::class_141b93388
 *   0x14055bdae sub_140324c10
 *   0x14055bdf2 sub_1402d9420
 *   0x14055be4a _wcsicmp (import)
 *   0x14055be7b sub_140324820
 *   0x14055bed6 sub_140324c10
 *   0x14055bf18 sub_1402d9420
 *   0x14055bf7f _wcsicmp (import)
 *   0x14055bfb0 sub_140324820
 *   0x14055bff0 sub_140567e10
 * structure: 16 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141c01cc0 g_141c01cc0 stored
 *   0x141c01d38 g_141c01d38 stored
 * constructor candidate of class_141c01cc0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c01cc0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c01cc0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x238_64, f0x240_64, f0x248_64, f0x250_16, f0x250_64, f0x252_16, f0x254_16, f0x256_16, f0x258_16, f0x258_32, f0x25a_16 */

struct s_14055bd20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14055bd20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055bd20_1) == 32, "");

struct s_14055bd20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055bd20_32) == 84, "");

struct s_14055bd20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055bd20_33) == 40, "");

struct s_14055bd20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055bd20_34) == 28, "");

// 0x14055bd20 class_141c01cc0__ctor (779 bytes)
// likely: the result (heuristic)
struct class_141c01cc0 *class_141c01cc0__ctor(struct class_141c01cc0 *this, struct s_14055bd20_1 *a2)
{
    struct s_14055bd20_32 *v1, *v13;
    struct s_14055bd20_33 *v2;
    int32_t v3, v6, v15, v18;
    uint64_t v4, v7, v8, v9, v10, v12, v16, v19, v20, v21, v22, v24;
    uint32_t v5, v11, v17, v23;
    struct s_14055bd20_34 *v14;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    class_141b93388__ctor((struct class_141b93388 *)this, a2);
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_64 = 0;
    this->vt = (void *)&g_141c01cc0;
    this->f0x28_64 = (uint64_t)&g_141c01d38;
    this->f0x250_64 = 0;
    this->f0x258_32 = 0;
    v1 = (struct s_14055bd20_32 *)a2->f0x18_64;
    local_38 = 0;
    local_30 = 20;
    local_2c = 20;
    v2 = (struct s_14055bd20_33 *)sub_140324c10(0, 40, 8) /* likely */;
    local_38 = (uint64_t)v2;
    *(uint64_u *)v2 = 0x64006100680053;
    *(uint64_u *)((void *)v2 + 8) = 0x6f004d0077006f;
    *(uint64_u *)((void *)v2 + 16) = 0x61006c00750064;
    *(uint64_u *)((void *)v2 + 24) = 0x6f004300650074;
    v2->f0x20_64 = 0x72006f006c;
    v3 = v1->f0x50_32;
    if (v3 != 0) {
        v4 = v1->f0x48_64;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)v1 + 64 : 0) | v4) + (((int32_t)sub_1402d9420(&local_38) & ((int64_t)v3 - 1)) << 2));
        v6 = v5;
        while (v6 != -1) {
            v7 = (int64_t)v6 * 40;
            v8 = v1->f0x8_64 + v7;
            if (*(uint32_u *)(v8 + 8) == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = *(uint64_u *)v8;
            }
            if ((uint32_t)_wcsicmp(v9, v2) /* likely */ != 0) goto continue_14055be58;
            if (v6 == -1) break;
            v10 = v1->f0x8_64 + v7;
            goto L_b9;
        continue_14055be58:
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
        this->f0x250_16 = *(uint16_u *)v12;
        this->f0x252_16 = *(uint16_u *)(v12 + 2);
        this->f0x254_16 = *(uint16_u *)(v12 + 4);
        *(uint32_u *)(v12 + 8) = 1;
    }
    v13 = (struct s_14055bd20_32 *)a2->f0x18_64;
    local_38 = 0;
    local_30 = 14;
    local_2c = 14;
    v14 = (struct s_14055bd20_34 *)sub_140324c10(0, 28, 8) /* likely */;
    local_38 = (uint64_t)v14;
    *(uint64_u *)v14 = 0x65007200630053;
    *(uint64_u *)((void *)v14 + 8) = 0x6f0054006e0065;
    v14->f0x10_64 = 0x6c0072006f0057;
    v14->f0x18_32 = 100;
    v15 = v13->f0x50_32;
    if (v15 != 0) {
        v16 = v13->f0x48_64;
        v17 = *(uint32_u *)(((v16 == 0 ? (uint64_t)v13 + 64 : 0) | v16) + (((int32_t)sub_1402d9420(&local_38) & ((int64_t)v15 - 1)) << 2));
        v18 = v17;
        while (v18 != -1) {
            v19 = (int64_t)v18 * 40;
            v20 = v19 + v13->f0x8_64;
            if (*(uint32_u *)(v20 + 8) == 0) {
                v21 = (uint64_t)&g_141a682c0;
            } else {
                v21 = *(uint64_u *)v20;
            }
            if ((uint32_t)_wcsicmp(v21, v14) /* likely */ != 0) goto continue_14055bf8d;
            if (v18 == -1) break;
            v22 = v13->f0x8_64 + v19;
            goto L_b23;
        continue_14055bf8d:
            v23 = *(uint32_u *)(v19 + v13->f0x8_64 + 32);
            v18 = v23;
        }
    }
    v22 = 0;
L_b23:
    v24 = v22 == 0 ? 0 : v22 + 16;
    if (v14 != NULL) {
        sub_140324820(v14) /* likely */;
    }
    if (v24 != 0) {
        this->f0x256_16 = *(uint16_u *)v24;
        this->f0x258_16 = *(uint16_u *)(v24 + 2);
        this->f0x25a_16 = *(uint16_u *)(v24 + 4);
        *(uint32_u *)(v24 + 8) = 1;
    }
    sub_140567e10((void *)this + 568, a2->f0x18_64);
    return this;
}
