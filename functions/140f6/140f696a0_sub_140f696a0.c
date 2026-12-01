/* sub_140f696a0 @ 0x140f696a0
 * 731 bytes, 21 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6973e sub_140f65270
 *   0x140f69769 sub_140f7ce70
 *   0x140f69784 sub_140f7dca0
 *   0x140f697db sub_140f7dca0
 *   0x140f6982c sub_140f7ce70
 *   0x140f69847 sub_140f7dca0
 *   0x140f69887 sub_140f7dca0
 *   0x140f698ba sub_140eec7f0
 *   0x140f698d5 sub_140e9caf0
 *   0x140f698e6 sub_140e9c8d0
 *   0x140f698f0 sub_140eec7f0
 *   0x140f6990c sub_1402d7bd0
 *   0x140f6992e sub_140324c10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f696a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32 */

struct s_140f696a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f696a0_1) == 112, "");

struct s_140f65270_2; /* likely: accessed elsewhere (types.h) */

// 0x140f696a0 sub_140f696a0 (731 bytes)
// likely: that there is no result (heuristic)
void sub_140f696a0(struct class_141ef04f0 *this, struct s_140f696a0_1 *a2)
{
    void *v1, *v4, *v7, *v12;
    uint64_t v2, v14, v16, v20, v21;
    struct s_140f65270_2 *v3;
    uint16_t v5, v11, v13, v15;
    uint32_t v6;
    uint128_t v8, v9, v10;
    int32_t v17, v18, v19;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (void *)this->f0x88_64;
    v2 = (int64_t)(int32_t)this->f0x90_32 * 240 + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return;
    }
    v3 = v1 + 32;
    do {
        v4 = *(ptr_u *)((void *)v3 - 16);
        v5 = *(uint16_u *)((void *)v3 - 24);
        *(uint128_u *)v3 = *(uint128_u *)(v4 + 1568);
        *(uint128_u *)((void *)v3 + 16) = *(uint128_u *)(v4 + 1584);
        *(uint128_u *)((void *)v3 + 32) = *(uint128_u *)(v4 + 1600);
        *(uint128_u *)((void *)v3 + 48) = *(uint128_u *)(v4 + 1616);
        sub_140f65270(__noarg, &local_68, v3);
        a2->f0x46_8 = 1;
        v6 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        if (a2->f0x48_64 <= 3) {
            a2->f0x48_64 = 4;
        }
        sub_140f7ce70(a2, (uint32_t)-(uint64_t)v6 & 3);
        if (a2->f0x30_64 - a2->f0x38_64 <= 47) {
            sub_140f7dca0(a2, 48);
        }
        a2->f0x30_64 = a2->f0x30_64 - 48;
        v7 = (void *)a2->f0x30_64;
        v8 = local_68;
        *(uint16_u *)&shadow_0[4] = 6;
        v9 = local_58;
        *(uint128_u *)v7 = v8;
        v10 = local_48;
        *(uint128_u *)(v7 + 16) = v9;
        *(uint128_u *)(v7 + 32) = v10;
        *(uint32_u *)shadow_0 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_0;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v11 = a2->f0x44_16;
        a2->f0x44_16 = v11 < 6 ? 6 : v11;
        if (a2->f0x48_64 <= 1) {
            a2->f0x48_64 = 2;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)(a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32) - 1) & 1);
        if (a2->f0x30_64 - a2->f0x38_64 <= 1) {
            sub_140f7dca0(a2, 2);
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        v12 = (void *)a2->f0x30_64;
        *(uint16_u *)&shadow_2[4] = 4;
        *(uint16_u *)v12 = v5;
        *(uint32_u *)shadow_2 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_2;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v13 = a2->f0x44_16;
        a2->f0x44_16 = v13 < 4 ? 4 : v13;
        v14 = sub_140eec7f0(a2, (uint16_t)v6);
        a2->f0x46_8 = 1;
        v15 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        sub_140e9caf0(a2, 6, (uint32_t)v14);
        sub_140e9c8d0(a2, 4, 11, 0);
        v16 = sub_140eec7f0(a2, v15);
        v17 = a2->f0x68_32;
        v18 = a2->f0x6c_32;
        v19 = v17 + 1;
        a2->f0x68_32 = v19;
        if (v19 <= v18) goto continue_b18;
        v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 4);
        a2->f0x6c_32 = v20;
        v21 = a2->f0x60_64;
        if (v21 != 0 || (int32_t)v20 >= 1) {
            a2->f0x60_64 = sub_140324c10(v21, (uint32_t)(v20 << 2), 8) /* likely */;
        }
    continue_b18:
        v1 = v1 + 240;
        *(uint32_u *)(a2->f0x60_64 + ((int64_t)v17 << 2)) = v16;
        v3 = (void *)v3 + 240;
    } while ((uint64_t)v1 != v2);
    return;
}
