/* sub_14138bf90 @ 0x14138bf90
 * 442 bytes, 21 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138c01a sub_1413f42f0
 *   0x14138c04d (indirect)
 *   0x14138c082 sub_1413c3ef0
 *   0x14138c0ab sub_14138af20
 *   0x14138c10a sub_14135f720
 *   0x14138c11c (indirect)
 *   0x14138c125 sub_14135f720
 *   0x14138c13b (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200cf98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14138bf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138bf90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138bf90_1) == 16, "");

struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_32, f0x4340_32 */

struct s_14138af20_3; /* likely: accessed elsewhere (types.h) */

struct s_1413c3ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_14138bf90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14138bf90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138bf90_32) == 16, "");

struct s_14138bf90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138bf90_33) == 12, "");

// 0x14138bf90 sub_14138bf90 (442 bytes)
// likely: that there is no result (heuristic)
void sub_14138bf90(struct class_14200cf98 *this, struct s_14138bf90_1 *a2, struct s_14138af20_3 *a3)
{
    uint32_t v1, v5, v7, v12, v13, v18;
    uint64_t v2, v14;
    struct s_14138bf90_32 *v3;
    struct s_14138bf90_33 *v4;
    void *v6, *v15;
    uint8_t v8, v9, v11, v16;
    bool v10;
    struct s_1413c3ef0_0 *v17;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c;
    uint8_t local_28;
    uint8_t local_27;
    uint8_t local_26;
    uint8_t local_25;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        if (a2->f0x4_32 == 0) {
            return;
        }
        v2 = (uint64_t)*(uint8_t *)((void *)this + a2->f0xe_8 + 0x4314) * 96 + (uint64_t)this + 0x3d38;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_14138bf90_33 *)v3->f0x8_64;
        if (v4 == NULL) {
            v5 = v3->f0x0_32;
            v3->f0x0_32 = v5 - 1;
            if (v5 == 1) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v3) /* likely */;
            }
            *(uint64_u *)v2 = 0;
        } else {
            v7 = v4->f0x8_32;
            if (v7 != 0) {
                v4->f0x8_32 = v7 + 1;
                v4->f0x8_32 = v4->f0x8_32 + 1;
                sub_14135f720(v4);
                VCALL(v4, 98)(v4, a2->f0x4_32, a2->f0xe_8) /* likely */;
                sub_14135f720(v4);
            }
        }
    } else {
        v8 = a2->f0xf_8;
        local_30 = v1;
        v9 = a2->f0xc_8;
        v10 = v8 != 0;
        local_2c = v9;
        local_38 = v10 ? (uint32_t)64 : 128;
        local_34 = a2->f0x4_32;
        local_27 = a2->f0xe_8;
        v11 = a2->f0xd_8 | 0x80;
        local_28 = 0;
        local_25 = 0;
        local_26 = v11;
        if (v9 == 0) {
            local_2c = (uint8_t)sub_1413f42f0(&local_38);
        }
        v12 = this->f0x60_32;
        if (v12 != 0) {
            v13 = v12;
            for (;;) {
                v14 = v13 - 1;
                v15 = *(ptr_u *)(this->f0x58_64 + (v14 << 4) + 8);
                VCALL(v15, 102)(v15, &local_38, &shadow_1) /* likely */;
                if (v13 != 1) {
                    v13 = v14;
                } else {
                    break;
                }
            }
        }
        v16 = a2->f0xe_8;
        if (v16 > 5) {
            v17 = NULL;
        } else {
            v17 = (void *)this + 5208 + (uint64_t)v16 * 1672;
        }
        sub_1413c3ef0(v17, this->f0x50_64, &local_38, shadow_1) /* likely */;
        v18 = this->f0x4340_32 >> 30;
        if ((v18 == 3 ? 0xffffffff : v18) != 1) {
            sub_14138af20(this, (uint32_t)((int32_t)-(int32_t)v10 + 6), (void *)a2 + 4, a3);
        }
    }
    return;
}
