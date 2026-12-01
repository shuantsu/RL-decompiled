/* sub_1415e6640 @ 0x1415e6640
 * 408 bytes, 26 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e667e sub_1413c5580
 *   0x1415e66a9 sub_141625540
 *   0x1415e6704 sub_1413c5580
 *   0x1415e671f sub_141625d40
 *   0x1415e673a sub_1416253e0
 *   0x1415e677a (indirect)
 *   0x1415e6792 sub_1413c5580
 *   0x1415e67cc sub_1413c5580
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142535400 g_142535400 read 8
 *   0x142535408 g_142535408 read 4
 * interface:
 *   signature: void sub_1415e6640(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e6640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415e6640_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6640_1) == 177, "");

struct s_1415e6640_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6640_2) == 24, "");

struct s_1415e6640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415e6640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6640_32) == 512, "");

struct s_1415e6640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6640_33) == 92, "");

struct s_1415e6640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6640_34) == 56, "");

struct s_1415e6640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415e6640_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6640_35) == 16, "");

struct s_1415e6640_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6640_36) == 132, "");

struct s_1415e6640_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6640_37) == 28, "");

struct s_1415e6640_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6640_38) == 28, "");

struct s_1415e6640_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e6640_39) == 177, "");

// 0x1415e6640 sub_1415e6640 (408 bytes)
// likely: that there is no result (heuristic)
void sub_1415e6640(uint64_t a1, struct s_1415e6640_1 *a2, struct s_1415e6640_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1415e6640_33 *v1;
    uint64_t v2, v11;
    void *v3, *v14;
    uint32_t v4, v6, v10, v13, v16;
    struct s_1415e6640_34 *v5;
    struct s_1415e6640_35 *v7;
    struct s_1415e6640_36 *v8;
    struct s_1415e6640_37 *v9;
    struct s_1415e6640_38 *v12;
    uint128_t v15;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = *(ptr_u *)(a2->f0x10_64 + 504);
    v2 = a3->f0x10_64;
    v3 = (void *)v1 + 64;
    v4 = v1->f0x58_32;
    v1->f0x58_32 = v4 + 1;
    if (v4 == -1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_1415e6640_34 *)a6;
    local_40 = a4;
    v6 = a5;
    local_48 = (uint64_t)a2;
    local_38 = 0;
    local_30 = 0;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        sub_141625540(v5, &a5, &local_30, /*out rax*/ &v7);
    }
    local_28 = (uint64_t)v3;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    if (a2->f0xb0_8 == 0 && v6 >= 2) {
        if ((v5->f0x20_32 & 0x1f) - 12 > 3 || v5->f0x30_64 != 0) {
            sub_141625d40((void *)v5 + 32, &a5, &local_28, /*out rax*/ &v7);
        } else {
            v7 = (struct s_1415e6640_35 *)local_28;
            v8 = (struct s_1415e6640_36 *)v7->f0x8_64;
            v8->f0x80_32 = v8->f0x80_32 + 1;
            v9 = (struct s_1415e6640_37 *)local_28;
            v10 = v9->f0x18_32;
            v9->f0x18_32 = v10 - 1;
            if (v10 == 1) {
                sub_1413c5580(v9, /*out rax*/ &v7);
            }
            local_28 = (uint64_t)v8 + 104;
        }
    }
    v11 = ((uint64_t)v7 & 0xffffffffffffff00) | 0;
    local_20 = 0;
    if (a2->f0xb0_8 == 0 && v6 >= 3) {
        v11 = sub_1416253e0((void *)v5 + 64);
        local_20 = v11;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142535400)(*(int32_u *)&g_142535408 + v2, &local_38, local_30, &local_28, (uint8_t)v11) /* likely */;
    }
    v12 = (struct s_1415e6640_38 *)local_28;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    if (*(uint8_t *)(local_48 + 176) == 0) {
        v14 = (void *)local_40;
        *(uint32_u *)local_58 = local_38;
        v15 = *(uint128_u *)local_58;
        *(uint32_u *)v14 = (*(uint32_u *)v14 & 0xffffffe2) | 2;
        *(uint128_u *)(v14 + 16) = v15;
    }
    v16 = v1->f0x58_32;
    v1->f0x58_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
