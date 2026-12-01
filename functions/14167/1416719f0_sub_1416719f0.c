/* sub_1416719f0 @ 0x1416719f0
 * 440 bytes, 22 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141671a21 sub_141621d70
 *   0x141671a34 class_142027670::class_142027670
 *   0x141671a81 sub_14164b510
 *   0x141671aac sub_141625540
 *   0x141671ade sub_141625540
 *   0x141671b53 sub_141613380
 *   0x141671b5e sub_14165b0c0
 *   0x141671b6e sub_1413c5580
 *   0x141671b81 sub_141576ad0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420555d0 g_1420555d0 stored
 *   0x142055e38 g_142055e38 stored
 * interface:
 *   signature: void sub_1416719f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416719f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416719f0_0) == 40, "");

struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_1416719f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416719f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416719f0_32) == 48, "");

struct s_1416719f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416719f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416719f0_33) == 136, "");

struct class_142055e38; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_1416719f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416719f0_34) == 64, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416719f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416719f0_35) == 28, "");

// 0x1416719f0 sub_1416719f0 (440 bytes)
// likely: that there is no result (heuristic)
void sub_1416719f0(struct s_1416719f0_0 *a1, struct s_14164b510_0 *a2, uint32_t a3, struct s_141625540_0 *a4, uint64_t a5)
{
    struct s_1416719f0_33 *v1;
    struct class_142055e38 *v2;
    struct s_1416719f0_34 *v3, *v14;
    uint64_t v4;
    uint32_t v5, v16;
    int32_t v6, v8, v9, v10, v11, v12, v17;
    bool v7;
    void *v13;
    struct s_1416719f0_35 *v15;
    uint32_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t shadow_2[16]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)(a5 + 40);
    v2 = (struct class_142055e38 *)sub_141621d70(v1);
    if (v2 != NULL) {
        class_142027670__ctor((struct class_142027670 *)v2, v1);
        v2->vt = (void *)&g_142055e38;
        v3 = (struct s_1416719f0_34 *)v1->f0x80_64;
        v4 = v3->f0x38_64;
        v2->f0x48_8 = 0;
        v2->f0x50_64 = (uint64_t)v3;
        v2->f0x40_64 = (uint64_t)&g_1420555d0;
        v2->f0x58_64 = 0;
        v2->f0x60_64 = 0;
        v2->f0x68_64 = 0;
        v2->f0x70_64 = v4;
    }
    sub_14164b510(a2, v2);
    *(uint32_u *)&a5 = 0xffffff;
    local_48 = 0;
    if (a3 == 0) {
        v5 = 0;
        v6 = 0xffffff;
    } else {
        if (*(uint8_t *)sub_141625540(a4, shadow_2, &local_48) == 0) {
            return;
        }
        v5 = local_48;
        v6 = a5;
    }
    if (a3 >= 2) {
        if (*(uint8_t *)sub_141625540((void *)a4 + 32, shadow_2, &a5) == 0) {
            return;
        }
        v5 = local_48;
        v6 = a5;
    }
    if ((int32_t)v5 > -1) {
        v7 = (v5 >> 31) & 1;
    } else {
        v8 = v5 + a1->f0x20_32;
        v7 = v8 < 0;
        v5 = v8;
    }
    v9 = v7 ? 0 : v5;
    local_48 = v9;
    if (v6 <= -1) {
        v6 = v6 + a1->f0x20_32;
    }
    v10 = a1->f0x20_64;
    v11 = v10 < v6 ? v10 : v6;
    *(uint32_u *)&a5 = v11;
    if (v9 >= v11) {
        return;
    }
    v12 = v9;
    for (;;) {
        v13 = (void *)(((int64_t)v12 << 5) + a1->f0x18_64);
        if (v2->f0x48_8 != 0) {
            v14 = (struct s_1416719f0_34 *)v2->f0x50_64;
            sub_14165b0c0(v14, sub_141613380(local_40, 1126, v14));
            v15 = (struct s_1416719f0_35 *)local_38;
            v16 = v15->f0x18_32;
            v15->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_1413c5580(v15);
            }
            if (v2->f0x48_8 != 0) goto continue_b20;
        }
        sub_141576ad0((void *)v2 + 88, v13);
    continue_b20:
        v17 = v12 + 1;
        if (v17 >= (int32_t)a5) {
            return;
        }
        v12 = v17;
    }
}
