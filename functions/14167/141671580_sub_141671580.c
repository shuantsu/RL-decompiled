/* sub_141671580 @ 0x141671580
 * 374 bytes, 17 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416715b1 sub_141621d70
 *   0x1416715c4 class_142027670::class_142027670
 *   0x14167160f sub_14164b510
 *   0x141671638 sub_141625540
 *   0x141671668 sub_141625540
 *   0x1416716cb sub_1415f7440
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420555f8 g_1420555f8 stored
 *   0x142055c50 g_142055c50 stored
 * interface:
 *   signature: void sub_141671580(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141671580_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141671580_0) == 40, "");

struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_141671580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141671580_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671580_32) == 48, "");

struct s_141671580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141671580_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671580_33) == 136, "");

struct class_142055c50; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_141671580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671580_34) == 64, "");

struct s_1415f7440_1; /* likely: accessed elsewhere (types.h) */

// 0x141671580 sub_141671580 (374 bytes)
// likely: that there is no result (heuristic)
void sub_141671580(struct s_141671580_0 *a1, struct s_14164b510_0 *a2, uint32_t a3, struct s_141625540_0 *a4, uint64_t a5)
{
    struct s_141671580_33 *v1;
    struct class_142055c50 *v2;
    struct s_141671580_34 *v3;
    uint64_t v4, v12;
    uint32_t v5, v13;
    int32_t v6, v8, v9, v10, v11, v14;
    bool v7;
    uint32_t local_38;
    uint8_t shadow_2[16]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)(a5 + 40);
    v2 = (struct class_142055c50 *)sub_141621d70(v1);
    if (v2 != NULL) {
        class_142027670__ctor((struct class_142027670 *)v2, v1);
        v2->vt = (void *)&g_142055c50;
        v3 = (struct s_141671580_34 *)v1->f0x80_64;
        v4 = v3->f0x38_64;
        v2->f0x48_8 = 0;
        v2->f0x50_64 = (uint64_t)v3;
        v2->f0x40_64 = (uint64_t)&g_1420555f8;
        v2->f0x58_64 = 0;
        v2->f0x60_64 = 0;
        v2->f0x68_64 = 0;
        v2->f0x70_64 = v4;
    }
    sub_14164b510(a2, v2);
    *(uint32_u *)&a5 = 0xffffff;
    local_38 = 0;
    if (a3 == 0) {
        v5 = 0;
        v6 = 0xffffff;
    } else {
        if (*(uint8_t *)sub_141625540(a4, shadow_2, &local_38) == 0) {
            return;
        }
        v5 = local_38;
        v6 = a5;
    }
    if (a3 >= 2) {
        if (*(uint8_t *)sub_141625540((void *)a4 + 32, shadow_2, &a5) == 0) {
            return;
        }
        v5 = local_38;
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
    local_38 = v9;
    if (v6 <= -1) {
        v6 = v6 + a1->f0x20_32;
    }
    v10 = a1->f0x20_64;
    v11 = v10 < v6 ? v10 : v6;
    *(uint32_u *)&a5 = v11;
    if (v9 >= v11) {
        return;
    }
    v12 = (int64_t)v9 << 3;
    v13 = v9;
    for (;;) {
        sub_1415f7440(v2, *(uint64_u *)(v12 + a1->f0x18_64));
        v14 = v13 + 1;
        if (v14 >= (int32_t)a5) {
            return;
        }
        v12 = v12 + 8;
        v13 = v14;
    }
}
