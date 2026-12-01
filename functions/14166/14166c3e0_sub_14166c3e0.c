/* sub_14166c3e0 @ 0x14166c3e0
 * 461 bytes, 18 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166c41a sub_14163b090
 *   0x14166c42a sub_141621d70
 *   0x14166c43d class_142027670::class_142027670
 *   0x14166c48a sub_14164b510
 *   0x14166c497 sub_141677bb0
 *   0x14166c4ab sub_1416413a0
 *   0x14166c4b9 sub_14163b4d0
 *   0x14166c4d1 sub_1416459f0
 *   0x14166c4ef sub_141677bb0
 *   0x14166c502 sub_14163b4d0
 *   0x14166c50d sub_1416459f0
 *   0x14166c51c sub_141681740
 *   0x14166c548 sub_141613380
 *   0x14166c553 sub_14165b0e0
 *   0x14166c563 sub_1413c5580
 *   0x14166c59b sub_141613380
 *   0x14166c5a6 sub_14165ad30
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142055620 g_142055620 stored
 *   0x142055648 g_142055648 stored
 * interface:
 *   signature: void sub_14166c3e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14166c3e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14166c3e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166c3e0_0) == 24, "");

struct s_14166c3e0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166c3e0_3) == 24, "");

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_14166c3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64; /* struct s_1416459f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166c3e0_32) == 552, "");

struct s_14166c3e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14166c3e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166c3e0_33) == 48, "");

struct s_14166c3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14166c3e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166c3e0_34) == 136, "");

struct s_14166c3e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416459f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166c3e0_35) == 48, "");

struct s_1416459f0_0; /* likely: accessed elsewhere (types.h) */

struct class_142055648; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_14166c3e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166c3e0_36) == 64, "");

struct s_14166c3e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166c3e0_37) == 113, "");

struct s_1416459f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14166c3e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166c3e0_38) == 24, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14166c3e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166c3e0_39) == 28, "");

struct s_14166c3e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166c3e0_40) == 24, "");

// 0x14166c3e0 sub_14166c3e0 (461 bytes)
// likely: that there is no result (heuristic)
void sub_14166c3e0(struct s_14166c3e0_0 *a1, struct s_14164b510_0 *a2, uint32_t a3, struct s_14166c3e0_3 *a4, uint64_t a5)
{
    struct s_14166c3e0_32 *v1;
    struct s_14166c3e0_33 *v2;
    struct s_14166c3e0_35 *v3;
    struct s_14166c3e0_34 *v4;
    struct s_1416459f0_0 *v5;
    struct class_142055648 *v6;
    struct s_14166c3e0_36 *v7;
    uint64_t v8;
    uint32_t v9, v16, v18;
    struct s_14166c3e0_37 *v10;
    struct s_1416459f0_1 *v11;
    struct s_14166c3e0_38 *v12;
    struct s_1416459f0_1 *v13;
    struct s_141613380_2 *v14;
    struct s_141613380_2 *v15;
    struct s_14166c3e0_39 *v17;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_14166c3e0_32 *)a1->f0x10_64;
    v2 = (struct s_14166c3e0_33 *)a5;
    v3 = (struct s_14166c3e0_35 *)sub_14163b090(v2->f0x28_64);
    v4 = (struct s_14166c3e0_34 *)v2->f0x28_64;
    v5 = (struct s_1416459f0_0 *)v3->f0x28_64;
    v6 = (struct class_142055648 *)sub_141621d70(v4);
    if (v6 != NULL) {
        class_142027670__ctor((struct class_142027670 *)v6, v4);
        v6->vt = (void *)&g_142055648;
        v7 = (struct s_14166c3e0_36 *)v4->f0x80_64;
        v8 = v7->f0x38_64;
        v6->f0x48_8 = 0;
        v6->f0x50_64 = (uint64_t)v7;
        v6->f0x40_64 = (uint64_t)&g_142055620;
        v6->f0x58_64 = 0;
        v6->f0x60_64 = 0;
        v6->f0x68_64 = 0;
        v6->f0x70_64 = v8;
    }
    sub_14164b510(a2, v6);
    sub_141677bb0((void *)v6 + 64, (void *)v2 + 64);
    if (a3 == 0) {
        return;
    }
    v9 = 0;
    for (;;) {
        v10 = (struct s_14166c3e0_37 *)sub_1416413a0(v1, a4);
        v11 = (struct s_1416459f0_1 *)sub_14163b4d0(v1, a4);
        if ((v10->f0x70_8 & 1) == 0) {
            v12 = (struct s_14166c3e0_38 *)shadow_0;
            v13 = (struct s_1416459f0_1 *)sub_14163b4d0(v12->f0x10_64, a4);
            if ((uint8_t)sub_1416459f0(v5, v13) != 0) {
                sub_141681740(v6, a4->f0x10_32);
                goto continue_b10;
            }
        } else {
            if ((uint8_t)sub_1416459f0(v1->f0x220_64, v11) != 0) {
                v14 = *(ptr_u *)(shadow_0 + 16);
                sub_14165ad30(v14, sub_141613380(local_38, 1001, v14));
                break;
            }
            if ((void *)v5 == v11) {
                sub_141677bb0((void *)v6 + 64, a4->f0x10_64 + 64);
                goto continue_b10;
            }
            v12 = (struct s_14166c3e0_38 *)shadow_0;
        }
        v15 = (struct s_141613380_2 *)v12->f0x10_64;
        sub_14165b0e0(v15, sub_141613380(local_38, 1034, v15));
        break;
    continue_b10:
        v16 = v9 + 1;
        if (v16 >= a3) {
            return;
        }
        a4 = (void *)a4 + 32;
        v9 = v16;
    }
    v17 = (struct s_14166c3e0_39 *)local_30;
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_1413c5580(v17);
    }
    return;
}
