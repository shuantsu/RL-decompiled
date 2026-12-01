/* sub_14155f150 @ 0x14155f150
 * 381 bytes, 13 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155f199 sub_141613380
 *   0x14155f1a4 sub_14165b0e0
 *   0x14155f1b7 sub_1413c5580
 *   0x14155f1db sub_141626760
 *   0x14155f200 sub_141613380
 *   0x14155f20b sub_14165b0c0
 *   0x14155f21e sub_1413c5580
 *   0x14155f22f class_14200f578::class_14200f578 (4)
 *   0x14155f250 (indirect)
 *   0x14155f25b sub_1413af3c0
 *   0x14155f273 sub_1413c4fb0
 *   0x14155f286 sub_141622670
 *   0x14155f295 sub_1413c5580
 *   0x14155f2a9 class_14200f3e8::class_14200f3e8
 *   0x14155f2b5 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 * interface:
 *   signature: void sub_14155f150(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155f150_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f150_2) == 20, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_14155f150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155f150_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f150_1) == 24, "");

struct s_14155f150_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f150_32) == 1, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14155f150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f150_33) == 28, "");

struct s_14155f150_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f150_34) == 28, "");

struct s_14155f150_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f150_35) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155f150_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f150_36) == 28, "");

struct s_14155f150_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f150_37) == 28, "");

// 0x14155f150 sub_14155f150 (381 bytes)
// likely: that there is no result (heuristic)
void sub_14155f150(uint64_t a1, struct s_14155f150_1 *a2, struct s_14155f150_2 *a3, struct s_141622670_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_14155f150_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v11, v13;
    struct s_14155f150_34 *v3;
    void *v8;
    struct s_14155f150_36 *v9;
    struct s_14155f150_37 *v10;
    struct s_14155f150_33 *v12;
    uint8_t local_b8[4];
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_70;
    uint8_t local_62;
    uint32_t local_58;

    v1 = (struct s_14155f150_32 *)a6;
    if ((a3->f0x0_32 & 0x1f) - 2 < 2) {
        v2 = a5;
        local_b4 = 10;
        if (v2 != 0) {
            if ((v1->f0x0_8 & 0x1f) != 0) {
                if (*(uint8_t *)sub_141626760(v1, local_b8, &local_b4) == 0) {
                    return;
                }
                if (local_b4 - 2 >= 15) {
                    sub_14165b0c0(a2, sub_141613380(&local_b0, 1003, a2));
                    v3 = (struct s_14155f150_34 *)local_a8;
                    v4 = v3->f0x18_32;
                    v3->f0x18_32 = v4 - 1;
                    if (v4 != 1) {
                        return;
                    }
                    sub_1413c5580(v3);
                    return;
                }
            }
        }
        v5 = a3->f0x10_32;
        class_14200f578__ctor_4((struct class_14200f578 *)&local_88, v5);
        v6 = local_58;
        v7 = v6 ^ local_b4;
        local_62 = local_62 & 0xfe;
        v8 = (void *)local_88;
        local_58 = v6 ^ (v7 & 0x1f);
        VTCALL(v8, 3)(&local_88, v5) /* likely */;
        sub_1413af3c0(&local_88, &local_a0);
        v9 = (struct s_14155f150_36 *)sub_1413c4fb0(*(uint64_u *)(a2->f0x10_64 + 504), local_a0, local_98);
        local_b0 = (uint64_t)v9;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        sub_141622670(a4, &local_b0);
        v10 = (struct s_14155f150_37 *)local_b0;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
        local_70 = (uint64_t)&g_1420088c8;
        class_14200f3e8__ctor((struct class_14200f3e8 *)&local_88);
    } else {
        sub_14165b0e0(a2, sub_141613380(&local_b0, 1004, a2));
        v12 = (struct s_14155f150_33 *)local_a8;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v12);
        }
    }
    return;
}
