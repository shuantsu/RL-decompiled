/* class_142006df0::class_142006df0 @ 0x14013e600
 * name: class_142006df0::class_142006df0 (vtable); C name class_142006df0__ctor
 * 655 bytes, 30 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14013e8a0, unwind sub_14013ea40, unwind sub_14013ea60
 * calls:
 *   0x14013e666 sub_1400ed840
 *   0x14013e731 free (import)
 *   0x14013e7f1 free (import)
 * structure: 16 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002480 g_142002480 stored
 *   0x1420027b0 g_1420027b0 stored
 *   0x142006df0 g_142006df0 stored
 * constructor candidate of class_142006df0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142006df0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14013e600_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013e600_1) == 32, "");

struct class_142006df0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32 */

// 0x14013e600 class_142006df0__ctor (655 bytes)
// likely: the result (heuristic)
struct class_142006df0 *class_142006df0__ctor(struct class_142006df0 *this, struct s_14013e600_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19, v21, v26, v27, v28, v29;
    void *v4, *v5, *v10, *v14, *v15, *v20, *v22;
    uint32_t v23, v24, v25, v30, v31;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    local_88 = (uint64_t)&g_1420027b0;
    local_80 = (uint64_t)&local_90;
    local_70 = 0x1fffffffffffffff;
    *(uint128_u *)local_68 = 0;
    local_90 = (uint64_t)&g_142002480;
    local_50 = 0x1fffffffffffffff;
    *(uint128_u *)local_48 = 0;
    sub_1400ed840(this, &local_90, a2);
    local_90 = (uint64_t)&g_142002480;
    v1 = local_50;
    v2 = *(uint64_u *)local_48;
    v3 = v1 < v2 ? v1 : v2;
    v4 = *(ptr_u *)&local_48[8];
    if (v3 != 0) {
        v5 = v4 + (v3 << 3);
        v6 = v3 & 7;
        if (v6 == 0) {
            v7 = v3;
        } else {
            v8 = 0;
            do {
                v5 = v5 - 8;
                *(uint64_u *)v5 = 0;
                v8 = v8 + 1;
            } while (v6 != v8);
            v7 = v3 - v8;
        }
        if (v3 - 1 >= 7) {
            v9 = 0;
            do {
                v10 = v5 + (v9 << 3);
                *(uint64_u *)(v10 - 8) = 0;
                *(uint64_u *)(v10 - 16) = 0;
                *(uint64_u *)(v10 - 24) = 0;
                *(uint64_u *)(v10 - 32) = 0;
                *(uint64_u *)(v10 - 40) = 0;
                *(uint64_u *)(v10 - 48) = 0;
                *(uint64_u *)(v10 - 56) = 0;
                *(uint64_u *)(v10 - 64) = 0;
                v9 = v9 - 8;
            } while (-v7 != v9);
        }
    }
    free(v4) /* likely */;
    v11 = local_70;
    v12 = *(uint64_u *)local_68;
    v13 = v11 < v12 ? v11 : v12;
    v14 = *(ptr_u *)&local_68[8];
    if (v13 != 0) {
        v15 = v14 + (v13 << 3);
        v16 = v13 & 7;
        if (v16 == 0) {
            v17 = v13;
        } else {
            v18 = 0;
            do {
                v15 = v15 - 8;
                *(uint64_u *)v15 = 0;
                v18 = v18 + 1;
            } while (v16 != v18);
            v17 = v13 - v18;
        }
        if (v13 - 1 >= 7) {
            v19 = 0;
            do {
                v20 = v15 + (v19 << 3);
                *(uint64_u *)(v20 - 8) = 0;
                *(uint64_u *)(v20 - 16) = 0;
                *(uint64_u *)(v20 - 24) = 0;
                *(uint64_u *)(v20 - 32) = 0;
                *(uint64_u *)(v20 - 40) = 0;
                *(uint64_u *)(v20 - 48) = 0;
                *(uint64_u *)(v20 - 56) = 0;
                *(uint64_u *)(v20 - 64) = 0;
                v19 = v19 - 8;
            } while (-v17 != v19);
        }
    }
    free(v14) /* likely */;
    this->vt = (void *)&g_142006df0;
    v21 = a2->f0x10_64;
    v22 = (void *)a2->f0x18_64;
    v23 = 1 - ((uint32_t)v21 << 6);
    for (;;) {
        if (v21 == 0) {
            v24 = 0xffffffff;
            break;
        }
        v25 = v23 + 64;
        v26 = v21 - 1;
        if (*(uint64_u *)(v22 + (v21 << 3) - 8) != 0) {
            if ((uint32_t)v26 == -1) {
                v24 = 0xffffffff;
                break;
            }
            v27 = *(uint64_u *)(v22 + ((uint64_t)(uint32_t)v26 << 3));
            if (v27 == 0) {
                v28 = 0;
            } else {
                v29 = 0;
                v28 = 64;
                do {
                    v30 = v29 + v28;
                    v31 = v30 >> 1;
                    if (v27 >> ((uint8_t)(v30 >> 1) & 0x3f) == 0) {
                        v28 = v31;
                    } else {
                        v29 = v31;
                    }
                } while ((uint32_t)v28 - (uint32_t)v29 > 1);
            }
            v24 = (uint32_t)v28 - v25;
            this->f0x90_32 = v24;
            return this;
        }
        v21 = v26;
        v23 = v25;
    }
    this->f0x90_32 = v24;
    return this;
}
