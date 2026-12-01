/* sub_1415952c0 @ 0x1415952c0
 * 418 bytes, 22 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415952f7 (indirect)
 *   0x141595306 sub_1413c5580
 *   0x14159535f sub_141625d40
 *   0x14159536c sub_141595540
 *   0x141595386 sub_1415954a0
 *   0x1415953a8 sub_141613380
 *   0x1415953b3 sub_14165ad20
 *   0x1415953c3 sub_1413c5580
 *   0x1415953d3 sub_1413c5580
 *   0x1415953e7 sub_1413c5580
 *   0x141595408 (indirect)
 *   0x141595413 sub_1415954a0
 *   0x141595426 sub_1415954a0
 *   0x141595448 sub_141613380
 *   0x141595453 sub_14165ad20
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1415952c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415952c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1415952c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415952c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415952c0_2) == 24, "");

struct s_1415952c0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415952c0_3) == 24, "");

struct s_1415952c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415952c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415952c0_0) == 48, "");

struct s_1415952c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415952c0_32) == 28, "");

struct s_1415952c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415952c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415952c0_33) == 136, "");

struct s_1415952c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415952c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415952c0_34) == 24, "");

struct s_1415952c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415952c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415952c0_35) == 512, "");

struct s_1415952c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415952c0_36) == 92, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415952c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415952c0_37) == 28, "");

struct s_1415952c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415952c0_38) == 28, "");

struct s_1415952c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415952c0_39) == 28, "");

// 0x1415952c0 sub_1415952c0 (418 bytes)
// likely: the result (heuristic)
int8_t sub_1415952c0(struct s_1415952c0_0 *a1, void *a2, struct s_1415952c0_2 *a3, struct s_1415952c0_3 *a4, uint64_t a5)
{
    struct s_1415952c0_32 *v1;
    void *v2, *v15;
    uint32_t v3, v4, v9, v13, v17;
    struct s_1415952c0_36 *v5;
    uint64_t v6, v7, v10;
    struct s_1415952c0_39 *v8;
    struct s_1415952c0_34 *v11, *v16;
    struct s_1415952c0_37 *v12;
    struct s_1415952c0_38 *v14;
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1415952c0_32 *)a3->f0x10_64;
    v2 = (void *)a5;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    VCALL(a2, 109)(a2, v1->f0x0_64, v2, 1) /* likely */;
    v3 = v1->f0x18_32;
    v1->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v1);
    }
    v4 = a4->f0x0_32 & 0x1f;
    if ((v4 - 12 > 3 || a4->f0x10_64 != 0) && v4 != 0) {
        v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
        shadow_2 = (uint64_t)v5 + 64;
        v5->f0x58_32 = v5->f0x58_32 + 1;
        sub_141625d40(a4, shadow_1, &shadow_2);
        v6 = sub_141595540(a1, &shadow_2);
        if (v6 != 0) {
            v7 = sub_1415954a0(a1, *(uint32_u *)v2);
            if (v6 == v7) {
                v8 = (struct s_1415952c0_39 *)shadow_2;
                v9 = v8->f0x18_32;
                v8->f0x18_32 = v9 - 1;
                if (v9 != 1) {
                    return 1;
                }
                sub_1413c5580(v8, /*out rax*/ &v7);
                return 1;
            }
            v10 = 2109;
        } else {
            v10 = 2108;
        }
        v11 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v11, sub_141613380(local_28, v10, v11));
        v12 = (struct s_1415952c0_37 *)local_20;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v12);
        }
        v14 = (struct s_1415952c0_38 *)shadow_2;
    } else {
        v7 = sub_1415954a0(a1, (uint32_t)VCALL(a2, 108)(a2) /* likely */);
        if (v7 == 0) {
            return 1;
        }
        v15 = (void *)sub_1415954a0(a1, *(uint32_u *)v2);
        if (v7 == (uint64_t)v15) {
            v7 = (uint64_t)v15;
            return 1;
        }
        v16 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v16, sub_141613380(local_28, 2109, v16));
        v14 = (struct s_1415952c0_38 *)local_20;
    }
    v17 = v14->f0x18_32;
    v14->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v14);
    }
    return 0;
}
