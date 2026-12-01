/* sub_14155eb80 @ 0x14155eb80
 * 504 bytes, 17 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155ebcd sub_141613380
 *   0x14155ebd8 sub_14165b0e0
 *   0x14155ebfb sub_141626760
 *   0x14155ec21 sub_141613380
 *   0x14155ec2c sub_14165b0c0
 *   0x14155ec75 sub_141625540
 *   0x14155ec8a class_14200f578::class_14200f578 (4)
 *   0x14155ecac (indirect)
 *   0x14155ecb7 sub_1413af3c0
 *   0x14155eccf sub_1413c4fb0
 *   0x14155ece4 sub_141622670
 *   0x14155ecf4 sub_1413c5580
 *   0x14155ed08 class_14200f3e8::class_14200f3e8
 *   0x14155ed18 sub_141653080
 *   0x14155ed2f sub_1413c4fb0
 *   0x14155ed44 sub_141622670
 *   0x14155ed54 sub_1413c5580
 *   0x14155ed60 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 * interface:
 *   signature: void sub_14155eb80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155eb80_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155eb80_2) == 24, "");

struct s_14155eb80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155eb80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155eb80_1) == 24, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_14155eb80_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155eb80_32) == 1, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14155eb80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155eb80_33) == 28, "");

struct s_14155eb80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155eb80_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155eb80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155eb80_35) == 28, "");

struct s_14155eb80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155eb80_36) == 28, "");

struct s_14155eb80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155eb80_37) == 28, "");

// 0x14155eb80 sub_14155eb80 (504 bytes)
// likely: that there is no result (heuristic)
void sub_14155eb80(uint64_t a1, struct s_14155eb80_1 *a2, struct s_14155eb80_2 *a3, struct s_141622670_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_14155eb80_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v7, v8, v9, v13, v16;
    struct s_14155eb80_33 *v5;
    uint64_t v6, v14;
    void *v10;
    struct s_14155eb80_35 *v11;
    struct s_14155eb80_36 *v12;
    struct s_14155eb80_37 *v15;
    uint8_t local_d8[4];
    uint32_t local_d4;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_90;
    uint8_t local_82;
    uint32_t local_78;
    uint8_t local_48[40];

    v1 = (struct s_14155eb80_32 *)a6;
    v2 = (uint8_t)a3->f0x0_32 & 0x1f;
    local_d4 = 10;
    if (v2 == 4) {
        if (a5 == 0) {
            v3 = 10;
        } else if ((v1->f0x0_8 & 0x1f) == 0) {
            v3 = 10;
        } else {
            if (*(uint8_t *)sub_141626760(v1, local_d8, &local_d4) == 0) {
                return;
            }
            v4 = local_d4;
            if (v4 - 2 >= 35) {
                sub_14165b0c0(a2, sub_141613380(&local_c0, 1003, a2));
                v5 = (struct s_14155eb80_33 *)local_b8;
                goto L_b14;
            }
            v3 = v4;
        }
        v6 = a3->f0x10_64;
        if (v3 != 10) {
            local_d0 = v6;
            if ((local_d0 & 0x7ff0000000000000) != 0x7ff0000000000000) {
                if (*(uint8_t *)sub_141625540(a3, local_d8, &local_c8) == 0) {
                    return;
                }
                v7 = local_c8;
                class_14200f578__ctor_4((struct class_14200f578 *)&local_a8, v7);
                v8 = local_78;
                v9 = v8 ^ local_d4;
                local_82 = local_82 & 0xfe;
                v10 = (void *)local_a8;
                local_78 = v8 ^ (v9 & 0x1f);
                VTCALL(v10, 3)(&local_a8, v7) /* likely */;
                sub_1413af3c0(&local_a8, &local_c0);
                v11 = (struct s_14155eb80_35 *)sub_1413c4fb0(*(uint64_u *)(a2->f0x10_64 + 504), local_c0, local_b8);
                local_d0 = (uint64_t)v11;
                v11->f0x18_32 = v11->f0x18_32 + 1;
                sub_141622670(a4, &local_d0);
                v12 = (struct s_14155eb80_36 *)local_d0;
                v13 = v12->f0x18_32;
                v12->f0x18_32 = v13 - 1;
                if (v13 == 1) {
                    sub_1413c5580(v12);
                }
                local_90 = (uint64_t)&g_1420088c8;
                class_14200f3e8__ctor((struct class_14200f3e8 *)&local_a8);
                return;
            }
        }
        v14 = sub_141653080(local_48, 40, v6);
        v15 = (struct s_14155eb80_37 *)sub_1413c4fb0(*(uint64_u *)(a2->f0x10_64 + 504), local_48, v14);
        local_d0 = (uint64_t)v15;
        v15->f0x18_32 = v15->f0x18_32 + 1;
        sub_141622670(a4, &local_d0);
        v5 = (struct s_14155eb80_33 *)local_d0;
    } else {
        sub_14165b0e0(a2, sub_141613380(&local_c0, 1004, a2));
        v5 = (struct s_14155eb80_33 *)local_b8;
    }
L_b14:
    v16 = v5->f0x18_32;
    v5->f0x18_32 = v16 - 1;
    if (v16 != 1) {
        return;
    }
    sub_1413c5580(v5);
    return;
}
